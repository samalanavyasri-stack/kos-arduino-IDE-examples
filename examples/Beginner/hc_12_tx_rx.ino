#include <SoftwareSerial.h>

// SoftwareSerial(RX, TX)
// Pin 2 connects to HC-12 TXD
// Pin 3 connects to HC-12 RXD
SoftwareSerial HC12(2, 3);

void setup() {
  // Start serial communication with PC
  Serial.begin(9600);
  
  // Default baud rate for HC-12 is 9600
  HC12.begin(9600);
  
  Serial.println("HC-12 Serial Bridge Ready. Type a message...");
}

void loop() {
  // Forward incoming data from HC-12 to PC Serial Monitor
  while (HC12.available()) {
    Serial.write(HC12.read());
  }

  // Forward user input from PC Serial Monitor to HC-12 transmitter
  while (Serial.available()) {
    HC12.write(Serial.read());
  }
}
