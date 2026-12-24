const int ledPin = 13;

unsigned long previousLedTime = 0;
unsigned long previousSerialTime = 0;

const unsigned long ledInterval = 500;
const unsigned long serialInterval = 2000;

bool ledState = LOW;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousLedTime >= ledInterval) {
    previousLedTime = currentTime;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }

  if (currentTime - previousSerialTime >= serialInterval) {
    previousSerialTime = currentTime;
    Serial.println("Non-blocking code is working!");
  }
}
