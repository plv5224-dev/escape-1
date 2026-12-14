// Pin Definitions
const int redButton    = A0;
const int yellowButton = A1;
const int greenButton  = A2;
const int blueButton   = A3;
const int pot2Pin      = A4;

const int encoderPinA  = 2;
const int encoderPinB  = 3;
const int encoderSwPin = 4;

volatile int encoderValue = 0;
int lastClickReading = HIGH;
int stableClickState = HIGH;
unsigned long lastClickChangeTime = 0;
const unsigned long clickDebounceMs = 30;

void updateEncoder() {
  if (digitalRead(encoderPinB) == HIGH) {
    encoderValue = (encoderValue == 0) ? 359 : encoderValue - 1;
  } else {
    encoderValue = (encoderValue == 359) ? 0 : encoderValue + 1;
  }
}

void setup() {
  pinMode(redButton, INPUT_PULLUP);
  pinMode(yellowButton, INPUT_PULLUP);
  pinMode(greenButton, INPUT_PULLUP);
  pinMode(blueButton, INPUT_PULLUP);

  pinMode(encoderPinA, INPUT_PULLUP);
  pinMode(encoderPinB, INPUT_PULLUP);
  pinMode(encoderSwPin, INPUT_PULLUP);

  Serial.begin(115200);
  attachInterrupt(digitalPinToInterrupt(encoderPinA), updateEncoder, FALLING);
}

void loop() {
  int r = digitalRead(redButton);
  int y = digitalRead(yellowButton);
  int g = digitalRead(greenButton);
  int b = digitalRead(blueButton);

  noInterrupts();
  int currentEncoderValue = encoderValue;
  interrupts();

  int pot2 = analogRead(pot2Pin);

  int clickReading = digitalRead(encoderSwPin);
  if (clickReading != lastClickReading) {
    lastClickChangeTime = millis();
    lastClickReading = clickReading;
  }
  if (millis() - lastClickChangeTime >= clickDebounceMs
      && stableClickState != lastClickReading) {
    stableClickState = lastClickReading;
    if (stableClickState == LOW) {
      noInterrupts();
      encoderValue = 0;
      currentEncoderValue = 0;
      interrupts();
    }
  }

  // Map encoder (0-359) to 0-1023 range for Pot 1
  int pot1 = map(currentEncoderValue, 0, 359, 0, 1023);
  
  // Convert button states (LOW=pressed=0, HIGH=not pressed=1023)
  int pot3 = r == LOW ? 0 : 1023;
  int pot4 = y == LOW ? 0 : 1023;
  int pot5 = g == LOW ? 0 : 1023;
  int pot6 = b == LOW ? 0 : 1023;
  
  // Send in format expected by game: "Pot X (AX): value" for all 6 pots
  Serial.print("Pot 1 (A0): ");
  Serial.print(pot1);
  Serial.print(" Pot 2 (A1): ");
  Serial.print(pot2);
  Serial.print(" Pot 3 (A2): ");
  Serial.print(pot3);
  Serial.print(" Pot 4 (A3): ");
  Serial.print(pot4);
  Serial.print(" Pot 5 (A4): ");
  Serial.print(pot5);
  Serial.print(" Pot 6 (A5): ");
  Serial.println(pot6);

  delay(15);
}
