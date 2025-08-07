// Include the necessary library
#include <ESP8266WiFi.h>

// Define the relay pin
const int relayPin = 2; // GPIO2

void setup() {
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, HIGH); // Turn the relay on
  delay(1000);                  // Wait for a second
  digitalWrite(relayPin, LOW);  // Turn the relay off
  delay(1000);                  // Wait for a second
}
