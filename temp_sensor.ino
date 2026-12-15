
#include<DHT.h>

#define dhtPin 2
#define dhtType DHT22

int led = 10;
int tempPin = A5;
int led2 = 9;

DHT dht(dhtPin, dhtType);
void setup() {
  
  dht.begin();
  pinMode(led, OUTPUT);
  pinMode(led2, OUTPUT);
  Serial.begin(9600);
}


void loop() {

  float temperature = dht.readTemperature();
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");
  delay(1000);

  if (temperature < 25) {
    digitalWrite(led, HIGH);
    delay(500);
  }

  if (temperature > 35) {

    digitalWrite(led2, HIGH);
    delay(200);
    digitalWrite(led2, LOW);
  }
}