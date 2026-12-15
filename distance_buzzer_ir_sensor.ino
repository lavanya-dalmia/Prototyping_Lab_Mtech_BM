int buzzer = 9;
int irSensor = 7;
//int led=8;

void setup() {
  // put your setup code here, to run once:
  pinMode(irSensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int sensorValue = digitalRead(irSensor);
  if (sensorValue == LOW) {
    tone(buzzer, 200);
    Serial.println("Obstacle detected");
    delay(500);
    noTone(buzzer);
  }

  else {
    //digitalWrite(led, LOW);
    Serial.println("No obstacle");
    noTone(buzzer);
  }
  delay(500);
}

// int irSensor = 7;
// int led = 8;
// void setup() {
// pinMode(irSensor, INPUT);
// pinMode(led, OUTPUT);

//}
// void loop() {
// int sensorValue = digitalRead(irSensor);
// if (sensorValue == LOW) {
// digitalWrite(led, HIGH);
// Serial.println("Obstacle detected");
// }
// else {
// digitalWrite(led, LOW);
// Serial.println("No obstacle");
// }
// delay(500);
//}