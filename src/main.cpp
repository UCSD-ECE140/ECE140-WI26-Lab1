#include <Arduino.h>

// the pin that controls the built in LED is predefined as LED_BUILTIN use this in order to control the LED

int t = 0; //Counter variable (for demo purposes)
void setup() {
    // Initializing serial monitor
    Serial.begin(115200);



    // Set LED pin to be an output, so that we can control it inside the loop.
    pinMode(LED_BUILTIN, OUTPUT);
    


}

void loop() {
    // Full cycle every second of the on and off states
    // COMMENT THIS OUT WHEN COMPLETING TASK 1
    digitalWrite(LED_BUILTIN, HIGH);
    delay(500);
    digitalWrite(LED_BUILTIN, LOW);
    delay(500);

    //Sample on how to use the serial monitor to output information from the MCU
    Serial.println(t++);


    // TASK 1: Now instead of a steady blinking, make the LED blink your first name in Morse Code. Use a 900 ms pulse for dashes, and a 300 ms pulse for dots and for the pauses between pulses.





    // TASK 2: Use the *touchRead(4);* function in the ESP32 to read and output the capacitance changes off of pin number 4. Then without looking at the pin number labels on the board, find the pin that you are currencly using as your capacitive touch sensor by touching the pins with your hand.



}