#include <Servo.h>

Servo Myservo; //Variable to control servo motor

const int trig = 3;
const int echo = 4;
const int enA = 5;
const int enB = 11;
const int in1 = 2;
const int in2 = 6;
const int in3 = 7;
const int in4 = 8;
const int rled = 12;
const int lled = 13;

void setup(){
  Serial.begin(9600);
  pinMode(trig,OUTPUT);
  pinMode(rled,OUTPUT);
  pinMode(lled,OUTPUT);
  pinMode(enA,OUTPUT);
  pinMode(enB,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);
  pinMode(echo,INPUT);
  Myservo.attach(9);
  Myservo.write(90);
  Serial.println("All Set up done. Lets goo!!");

}

void loop(){
  float distance = distCalc();

  if (distance>60 ||distance == 0){
    analogWrite(enA,80);
    analogWrite(enB,80);
    digitalWrite(in1,HIGH);
    digitalWrite(in2,LOW);
    digitalWrite(in3,HIGH);
    digitalWrite(in4,LOW);

  }else if(distance>40 && distance<=60){
    analogWrite(enA,20);
    analogWrite(enB,20);
    digitalWrite(in1,HIGH);
    digitalWrite(in2,LOW);
    digitalWrite(in3,HIGH);
    digitalWrite(in4,LOW);
  }else if(distance<=40){
    analogWrite(enA,180);
    analogWrite(enB,1);
    digitalWrite(in1,LOW);
    digitalWrite(in2,LOW);
    digitalWrite(in3,LOW);
    digitalWrite(in4,LOW);
    delay(100);
    digitalWrite(in1,LOW);
    digitalWrite(in2,HIGH);
    digitalWrite(in3,LOW);
    digitalWrite(in4,HIGH);
    delay(500);
    digitalWrite(in1,LOW);
    digitalWrite(in2,LOW);
    digitalWrite(in3,LOW);
    digitalWrite(in4,LOW);
    int max=0;
    int maxin;
    float val;
    for(int i = 90; i<=180; i+=3){
      Myservo.write(i);
      val = distCalc();
      if (val>max){
        max = val;
        maxin = i;
      }
      delay(0.5);
    }
    for(int i = 180; i>=90; i-=3){
      Myservo.write(i);
      val = distCalc();
      if (val>max){
        max = val;
        maxin = i;
      }
      delay(0.5);
    }
    for(int i = 90; i>=0; i-=3){
      Myservo.write(i);
      val = distCalc();
      if (val>max){
        max = val;
        maxin = i;
      }
      delay(1);
    }
    for(int i = 0; i<=90; i+=3){
      Myservo.write(i);
      val = distCalc();
      if (val>max){
        max = val;
        maxin = i;
      }
      delay(1);
    }
    if (maxin<90 && maxin>=0){
      analogWrite(enA,120);
      analogWrite(enB,120);
      digitalWrite(in1,HIGH);
      digitalWrite(in2,LOW);
      digitalWrite(in3,LOW);
      digitalWrite(in4,LOW);
      digitalWrite(lled,HIGH);
      delay(500);
      digitalWrite(lled,LOW);
    }
    if (maxin>90 && maxin<=180){
      analogWrite(enA,120);
      analogWrite(enB,120);
      digitalWrite(in1,LOW);
      digitalWrite(in2,LOW);
      digitalWrite(in3,HIGH);
      digitalWrite(in4,LOW);
      digitalWrite(rled,HIGH);
      delay(500);
      digitalWrite(rled,LOW);
    }
    
    Serial.print("max dist = ");
    Serial.println(max);
    Serial.print("angle at which: ");
    Serial.println(maxin);
    delay(20);
  }

}

float distCalc(){
  digitalWrite(trig,LOW);
  delayMicroseconds(2);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig,LOW);

  long duration = pulseIn(echo,HIGH,30000);
  float distance = (duration*0.0343)/2;
  Serial.print("Distance is : ");
  Serial.println(distance);
  return distance;
}










