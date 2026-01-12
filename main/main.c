#include "ui/ui.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main(void) {
    ui_init();
    
    while (1) {
        ui_tick();
        vTaskDelay(pdMS_TO_TICKS(10));
    }
}