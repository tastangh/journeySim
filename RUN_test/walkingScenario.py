
# Yürüyüş senaryosunu tanımla
mehmet = trick.get_object_by_name("mehmet")
mehmet.integrator.set_movement_mode("walking")

# Simülasyon süresi ve adımı
trick.exec_set_terminate_time(10.0)
trick.exec_set_software_frame(0.1)

# Mehmet'in durumunu yazdır
mehmet.printer.state_print(mehmet.state)
