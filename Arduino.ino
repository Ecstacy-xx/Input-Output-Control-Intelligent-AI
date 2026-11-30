// Input and Output Control - Arduino Uno
// LED: digital pin 13
// Push button: digital pin 2
// INPUT_PULLUP means the button reads LOW when pressed.

const int ledPin = 13;
const int buttonPin = 2;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    digitalWrite(ledPin, HIGH);  // Button pressed: LED ON
  } else {
    digitalWrite(ledPin, LOW);   // Button released: LED OFF
  }
}
