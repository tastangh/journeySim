"""Generate multi-panel trajectory plot from data/trajectory_output.csv."""

import csv
from pathlib import Path

import matplotlib

matplotlib.use("Agg")
import matplotlib.pyplot as plt


def main() -> None:
    repo_root = Path(__file__).resolve().parents[1]
    csv_path = repo_root / "data" / "trajectory_output.csv"
    out_path = repo_root / "docs" / "assets" / "simulation-trajectory.png"
    out_path.parent.mkdir(parents=True, exist_ok=True)

    time_s, pos_x, vel_x, acc_y, completed = [], [], [], [], []
    with csv_path.open("r", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for row in reader:
            time_s.append(float(row["time_s"]))
            pos_x.append(float(row["pos_x_m"]))
            vel_x.append(float(row["vel_x_mps"]))
            acc_y.append(float(row["acc_y_mps2"]))
            completed.append(int(row["journey_complete"]))

    fig, axes = plt.subplots(3, 1, figsize=(9.5, 7.5), sharex=True)
    fig.patch.set_facecolor("white")

    # Panel 1: Position
    axes[0].plot(time_s, pos_x, color="#005A9C", linewidth=1.8, label="currentPos[0] (m)")
    axes[0].axhline(3000.0, color="#D32F2F", linestyle="--", linewidth=1.2, label="Target destination (3000 m)")
    axes[0].axvline(2.45, color="#6A1B9A", linestyle=":", linewidth=1.2, label="Destination crossed (t = 2.45 s)")
    axes[0].set_title("JourneyModel Kinematic Trajectory (100 Hz, 5.20 s)", fontsize=11, fontweight="bold")
    axes[0].set_ylabel("Position X (m)")
    axes[0].grid(True, linestyle=":", alpha=0.6)
    axes[0].legend(loc="upper left", fontsize=8.5)

    # Panel 2: Velocity & Journey Flag
    ax_flag = axes[1].twinx()
    axes[1].plot(time_s, vel_x, color="#2E7D32", linewidth=1.8, label="currentVel[0] (m/s)")
    ax_flag.step(time_s, completed, where="post", color="#EF6C00", linestyle="--", linewidth=1.3, label="journey flag (0/1)")
    axes[1].set_ylabel("Velocity X (m/s)")
    ax_flag.set_ylabel("Journey Flag")
    ax_flag.set_ylim(-0.1, 1.2)
    axes[1].grid(True, linestyle=":", alpha=0.6)
    axes[1].legend(loc="center left", fontsize=8.5)
    ax_flag.legend(loc="center right", fontsize=8.5)

    # Panel 3: Acceleration
    axes[2].plot(time_s, acc_y, color="#37474F", linewidth=1.6, label="acc[1] gravity (m/s2)")
    axes[2].set_xlabel("Model Time (s)")
    axes[2].set_ylabel("Accel Y (m/s2)")
    axes[2].set_ylim(-10.5, -9.0)
    axes[2].grid(True, linestyle=":", alpha=0.6)
    axes[2].legend(loc="upper right", fontsize=8.5)

    plt.tight_layout()
    plt.savefig(out_path, dpi=150)
    print(f"Saved {out_path}")


if __name__ == "__main__":
    main()
