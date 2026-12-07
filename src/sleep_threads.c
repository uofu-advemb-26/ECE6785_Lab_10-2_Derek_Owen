


void blink_task(__unused void *params) {

}


int main() {
    stdio_init_all(); 
    xTaskCreate(blink_task, "BlinkTask", 256, NULL, 1, NULL);

    vTaskStartScheduler();

    while (true) {}
}