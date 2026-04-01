const int buzzerPin = 9;
const int fireSensorPin = 8;

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
  pinMode(fireSensorPin, INPUT);
}

void loop() {
  int fireValue = digitalRead(fireSensorPin);
  Serial.println(fireValue);

  if (fireValue == 0) {   // Fire detected
    tone(buzzerPin, 1000);  // generate sound
  } 
  else {
    noTone(buzzerPin);   // stop sound
  }

  delay(200);
}