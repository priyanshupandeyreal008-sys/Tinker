void setup() {
  pinMode(13, OUTPUT);
  pinMode(2, INPUT_PULLUP);   // button between pin 2 and GND
}

void loop() {
  if (digitalRead(2) == LOW) {   // pressed
    digitalWrite(13, HIGH);
  } else {
    digitalWrite(13, LOW);
  }
}
