#include <Arduino.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

// Declaración adelantada de la función
void anotherTask(void * parameter);

void setup()
{
  Serial.begin(115200);  // Corregido: 115200 (velocidad estándar)
 
  
  /* Creamos una nueva tarea */
  xTaskCreate(
    anotherTask,     /* Función de la tarea */
    "another Task",  /* Nombre de la tarea (para debugging) */
    10000,           /* Tamaño de la pila en bytes */
    NULL,            /* Parámetro a pasar */
    1,               /* Prioridad de la tarea */
    NULL);           /* Handle de la tarea */
}

/* loop() se ejecuta como una tarea principal del ESP32 */
void loop()
{
  Serial.println("this is ESP32 Task");
  delay(1000);  // delay() funciona en el loop principal
}

/* Función que ejecuta la tarea adicional */
void anotherTask(void * parameter)
{
  /* Bucle infinito */
  for(;;)
  {
    Serial.println("this is another Task");
    vTaskDelay(1000 / portTICK_PERIOD_MS);  // Usar vTaskDelay en FreeRTOS
  }
  vTaskDelete(NULL);  // Nunca se ejecuta por el bucle infinito
}