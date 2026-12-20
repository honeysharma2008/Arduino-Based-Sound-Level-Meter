const int soundSensor = A0;

// Green LEDs
const int greenLEDs[] = {2, 3, 4};

// Yellow LEDs
const int yellowLEDs[] = {5, 6, 7};

// Red LEDs
const int redLEDs[] = {8, 9, 10};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 3; i++) {
    pinMode(greenLEDs[i], OUTPUT);
    pinMode(yellowLEDs[i], OUTPUT);
    pinMode(redLEDs[i], OUTPUT);
  }
}

void loop() {
  int soundValue = analogRead(soundSensor);

  Serial.println(soundValue);

  // Turn all LEDs OFF
  for (int i = 0; i < 3; i++) {
    digitalWrite(greenLEDs[i], LOW);
    digitalWrite(yellowLEDs[i], LOW);
    digitalWrite(redLEDs[i], LOW);
  }

  // LOW SOUND
  if (soundValue < 350) {
    for (int i = 0; i < 3; i++) {
      digitalWrite(greenLEDs[i], HIGH);
    }
  }

  // MEDIUM SOUND
  else if (soundValue < 650) {
    for (int i = 0; i < 3; i++) {
      digitalWrite(greenLEDs[i], HIGH);
      digitalWrite(yellowLEDs[i], HIGH);
    }
  }

  // HIGH SOUND
  else {
    for (int i = 0; i < 3; i++) {
      digitalWrite(greenLEDs[i], HIGH);
      digitalWrite(yellowLEDs[i], HIGH);
      digitalWrite(redLEDs[i], HIGH);
    }
  }

  delay(100);
}