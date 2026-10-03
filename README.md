# FreeRTOS LED scheduling on Arduino Uno

An Embedded and Real-Time Systems course project at Amirkabir University of Technology. Three FreeRTOS tasks toggle LEDs independently and print task activity over a serial connection. Shorter delays receive higher fixed priorities, following rate-monotonic priority ordering.

| Task | Uno pin | Delay (scheduler ticks) | Priority |
| --- | --- | --- | --- |
| T1 | D7 | 100 | 3 |
| T2 | D8 | 500 | 2 |
| T3 | D12 | 1,000 | 1 |

The sketch uses relative `vTaskDelay` calls. The actual toggle intervals also depend on the RTOS tick rate, task execution time, and serial output.

## Run the project

1. Open [`ThreeLED/ThreeLED.ino`](ThreeLED/ThreeLED.ino) in Arduino IDE. Install the `FreeRTOS_AVR` library from [FreeRTOS-Arduino](https://github.com/greiman/FreeRTOS-Arduino) and select **Arduino Uno**.
2. On hardware, connect each listed pin to an LED through a current-limiting resistor and connect each LED cathode to ground. Upload the sketch and open Serial Monitor at **9,600 baud**.
3. For Proteus, export the compiled sketch binary from Arduino IDE. Open [`ThreeLED.pdsprj`](ThreeLED.pdsprj), select the exported `.hex` in the Uno component's **Program File** property, and start the simulation. The `Program File` path saved in the schematic is from the original demo and needs to be set on each machine.

[Recorded Proteus demonstration](ThreeLED.mp4)
