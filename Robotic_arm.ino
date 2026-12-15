#include <Servo.h>

Servo Base_shoulder;
Servo Forearm;
Servo Elbow;
Servo Finger;

int pos;

void setup() {
  Base_shoulder.attach(10);
  Forearm.attach(8);
  Elbow.attach(7);
  Finger.attach(5);
}

void loop() {
  /*for (pos=60; pos<=150; pos+=5)
    {Finger.write(pos);
    delay(1000);
     Elbow.write(pos);
    delay(1000);}

    for (pos=150; pos>=60; pos-=5)
    {Finger.write(pos);
    delay(1000);
    Elbow.write(pos);
    delay(1000);}*/

  for (pos = 0; pos <= 180; pos += 1) {
    Base_shoulder.write(pos);
    delay(100);

    for (pos = 90; pos <= 180; pos += 5) {
      Forearm.write(pos);
      delay(100);
    }
  }

  for (pos = 180; pos >= 0; pos -= 1) {
    Base_shoulder.write(pos);
    delay(50);

    for (pos = 180; pos >= 90; pos -= 5) {
      Forearm.write(pos);
      delay(100);
    }
  }
}


/*for (pos=60; pos<=150; pos+=10)
    {Finger.write(pos);
    delay(50);}
 for (pos=150; pos>=60; pos-=10)
    {Finger.write(pos);
    delay(1000);}
    
for (pos = 90; pos <= 180; pos += 5)
 {Elbow.write(pos);
    delay(50);}
    for (pos=180; pos>=90; pos-=5)
    {Elbow.write(pos);
    delay(50);}

    
  
    */
