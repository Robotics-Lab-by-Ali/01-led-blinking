
/*
  PROJECT 001 - LED BLINKING
  Board: Arduino Uno R3
  LED: Digital Pin 8
  Resistor: 220 Ohm
*/

const int ledPin = 8;

void setup() {
  // Configure la broche 8 comme une sortie
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Allume la LED
  digitalWrite(ledPin, HIGH);

  // Attend 1 seconde
  delay(1000);

  // Éteint la LED
  digitalWrite(ledPin, LOW);

  // Attend 1 seconde
  delay(1000);
}
