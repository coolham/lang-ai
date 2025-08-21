#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "application.h"


static const char *TAG = "app";

Application::Application() {
    // Constructor implementation
    ESP_LOGI(TAG, "Application entered");
}

Application::~Application(){
    // Destructor implementation
    ESP_LOGI(TAG, "Application exited");
}


void Application::Start() {
    ESP_LOGI(TAG, "Application started");
}

void Application::MainEventLoop() {
    ESP_LOGI(TAG, "Application main event loop");

    vTaskPrioritySet(NULL, 3);


    while (true) {
        ESP_LOGI(TAG, "Application main event loop iteration");
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

void Application::Reboot() {
    ESP_LOGI(TAG, "Rebooting...");
    esp_restart();
}
