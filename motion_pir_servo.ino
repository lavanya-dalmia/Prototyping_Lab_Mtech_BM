#include <Servo.h>
Servo myServo;

int pir = 7;
int motor = 10;

void setup() {
  // put your setup code here, to run once:

  //pinMode(motor,OUTPUT);
  myServo.attach(motor);
  pinMode(pir, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int sensorvalue = digitalRead(pir);

  if (sensorvalue == HIGH) {
    //digitalWrite(motor, HIGH);
    Serial.println("Human motion detected");
    // Move from 0° to 180°
    for (int angle = 0; angle <= 90; angle++) {
      myServo.write(angle);
      delay(15);
      //digitalWrite(motor, LOW);
    }
  }

  else {

    //digitalWrite(motor, LOW);
    Serial.println("No Human motion detected");
    // for (int angle = 180; angle >= 0; angle--) {
    //   myServo.write(angle);
    //   delay(15);
    // }
  }

  delay(500);
}





// int pirSensor = 7;
// int led = 8;
// void setup() {
// pinMode(pirSensor, INPUT);
// pinMode(led, OUTPUT);
// Serial.begin(9600);
// }
// void loop() {
// int motion = digitalRead(pirSensor);
// if (motion == HIGH) {
// digitalWrite(led, HIGH);
// Serial.println("Human motion detected");
// }
// else {
// digitalWrite(led, LOW);
// Serial.println("No motion detected");
// }
// delay(500);
// }