#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "driver/gpio.h"

#define HALL_SENSOR_GPIO GPIO_NUM_0

static const char *TAG = "gaszaehler";

void app_main(void)
{
    gpio_config_t hall_conf = {
	.pin_bit_mask = 1ULL << HALL_SENSOR_GPIO,
	.mode         = GPIO_MODE_INPUT,
	.pull_up_en   = GPIO_PULLUP_ENABLE,   // ENABLE only if the module has no pull-up of its own
	.pull_down_en = GPIO_PULLDOWN_DISABLE,
	.intr_type    = GPIO_INTR_DISABLE,     // polling for now; change later for interrupts
    };
	ESP_ERROR_CHECK(gpio_config(&hall_conf));

    while (1) {
        bool sensorValue = gpio_get_level(HALL_SENSOR_GPIO);
        ESP_LOGI(TAG, "Hall-sensor reads %d", sensorValue);
        vTaskDelay(pdMS_TO_TICKS(1000));   // wait 1 second
    }
}
