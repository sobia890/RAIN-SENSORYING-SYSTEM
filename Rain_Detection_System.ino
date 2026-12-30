#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

// LCD Configuration
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Servo Configuration
Servo rainServo;

// Arduino Pins
const int rainSensor = 7;
const int servoPin = 6;
const int buzzer = 8;

// Servo Positions
const int dryPosition = 0;
const int rainPosition = 180;

// Rain Sensor Logic
const int RAIN_DETECTED = LOW;

bool previousRainState = false;

void setup()
{
  Serial.begin(9600);

  // Pin Configuration
  pinMode(rainSensor, INPUT);
  pinMode(buzzer, OUTPUT);

  digitalWrite(buzzer, LOW);

  // Servo Initialization
  rainServo.attach(servoPin);
  rainServo.write(dryPosition);

  // LCD Initialization
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("RAIN DETECTION");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM STARTING");

  delay(2000);

  lcd.clear();

  // Initial Display
  lcd.setCursor(0, 0);
  lcd.print("NO RAIN DETECTED");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM NORMAL");
}

void loop()
{
  // Read Rain Sensor
  int sensorValue = digitalRead(rainSensor);

  bool rainDetected = (sensorValue == RAIN_DETECTED);

  // Serial Monitor
  Serial.print("Rain Sensor Value: ");
  Serial.println(sensorValue);

  // Rain Detected
  if (rainDetected)
  {
    if (!previousRainState)
    {
      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("RAIN DETECTED!");

      lcd.setCursor(0, 1);
      lcd.print("COVER ACTIVATED");

      // Servo moves to 90 degrees
      rainServo.write(rainPosition);

      // Buzzer ON
      digitalWrite(buzzer, HIGH);
    }
  }

  // No Rain Detected
  else
  {
    if (previousRainState)
    {
      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("NO RAIN DETECTED");

      lcd.setCursor(0, 1);
      lcd.print("SYSTEM NORMAL");

      // Servo returns to 0 degrees
      rainServo.write(dryPosition);

      // Buzzer OFF
      digitalWrite(buzzer, LOW);
    }
  }

  previousRainState = rainDetected;

  delay(300);
}
