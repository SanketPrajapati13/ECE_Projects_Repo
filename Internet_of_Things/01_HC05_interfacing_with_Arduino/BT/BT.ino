#include <SoftwareSerial.h>

const int Tx = 3; // Connected to Tx of HC05
const int Rx = 2; // Connected to Rx of HC05
const int st = 4; // To check the connection state of HC05
const int led = 7; // indicate the connection to bluetooth

SoftwareSerial Myserial(Tx,Rx);

void setup(){
  Serial.begin(9600); // Serial Communication between Nano and Laptop serial monitor
  Myserial.begin(9600); // Serial communication between HC05 and Nano
  pinMode(led,OUTPUT);
  pinMode(st,INPUT);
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
  if(Myserial.available()){
    Serial.write(Myserial.read()); //checks, if anything received via HC05 and print it on Serial monitor
  }
  delay(20);
}