/**
 * @file main.cpp
 * @brief Simple Arduino sketch to read an analog force/pressure sensor and print raw ADC values.
 *
 * @details
 * This minimal example reads the analog input connected to the sensor (A0) and prints the
 * 10-bit ADC value (0-1023) to the serial console at 9600 baud every SAMPLE_MS milliseconds.
 * It's intended as a starting point for force/pressure sensors; convert the ADC reading to
 * engineering units using a calibration curve for your specific sensor.
 *
 * @author Your Name
 * @date 2026-02-11
 * @version 0.1
 */

#include <Arduino.h>

/** @brief Analog pin where the sensor is connected. */
const uint8_t SENSOR_PIN = A0;

/** @brief Sampling interval in milliseconds. */
const unsigned long SAMPLE_MS = 500UL;

/**
 * @brief Latest ADC reading from the sensor.
 * @details Holds the most recent value returned by analogRead(SENSOR_PIN). Range is 0-1023
 * for a standard 10-bit ADC on most Arduino-compatible boards.
 * @todo Consider reducing scope: make this local to loop() unless it needs to be global.
 */
int value = 0;

/**
 * @brief Arduino setup function.
 *
 * @details Initializes the serial port and configures the sensor pin as an input.
 * Serial output is used for simple debugging and data collection.
 *
 * @return void
 */
void setup() {
    // Initialize serial for debugging/monitoring
    Serial.begin(9600);

    // Configure the sensor pin as input (analog pins on most boards are inputs by default,
    // but calling pinMode keeps the intent explicit).
    pinMode(SENSOR_PIN, INPUT);
}

/**
 * @brief Main Arduino loop: sample sensor and print ADC value.
 *
 * @details
 * Reads the analog sensor using analogRead and prints the raw ADC value to Serial.
 * The sketch uses a blocking delay for simplicity; for production code prefer a
 * non-blocking approach with millis() to avoid blocking other tasks.
 *
 * @note analogRead returns a 10-bit value between 0 and 1023 on typical AVR-based boards.
 * @todo Replace delay(SAMPLE_MS) with millis()-based scheduling to make sampling non-blocking.
 *
 * @return void
 */
void loop() {
    // Read the sensor and output the raw ADC value
    value = analogRead(SENSOR_PIN);
    Serial.println(value);

    // Simple blocking delay between samples
    delay(SAMPLE_MS);
}