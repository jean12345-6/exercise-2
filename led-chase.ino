int leds[] = {1,2,3,4,5};
int totalLeds = 5;

void setup() {
  for (int i = 0; i < totalLeds; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  // TURN ON LEDs one by one
  for (int i = 0; i < totalLeds; i++) {
    digitalWrite(leds[i], HIGH);
    delay(300);
  }

  // TURN OFF LEDs one by one (reverse)
  for (int i = totalLeds - 1; i >= 0; i--) {
    digitalWrite(leds[i], LOW);
    delay(300);
  }
}
