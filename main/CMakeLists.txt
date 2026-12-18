idf_component_register(
    SRCS "main.c"
    INCLUDE_DIRS "."
    REQUIRES
        tacx_interface
        speed_sensor
        cadence_sensor
        power_calculation
        resistance_control
        erg_mode
        simulation_mode
        ble_ftms
        workout
        ftp
        safety
        storage
)
