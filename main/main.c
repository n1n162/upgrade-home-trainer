#include "esp_log.h"

#include "tacx_interface.h"
#include "speed_sensor.h"
#include "cadence_sensor.h"
#include "power_calculation.h"
#include "resistance_control.h"
#include "erg_mode.h"
#include "simulation_mode.h"
#include "ble_ftms.h"
#include "workout.h"
#include "ftp.h"
#include "safety.h"
#include "storage.h"

static const char *TAG = "upgrade_home_trainer";

void app_main(void)
{
    ESP_LOGI(TAG, "Initialisation du home trainer connecte");

    tacx_interface_init();
    speed_sensor_init();
    cadence_sensor_init();
    power_calculation_init();
    resistance_control_init();
    erg_mode_init();
    simulation_mode_init();
    ble_ftms_init();
    workout_init();
    ftp_init();
    safety_init();
    storage_init();

    ESP_LOGI(TAG, "Initialisation terminee");
}
