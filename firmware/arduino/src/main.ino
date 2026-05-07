// Placeholder Arduino firmware for LTC2668 SPI control
// Replace with actual project firmware.

#include <SPI.h>

const int CS_DAC0 = 10;

void setup() {
  pinMode(CS_DAC0, OUTPUT);
  digitalWrite(CS_DAC0, HIGH);

  SPI.begin();
  Serial.begin(115200);

  Serial.println("Shim Current Supply SPI Controller");
}

void loop() {
  // Add DAC test commands here.
}
