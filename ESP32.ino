// Input and Output Control - ESP32
// LED: GPIO 2
// Push button: GPIO 4
// INPUT_PULLUP means the button reads LOW when pressed.

const int ledPin = 2;
const int buttonPin = 4;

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
