# Master's Data Logger

Arduino Nano data logger developed for Lihoy Aguiar Bellissimo's master's research in Physics, with emphasis on Scientific Instrumentation.

The system records date, time, relative humidity and temperature to a text file on a microSD card every 30 seconds.

## Hardware

- Arduino Nano
- DHT11 temperature and humidity sensor on digital pin 2
- PCF8563 real-time clock module
- microSD card module, chip select on digital pin 10
- 24 V DC input with DC-DC step-down regulation
- DIN-rail enclosure

## Firmware

Open `masters-data-logger.ino` in the Arduino IDE, install the DHT and PCF8563 libraries, select the Arduino Nano board and upload the sketch. Records are appended to `log.txt` on the microSD card and also printed to the serial monitor at 9600 baud.

---

## PT-BR

Registrador de dados com Arduino Nano desenvolvido para a pesquisa de mestrado de Lihoy Aguiar Bellissimo em Física, com ênfase em Instrumentação Científica.

O sistema grava data, hora, umidade relativa e temperatura em um arquivo de texto no cartão microSD a cada 30 segundos.

## Hardware

- Arduino Nano
- Sensor de temperatura e umidade DHT11 no pino digital 2
- Módulo de relógio de tempo real PCF8563
- Módulo de cartão microSD, seleção do chip no pino digital 10
- Alimentação de 24 Vcc com regulação DC-DC step-down
- Case para trilho DIN

## Firmware

Abra `masters-data-logger.ino` na Arduino IDE, instale as bibliotecas DHT e PCF8563, selecione a placa Arduino Nano e envie o sketch. Os registros são acrescentados ao arquivo `log.txt` no cartão microSD e também exibidos no monitor serial a 9600 baud.
