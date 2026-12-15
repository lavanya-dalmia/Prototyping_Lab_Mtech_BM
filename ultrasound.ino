#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int tpin = 6;
int epin = 7;

float MIN_DISTANCE = 20.0;
float MAX_DISTANCE = 50.0;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(tpin, OUTPUT);
  pinMode(epin, INPUT);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Distance Meter");

  lcd.setCursor(0, 1);
  lcd.print("Initializing...");

  delay(1500);
  lcd.clear();
}

void loop() {
  // put your main code here, to run repeatedly:
  // Step 1: Generate a trigger pulse
  digitalWrite(tpin, LOW);
  delayMicroseconds(2);

  digitalWrite(tpin, HIGH);
  delayMicroseconds(10);

  digitalWrite(tpin, LOW);

  // Step 2: Measure the duration of the echo
  // Timeout prevents indefinite waiting
  unsigned long duration =
    pulseIn(epin, HIGH, 30000UL);

lcd.setCursor(0, 0);

  // Step 3: Check whether an echo was received
  if (duration == 0) {
    lcd.print("No echo detected");
    lcd.setCursor(0, 1);
    lcd.print("Check sensor    ");
    
    Serial.println("No echo received. Check sensor or target.");
  } else {
    // Step 4: Convert time into distance
    float distance = duration * 0.0343 / 2.0;

    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.print(" cm | ");
       // Display distance
    lcd.print("Distance:       ");
    lcd.setCursor(0, 1);
    lcd.print(distance, 1);
    lcd.print(" cm             ");

    // Step 5: Check the required distance range
    if (distance >= MIN_DISTANCE && distance <= MAX_DISTANCE) {
      Serial.println("Object WITHIN range");
    } else if (distance < MIN_DISTANCE) {
      Serial.println("Object TOO CLOSE");
    } else {
      Serial.println("Object TOO FAR");
    }
  }

  delay(300);
}
