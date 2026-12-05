#include <SoftwareSerial.h>

const int Tx = 3; // Connected to Tx of HC05
const int Rx = 2; // Connected to Rx of HC05
const int st = 4; // To check the connection state of HC05
const int led = 7; // indicate the connection to bluetooth
const int enA = 10; //pwm pin for motor A
const int enB = 11; //pwm pin motor B
const int in1 = 12; //motor A (Clockwise/Forward when high)
const int in2 = 13; //motor A (ACW/ Backward when high)
const int in3 = 5; //motor B (Clockwise/Forward when high)
const int in4 = 6; //motor b (ACW/ Backward when high)

SoftwareSerial Myserial(Tx,Rx);

void setup(){
  Serial.begin(9600); // Serial Communication between Nano and Laptop serial monitor
  Myserial.begin(9600); // Serial communication between HC05 and Nano
  pinMode(led,OUTPUT);
  pinMode(st,INPUT);
  pinMode(enA,OUTPUT);
  pinMode(enB,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);
  digitalWrite(enA,LOW);
  digitalWrite(enB,LOW);
  digitalWrite(in1,LOW);
  digitalWrite(in2,LOW);
  digitalWrite(in3,LOW);
  digitalWrite(in4,LOW);
  Serial.println("Ready to go...");
  Serial.println("setup complete");
}

void loop(){
  if(digitalRead(st)==HIGH){
    digitalWrite(led,HIGH);
  }else{
    digitalWrite(led,LOW);
  }

  if(Serial.available()){
    Myserial.write(Serial.read()); //checks, if something on laptop's serial monitor and send it through HC05
  }
  char command;
  if(Myserial.available()){
    command = Myserial.read();
    Serial.write(command); //checks, if anything received via HC05 and print it on Serial monitor
  }

  switch(command){
    case 'R':
      digitalWrite(enA,HIGH);
      digitalWrite(enB,HIGH);
      digitalWrite(in1,HIGH);
      digitalWrite(in2,LOW);
      digitalWrite(in3,HIGH);
      digitalWrite(in4,LOW);
      Serial.println("F running");
      break;
    case 'L':
      digitalWrite(enA,HIGH);
      digitalWrite(enB,HIGH);
      digitalWrite(in2,HIGH);
      digitalWrite(in1,LOW);
      digitalWrite(in4,HIGH);
      digitalWrite(in3,LOW);
      Serial.println("B running");
      break;
    case 'B':
      digitalWrite(enA,HIGH);
      digitalWrite(enB,HIGH);
      digitalWrite(in1,HIGH);
      digitalWrite(in2,LOW);
      digitalWrite(in3,LOW);
      digitalWrite(in4,HIGH);
      Serial.println("L running");
      break;
    case 'F':
      digitalWrite(enA,HIGH);
      digitalWrite(enB,HIGH);
      digitalWrite(in1,LOW);
      digitalWrite(in2,HIGH);
      digitalWrite(in3,HIGH);
      digitalWrite(in4,LOW);
      Serial.println("R running");
      break;
    case 'S':
      digitalWrite(enA,LOW);
      digitalWrite(enB,LOW);
      digitalWrite(in1,LOW);
      digitalWrite(in2,LOW);
      digitalWrite(in3,LOW);
      digitalWrite(in4,LOW);
      Serial.println("S running");
      break;
    
  }
  delay(20);
}