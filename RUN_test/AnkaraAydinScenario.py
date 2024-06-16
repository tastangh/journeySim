# extended_mixed_scenario.py

# Yürüyüş senaryosu - 300 m
mehmet = trick.get_object_by_name("mehmet")
mehmet.integrator.set_movement_mode("walking")

trick.exec_set_terminate_time(300.0 / mehmet.speed)  # 300 metre için gerekli süre
trick.exec_set_software_frame(0.1)

print("300 metre yürüyüş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

# Sürüş senaryosu - 44.4 km
mehmet.integrator.set_movement_mode("driving")

trick.exec_set_terminate_time(44400.0 / mehmet.speed)  # 44.4 km için gerekli süre
trick.exec_set_software_frame(0.1)

print("\n44.4 km sürüş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

# Yürüyüş senaryosu - 600 m
mehmet.integrator.set_movement_mode("walking")

trick.exec_set_terminate_time(600.0 / mehmet.speed)  # 600 metre için gerekli süre
trick.exec_set_software_frame(0.1)

print("\n600 metre yürüyüş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

# Uçuş senaryosu - 572 km
mehmet.integrator.set_movement_mode("flying")

trick.exec_set_terminate_time(572000.0 / mehmet.speed)  # 572 km için gerekli süre
trick.exec_set_software_frame(0.1)

print("\n572 km uçuş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

# Sürüş senaryosu - 101.5 km
mehmet.integrator.set_movement_mode("driving")

trick.exec_set_terminate_time(101500.0 / mehmet.speed)  # 101.5 km için gerekli süre
trick.exec_set_software_frame(0.1)

print("\n101.5 km sürüş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

# Yürüyüş senaryosu - 100 m
mehmet.integrator.set_movement_mode("walking")

trick.exec_set_terminate_time(100.0 / mehmet.speed)  # 100 metre için gerekli süre
trick.exec_set_software_frame(0.1)

print("\n100 metre yürüyüş senaryosu başlıyor...")
mehmet.printer.state_print(mehmet.state)

print("\nUzatılmış mix senaryo tamamlandı.")
