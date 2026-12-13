
const int buttonPin = 2; // Push button connected to pin 2
const int SIGNAL_PIN = 3;  // Change to your output pin (e.g., 8)
const unsigned long DOT_MS = 200;    // Base time unit in milliseconds

void sendSymbol(char symbol) {
  digitalWrite(SIGNAL_PIN, HIGH);
  if (symbol == '.') {
    delay(DOT_MS);
  } else if (symbol == '-') {
    delay(DOT_MS * 3);
  }
  digitalWrite(SIGNAL_PIN, LOW);
  delay(DOT_MS);  // Gap between symbols inside the same letter
}

void sendMorseLetter(const char* pattern) {
  for (int i = 0; pattern[i] != '\0'; i++) {
    sendSymbol(pattern[i]);
  }
  // Extra 2 units (plus the 1 unit after the last symbol = 3 units total)
  delay(DOT_MS * 2);
}

void sendHelloMorse() {
  sendMorseLetter("....");  // H
  sendMorseLetter(".");     // E
  sendMorseLetter(".-..");  // L
  sendMorseLetter(".-..");  // L
  sendMorseLetter("---");   // O
}

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(SIGNAL_PIN, OUTPUT);
  digitalWrite(SIGNAL_PIN, LOW);
}

void loop() {
int buttonState = digitalRead(buttonPin); // Read button state
if (buttonState == HIGH) {
  sendHelloMorse();
  delay(DOT_MS * 7);  // Pause before repeating "HELLO"
} else {
  digitalWrite(SIGNAL_PIN, LOW); // Turn off LED when button is released
}


}
