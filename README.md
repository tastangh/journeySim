# JourneySim — NASA Trick Real-Time C Simulation

![Language](https://img.shields.io/badge/Language-C11-00599C)
![Framework](https://img.shields.io/badge/Framework-NASA%20Trick%2019.8-1A237E)
![CI](https://github.com/tastangh/journeySim/actions/workflows/ci.yml/badge.svg)
![License](https://img.shields.io/badge/License-MIT-green)

Real-time 100 Hz C kinematics simulation built for the NASA Trick Simulation Environment (`19.8.0-beta`), modeling horizontal point-mass travel toward a 3,000 m destination with Trick frame-timing instrumentation and a standalone `gcc` verification harness.

## Visual Proof & Infographics

### Mission Kinematic Timeline
![Journey Mission Infographic](docs/assets/journey-mission-infographic.png)

### Simulated State Trajectory (Standalone C Harness @ 100 Hz)
![Simulation Trajectory](docs/assets/simulation-trajectory.png)

### NASA Trick Simulation Architecture & Real-Time Profile
| Framework Architecture | Recorded 100 Hz Execution Profile (`5.2 s`) |
| :---: | :---: |
| ![Trick Simulation Architecture](docs/assets/trick-simulation-architecture.png) | ![Trick Real-Time Profile](docs/assets/trick-realtime-profile.png) |

## Step-by-Step Journey Timeline

1. **Phase 1 — Initialization (`journey_default_data` / `journey_init`):**
   At $T + 0.00\text{ s}$, [`journey_default_data`](models/src/journey_init.c) sets `acc = [0.0, -9.81] m/s^2`, `initPos = [0.0, 0.0] m`, `modelTime = 0.0 s`, and `journey = 0`. [`journey_init`](models/src/journey_init.c) initializes `initVel = [0.0, 0.0] m/s`, `currentVel = initVel`, `currentPos = initPos`, and sets the target `destination = 3000.0 m`.
2. **Phase 2 — Trajectory Propagation (`journey_analytic` @ 100 Hz):**
   Scheduled every `0.01 s` in [`S_define`](S_define), [`journey_analytic`](models/src/journey_analytic.c) assigns horizontal cruise velocity `currentVel[0] = 10.0 + acc[0] * modelTime` (`10.0 m/s`), integrates `currentPos[0]`, and checks `range = destination - currentPos[0]`. At `t = 2.45 s`, `currentPos[0]` crosses `3000.0 m`, latching `journey = 1` and `journeyTime = 2.45 s`.
3. **Phase 3 — Real-Time Scheduling & Telemetry (`DP_Product`):**
   [`RUN_test/input.py`](RUN_test/input.py) loads [`Modified_data/realtime.py`](Modified_data/realtime.py), enabling `trick.frame_log_on()`, `trick.real_time_enable()`, `trick.itimer_enable()`, and a `0.1 s` software frame until `trick.stop(5.2)`. Trick records job `21.02` (`JOB_dyn.journey_analytic.21.02(scheduled_0.010)`) into `log_timeline.csv` for [`DP_Product/*.xml`](DP_Product/DP_rt_userjobs.xml).
4. **Phase 4 — Mission Terminal & Shutdown (`journey_shutdown`):**
   At `t = 5.20 s`, [`journey_shutdown`](models/src/journey_shutdown.c) queries simulation time (`exec_get_sim_time()` under Trick, `model->modelTime` in standalone mode) and prints final position (`13494.0 m`), velocity, and completion state (`journey_complete = 1`, `journeyTime = 2.450 s`).

## Mathematical & Kinematic Model

At each 100 Hz step ($\Delta t = 0.01\text{ s}$):

$$v_x(t) = 10.0 + a_x \cdot t, \qquad x_{k+1} = x_k + v_x(t_k) \cdot t_k, \qquad a_y = -9.81\text{ m/s}^2$$

| Field (`JourneyModel`) | Units | Initial / Default Value | Description |
| :--- | :--- | :--- | :--- |
| `initPos[2]` | `m` | `[0.0, 0.0]` | Initial xy-position |
| `initVel[2]` | `m/s` | `[0.0, 0.0]` | Initial xy-velocity |
| `acc[2]` | `m/s2` | `[0.0, -9.81]` | Constant xy-acceleration |
| `currentVel[2]` | `m/s` | `[0.0, 0.0]` | Current xy-velocity (`10.0 m/s` cruise in `journey_analytic`) |
| `currentPos[2]` | `m` | `[0.0, 0.0]` | Current xy-position |
| `destination` | `m` | `3000.0` | Target x-coordinate |
| `modelTime` | `s` | `0.0` | Elapsed model time (`+0.01 s` per step) |
| `journey` | `--` | `0` | Completion flag (`1` once `currentPos[0] > destination`) |
| `journeyTime` | `s` | `0.0` | Model time when destination is first crossed (`2.45 s`) |

## System Architecture

```mermaid
flowchart LR
    A["default_data & initialization<br/>journey_default_data / journey_init"] --> B["scheduled (0.01 s / 100 Hz)<br/>journey_analytic"]
    B --> C["shutdown<br/>journey_shutdown"]
    D["Modified_data/realtime.py<br/>0.1 s software frame + itimer"] -.-> B
    B -.-> E["DP_Product/*.xml<br/>Frame & User Job Telemetry"]
    F["Standalone C Harness<br/>make test (gcc -Wall -Wextra -Werror)"] -.-> A
    F -.-> B
```

## Module & File Catalog

| Original File | Refactored File | Role |
| :--- | :--- | :--- |
| `models/include/tastan.h` | [`models/include/journey_model.h`](models/include/journey_model.h) | `JourneyModel` state struct & lifecycle prototypes |
| `models/include/tastan_analytic.h` | [`models/include/journey_analytic.h`](models/include/journey_analytic.h) | Analytic kinematics step prototype |
| `models/src/tastan_init.c` | [`models/src/journey_init.c`](models/src/journey_init.c) | Default data and initial condition setup |
| `models/src/tastan_analytic.c` | [`models/src/journey_analytic.c`](models/src/journey_analytic.c) | 100 Hz kinematics integration and target check |
| `models/src/tastan_shutdown.c` | [`models/src/journey_shutdown.c`](models/src/journey_shutdown.c) | Terminal state summary (Trick + standalone compatible) |
| *(New)* | [`tests/test_journey.c`](tests/test_journey.c) | Standalone C11 verification harness (520 steps, CSV export) |
| *(New)* | [`scripts/plot_trajectory.py`](scripts/plot_trajectory.py) | Trajectory CSV plotter generating `simulation-trajectory.png` |

## How to Build & Run

### Standalone Verification (No NASA Trick Required)
Compiles with `gcc -std=c11 -Wall -Wextra -Werror`, runs 520 steps (`5.20 s`), and writes [`data/trajectory_output.csv`](data/trajectory_output.csv):

```bash
make test
make plot   # Regenerates docs/assets/simulation-trajectory.png
make clean
```

### NASA Trick Simulation
Requires a working NASA Trick installation (`trick-CP` on `PATH`):

```bash
trick-CP
./S_main_Linux_*.exe RUN_test/input.py
```

## Engineering Benchmarks & Real-Time Performance

Measured from the recorded NASA Trick `19.8.0-beta` `log_timeline.csv` (`RUN_test/input.py`, `5.20 s` run @ `100 Hz`, user job `21.02`):

| Metric | Value | Notes |
| :--- | :--- | :--- |
| Scheduled Job Frequency | `100 Hz` (`0.01 s` step) | `521` total invocations recorded |
| Minimum Execution Time | `0.0 us` | Sub-microsecond steady-state floor |
| Median Execution Time | `0.0 us` | Majority of frames complete below 1 us timer granularity |
| Mean Execution Time | `0.4 us` | Across all `521` invocations |
| Peak Execution Time | `22.0 us` | First-frame cold-cache spike |

## License

Licensed under the [MIT License](LICENSE).
