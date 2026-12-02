const int EN = 9, IN1 = 8, IN2 = 7;

void setup() {
  pinMode(EN, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  for (int d = 0; d < 2; d++) {      // d = 0: forward, d = 1: reverse
    digitalWrite(IN1, d == 0);       // HIGH when forward, LOW when reverse
    digitalWrite(IN2, d == 1);       // LOW when forward, HIGH when reverse

    for (int speed = 51; speed <= 255; speed += 51) {
      analogWrite(EN, speed);        // 5 speed steps
      delay(1000);
    }

    analogWrite(EN, 0);              // stop
    delay(1500);
  }
}
