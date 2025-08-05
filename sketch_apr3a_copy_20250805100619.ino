int led = 13;
int dotTime = 200;  // time unit for dot

void setup() {
  pinMode(led, OUTPUT);
}

void loop() {
  sendMorse(".--.");   // P
  sendMorse(".-.");    // R
  sendMorse(".-");     // A
  sendMorse("-...");   // B
  sendMorse("....");   // H
  sendMorse("-.");     // N
  sendMorse("---");    // O
  sendMorse("---");    // O
  sendMorse(".-.");    // R

  delay(3000);  // pause before repeating
}

void sendMorse(String code) {
  for (int i = 0; i < code.length(); i++) {
    if (code[i] == '.') {
      digitalWrite(led, HIGH);
      delay(dotTime);
      digitalWrite(led, LOW);
    } else if (code[i] == '-') {
      digitalWrite(led, HIGH);
      delay(dotTime * 3);
      digitalWrite(led, LOW);
    }
    delay(dotTime);  // gap between parts of same letter
  }
  delay(dotTime * 3);  // gap between letters
}

