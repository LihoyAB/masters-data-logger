// Código fonte do circuito eletrônico de aquisição de dados de temperatura e umidade através do sensor DHT11

#include <PCF8563.h>
#include <SPI.h>
#include <SD.h>
#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT11
#define CS 10

PCF8563 pcf;
File myFile;
DHT dht(DHTPIN, DHTTYPE);

void setup() { 
Serial.begin(9600);
pcf.init();
pcf.startClock();
dht.begin();
Serial.print("InitializingSD card...");

if (!SD.begin(CS)) {
Serial.println("initialization failed!");
while (1); }

Serial.println("initialization done.");
myFile = SD.open("test.txt", FILE_WRITE);

if (myFile) {
Serial.print("Writing to test.txt...");
myFile.println("testing 1, 2, 3.");
myFile.close();
Serial.println("done."); } 

else {
Serial.println("error opening test.txt"); }

myFile = SD.open("test.txt");

if (myFile) {
Serial.println("test.txt:");
while (myFile.available()) {
Serial.write(myFile.read());}
myFile.close(); } 
else {
Serial.println("error opening test.txt"); } }

void loop() {
Time nowTime = pcf.getTime();
Serial.print(nowTime.day);
Serial.print("/");
Serial.print(nowTime.month);
Serial.print("/");
Serial.print(nowTime.year);
Serial.print("--");
Serial.print(nowTime.hour);
Serial.print(":");
Serial.print(nowTime.minute);
Serial.print(":");
Serial.print(nowTime.second);
Serial.print("--");
float h = dht.readHumidity();
float t = dht.readTemperature();

if (isnan(h) || isnan(t)) {
Serial.println(F("Failed to read from DHT sensor!"));
}

Serial.print(h);
Serial.print(F("%"));
Serial.print("--");
Serial.print(t);
Serial.print(F("°C"));
Serial.print("--");

myFile = SD.open("log.txt", FILE_WRITE);
if (myFile) {
myFile.print(nowTime.day);
myFile.print("/");
myFile.print(nowTime.month);
myFile.print("/");
myFile.print(nowTime.year);
myFile.print("--");
myFile.print(nowTime.hour);
myFile.print(":");
myFile.print(nowTime.minute);
myFile.print(":");
myFile.print(nowTime.second);
myFile.print("--");
myFile.print(h);
myFile.print(F("%"));
myFile.print("--");
myFile.print(t);
myFile.print(F("°C"));
myFile.close();
}
 
else {
Serial.println("Open file failed.");
if (!SD.begin(CS)) 
{
Serial.println("initialization failed!");
} }
delay(30000);
}
