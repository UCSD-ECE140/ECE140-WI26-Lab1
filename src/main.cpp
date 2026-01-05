#include <Arduino.h>

// the pin that controls the built in LED is predefined as LED_BUILTIN use this in order to control the LED

void setup() {
    // Initializing serial monitor
    Serial.begin(115200);



    // Set LED pin to be an output, so that we can control it inside the loop.
    pinMode(LED_BUILTIN, OUTPUT);



}

void loop() {
    // TASK 1: Fill the loop function so that the LED changes state (On or Off) every second




    // TASK 2: Now instead of a steady blinking, make the LED blink your first name in Morse Code. Use a 900 ms pulse for dashes, and a 300 ms pulse for dots and for the pauses between pulses.





    // TASK 3: Use the *touchRead(4);* function in the ESP32 to read the capacitance changes off of pin number 4. Then without looking at the pin number labels on the board, find the pin that you are currencly using as your capacitive touch sensor by touching the pins with your hand.


}