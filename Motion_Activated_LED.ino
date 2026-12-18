const int pirPin = 2;
const int ledPin = 13;
const unsigned long lightDuration = 10000; // 10 seconds

unsigned long lastMotionTime = 0;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  if (digitalRead(pirPin) == HIGH) {
    lastMotionTime = millis();
  }

  bool motionRecentlyDetected =
      millis() - lastMotionTime < lightDuration;

  digitalWrite(ledPin, motionRecentlyDetected ? HIGH : LOW);
}