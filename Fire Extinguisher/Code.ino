#include <Wire.h>
#include <ESP32Servo.h>
#include <Adafruit_MLX90614.h>
#include "DHT.h"
Servo myservo;
int pos = 0;

#define Left 23
#define Right 32
#define Forward 19
#define LM1 13
#define LM2 14
#define RM1 27
#define RM2 26
//#define pump 4  //18
DHT dht;
#define pump 22
#define speedpin2 25
#define speedpin1 33
//#define sda 22
//#define scl 21

void setup() {
  pinMode(Left, INPUT);
  pinMode(Right, INPUT);
  pinMode(Forward, INPUT);
  pinMode(LM1, OUTPUT);
  pinMode(LM2, OUTPUT);
  pinMode(RM1, OUTPUT);
  pinMode(RM2, OUTPUT);
  pinMode(pump, OUTPUT);
  analogWrite(speedpin1, 100);
  analogWrite(speedpin2, 100);
  //mlx.begin();
  dht.setup(4);
  delay(1000);
  myservo.attach(18);  //16
  myservo.write(90);
  Serial.begin(9600);
}

void sweepServo() {
  for (int pos = 45; pos <= 150; pos += 1) {
    myservo.write(pos);
    delay(10);
  }
  for (int pos = 150; pos >= 45; pos -= 1) {
    myservo.write(pos);
    delay(10);
  }
}

void put_off_fire() {
  digitalWrite(LM1, LOW);
  digitalWrite(LM2, LOW);
  digitalWrite(RM1, LOW);
  digitalWrite(RM2, LOW);
  Serial.println("PUMP IS VERY VERY VERY HIGH");
  digitalWrite(22, HIGH);
  delay(1000);
  sweepServo();  // Sweep the servo while extinguishing the fire
  digitalWrite(pump, LOW);
}

void loop() {
  //delay(750);
  int left = analogRead(Left);
  int right = analogRead(Right);
  int forward = analogRead(Forward);
  Serial.print("FORWARD");
  Serial.println(forward);
  delay(100);
  //double temp = mlx.readObjectTempC();
  double temp=dht.getTemperature();
  Serial.print("TEMP=");
  Serial.println(temp);
  digitalWrite(pump,HIGH);
  if (temp >= 29.0) {
    put_off_fire();
  } else {
    myservo.write(90);  // Center the servo

    int leftSensor = 1 - digitalRead(Left);
    int rightSensor = digitalRead(Right);
    int forwardSensor = 1 - digitalRead(Forward);
    Serial.print("Left = ");
    Serial.println(leftSensor);
    Serial.print("Right = ");
    Serial.println(rightSensor);
    Serial.print("Forward = ");
    Serial.println(forwardSensor);
    Serial.print("RES=");
    int res = leftSensor && rightSensor && forwardSensor;
    // Serial.print("RES= ");
    // Serial.println(res);
    if (forwardSensor == HIGH) {
      Serial.println("Forward is High");
      analogWrite(speedpin1, 200);
      analogWrite(speedpin2, 200);
      digitalWrite(LM1, LOW);
      digitalWrite(LM2, HIGH);
      //analogWrite()
      digitalWrite(RM1, HIGH);
      digitalWrite(RM2, LOW);

    } else {
      //  Stop and adjust movement based on sensor inputs
      digitalWrite(LM1, LOW);
      digitalWrite(LM2, LOW);
      digitalWrite(RM1, LOW);
      digitalWrite(RM2, LOW);

      if (rightSensor == 1) {
        // Turn Right
        // put your main code here, to run repeatedly:
        Serial.println("Right is High");
        analogWrite(speedpin1, 200);
        analogWrite(speedpin2, 200);
        digitalWrite(LM1, LOW);
        digitalWrite(LM2, HIGH);
        //analogWrite()
        digitalWrite(RM1, LOW);
        digitalWrite(RM2, HIGH);
      }
      Serial.println("VALUES OF SENSORS");
      Serial.println(leftSensor);
      Serial.println(rightSensor);
      if (leftSensor == 1) {
        // Turn left
        Serial.println("Left is High");
        analogWrite(speedpin1, 200);
        analogWrite(speedpin2, 200);
        digitalWrite(LM1, HIGH);
        digitalWrite(LM2, LOW);
        //analogWrite()
        digitalWrite(RM1, HIGH);
        digitalWrite(RM2, LOW);
      }
    }
  }
}