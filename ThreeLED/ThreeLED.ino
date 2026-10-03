#include <FreeRTOS_AVR.h>

const uint8_t LED1_PIN = 7;
const uint8_t LED2_PIN = 8;
const uint8_t LED3_PIN = 12;

void vTask1(void *pvParameters) {
  pinMode(LED1_PIN, OUTPUT);
  bool state = false;

  while (1) {
    vTaskDelay(100);
    Serial.println("Task 1 running");
    digitalWrite(LED1_PIN, state);
    state = !state;
  }
}

void vTask2(void *pvParameters) {
  pinMode(LED2_PIN, OUTPUT);
  bool state = false;

  while (1) {
    vTaskDelay(500);
    Serial.println("Task 2 running");
    digitalWrite(LED2_PIN, state);
    state = !state;
  }
}

void vTask3(void *pvParameters) {
  pinMode(LED3_PIN, OUTPUT);
  bool state = false;

  while (1) {
    vTaskDelay(1000);
    Serial.println("Task 3 running");
    digitalWrite(LED3_PIN, state);
    state = !state;
  }
}

void setup() {
  Serial.begin(9600);
  Serial.println(F("booted"));

  portBASE_TYPE s1, s2, s3;

  // Give tasks with shorter delays higher fixed priorities.
  s1 = xTaskCreate(vTask1, "T1", 128, NULL, 3, NULL);
  s2 = xTaskCreate(vTask2, "T2", 128, NULL, 2, NULL);
  s3 = xTaskCreate(vTask3, "T3", 128, NULL, 1, NULL);

  if (s1 != pdPASS || s2 != pdPASS || s3 != pdPASS) {
    Serial.println(F("Task creation failed"));
    while (1);
  }

  vTaskStartScheduler();

  Serial.println(F("Scheduler failed"));
  while (1);
}

void loop() {
}
