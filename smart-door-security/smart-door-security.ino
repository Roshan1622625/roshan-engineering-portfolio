const int doorSensor = 6;
const int windowSensor = 5;
const int armButton = 4;
const int disarmButton = 3;

const int led = 7;
const int buzzer = 8;

bool systemArmed = false;

void setup() {
  pinMode(doorSensor, INPUT_PULLUP);
  pinMode(windowSensor, INPUT_PULLUP);

  pinMode(armButton, INPUT_PULLUP);
  pinMode(disarmButton, INPUT_PULLUP);

  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  bool doorOpen = digitalRead(doorSensor) == HIGH;
  bool windowOpen = digitalRead(windowSensor) == HIGH;

  bool armPressed = digitalRead(armButton) == LOW;
  bool disarmPressed = digitalRead(disarmButton) == LOW;

  if (armPressed) {
    systemArmed = true;
    delay(250);
  }

  if (disarmPressed) {
    systemArmed = false;
    delay(250);
  }

  if (systemArmed && (doorOpen || windowOpen)) {
    digitalWrite(led, HIGH);
    tone(buzzer, 1000);
  } else {
    digitalWrite(led, LOW);
    noTone(buzzer);
  }
}
