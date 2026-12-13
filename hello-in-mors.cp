int buzzerPin = 9; // Pin connected to the buzzer

const unsigned long DOT_MS = 200;    // Base time unit in milliseconds

void sendSymbol(char symbol) {
  digitalWrite(buzzerPin, HIGH);
  if (symbol == '.') {
    delay(DOT_MS);
  } else if (symbol == '-') {
    delay(DOT_MS * 3);
  }
  digitalWrite(buzzerPin, LOW);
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
pinMode(buzzerPin, OUTPUT); // Set the buzzer pin as an output
}

void loop() {

  delay(DOT_MS * 7);  // Pause before repeating "HELLO"

  digitalWrite(buzzerPin, LOW); // Turn off LED when button is released

}
