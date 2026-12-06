# HC05_interfacing_with_Arduino

### Description:
Arduino UNO and Arduino Nano are some of the most beginner friendly microcontrollers. They are suitable for learning and one can check the output/results in Serial monitor using serial communication.
But there is one most important thing Arduinos lacks, and that is wireless data transmission and connectivity.
In order to use Arduino boards for IoT applications we can use HC05 Bluetooth to serial module, using this we can perform many tasks such as message transfer between devices, making your own wirelessly controlled car and much more.
In this project we will start with the very basic, like interfacing the HC05 with Arduino and simple message transfer from mobile phone to serial monitor and vice versa.
For more details about modules or components used and there working you can check components table or references part.
##### MOBILE application used here is: serial bluetooth terminal


### Images:
![Basic HC05 Connection to Arduino Nano](Images/IMG_20261205_000636.jpg.jpeg)

![Basic HC05 Connection to Arduino Nano without power supply](Images/IMG_20261205_000712.jpg.jpeg)


### Components required:
| S. No. | Components | Specification | Quantity |
|:------:|------------|---------------|:--------:|
| 1 | Arduino Nano | ATmega328P (Old Bootloader) | 1 |
| 2 | Arduino Nano Cable | Type-A USB to Type-B Mini | 1 |
| 3 | HC-05 Bluetooth Module | — | 1 |
| 4 | Red LED | 20 mA, Red | 1 |
| 5 | Resistor | 220 Ω | 1 |
| 6 | Resistor | 1 kΩ | 3 |
| 7 | Connecting Wires | Single Strand SGW 23 | As required |

### Circuit Diagram:
![Circuit Diagram and connection](Images/Circuit.png)

### CODE:
Full code available in the repository as .ino file kindly check.

### Description2:
The red LED used to indicate the establishment of connection between the two devices. State pin in HC05 becomes HIGH when connection is formed. Hence message transfer can be observed. 

### Results:
![Data view in Smartphone](Images/Screenshot_2026-12-05-21-30-11-10_5b905283389ac51001251bb3d6ad9937.jpg.jpeg)
![Data view in Serial Monitor](Images/screen.png)

### Conclusion and References:
The result section shows the communication between smartphone and serial monitor.

Sources:
https://lastminuteengineers.com/hc05-bluetooth-arduino-tutorial/
