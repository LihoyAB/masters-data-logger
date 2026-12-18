# Master's Temperature and Relative Humidity Data Logger

Arduino Nano data logger developed for Lihoy Aguiar Bellissimo's master's research in Physics, with emphasis on Scientific Instrumentation. It monitored the environmental conditions of experiments on electrostatic dust accumulation on transparent conductive oxide-coated glass surfaces.

The system records date, time, relative humidity and temperature to `log.txt` on a microSD card. The published firmware waits 30 seconds between records.

![Assembled data logger and electronic circuit](docs/assembled-circuit.jpg)

## Electronic circuit

![Electronic circuit schematic](docs/electronic-circuit.png)

The original KiCad schematic is also available as a [PDF](docs/electronic-circuit.pdf).

## Bill of materials

| Item | Component |
|---|---|
| a | Arduino Nano prototyping platform |
| b | microSD card module, CEG011000 / HW-125 |
| c | HW-689 real-time clock module, PCF8563T chipset, CR1220 backup battery |
| d | DHT11 temperature and relative humidity sensor |
| e | LM2596 DC-DC step-down voltage regulator module |
| f | Two-way KRE screw terminal, 24 V DC input |
| g | 10 cm × 10 cm perforated phenolic PCB |
| h | UM100 DIN-rail PCB support/enclosure, 10 cm × 10 cm |
| — | 4.7 kΩ pull-up resistor for the DHT11 data line |

## Wiring

| Module | Connection |
|---|---|
| DHT11 VCC / GND | 5 V / GND |
| DHT11 data | Arduino Nano D2, with 4.7 kΩ pull-up to 5 V |
| RTC VCC / GND | 5 V / GND |
| RTC SDA / SCL | Arduino Nano A4 / A5 (I²C) |
| microSD VCC / GND | 5 V / GND |
| microSD CS | Arduino Nano D10 |
| microSD MOSI / MISO / SCK | Arduino Nano D11 / D12 / D13 (SPI) |
| Power input | 24 V DC into the LM2596 step-down module, adjusted to 5 V DC |

## Firmware and data format

Open `masters-data-logger.ino` in the Arduino IDE, install the DHT and PCF8563 libraries, select the Arduino Nano board and upload the sketch. The serial monitor runs at 9600 baud.

Each record appended to `log.txt` follows this format:

```text
DD/MM/YYYY--HH:MM:SS--RH%--T°C
```

Example:

```text
06/11/2021--18:00:00--55.00%--25.00°C
```

At startup the firmware initializes the RTC, DHT11 and microSD card, writes and reads back `test.txt` as a card check, and then starts logging. If opening `log.txt` fails, it attempts to initialize the card again.

> Note: the dissertation text describes one-second recording, while the archived source code published here contains `delay(30000)`, i.e. a 30-second interval. The code is preserved as found; change the delay if a different sampling interval is required.

---

## PT-BR

# Registrador de Temperatura e Umidade Relativa do Ar do Mestrado

Registrador de dados com Arduino Nano desenvolvido para a pesquisa de mestrado de Lihoy Aguiar Bellissimo em Física, com ênfase em Instrumentação Científica. Ele monitorou as condições ambientais de experimentos sobre acúmulo eletrostático de poeira em superfícies de vidro recobertas por óxido condutor transparente.

O sistema grava data, hora, umidade relativa e temperatura no arquivo `log.txt` em um cartão microSD. O firmware publicado aguarda 30 segundos entre os registros.

![Registrador montado e circuito eletrônico](docs/assembled-circuit.jpg)

## Circuito eletrônico

![Diagrama do circuito eletrônico](docs/electronic-circuit.png)

O diagrama original do KiCad também está disponível em [PDF](docs/electronic-circuit.pdf).

## Lista de materiais

| Item | Componente |
|---|---|
| a | Plataforma de prototipagem Arduino Nano |
| b | Módulo de cartão microSD, CEG011000 / HW-125 |
| c | Módulo de relógio de tempo real HW-689, chipset PCF8563T, bateria de backup CR1220 |
| d | Sensor de temperatura e umidade relativa DHT11 |
| e | Módulo regulador de tensão DC-DC step-down LM2596 |
| f | Borne duplo KRE de 2 vias, entrada de 24 Vcc |
| g | Placa de fenolite ilhada de 10 cm × 10 cm |
| h | Suporte/case UM100 para trilho DIN, 10 cm × 10 cm |
| — | Resistor de pull-up de 4,7 kΩ para a linha de dados do DHT11 |

## Ligações

| Módulo | Ligação |
|---|---|
| DHT11 VCC / GND | 5 V / GND |
| Dados do DHT11 | D2 do Arduino Nano, com pull-up de 4,7 kΩ para 5 V |
| RTC VCC / GND | 5 V / GND |
| RTC SDA / SCL | A4 / A5 do Arduino Nano (I²C) |
| microSD VCC / GND | 5 V / GND |
| microSD CS | D10 do Arduino Nano |
| microSD MOSI / MISO / SCK | D11 / D12 / D13 do Arduino Nano (SPI) |
| Alimentação | 24 Vcc no módulo step-down LM2596, ajustado para 5 Vcc |

## Firmware e formato dos dados

Abra `masters-data-logger.ino` na Arduino IDE, instale as bibliotecas DHT e PCF8563, selecione a placa Arduino Nano e envie o sketch. O monitor serial funciona a 9600 baud.

Cada registro acrescentado ao `log.txt` segue este formato:

```text
DD/MM/AAAA--HH:MM:SS--UR%--T°C
```

Exemplo:

```text
06/11/2021--18:00:00--55.00%--25.00°C
```

Na inicialização, o firmware inicializa o RTC, o DHT11 e o cartão microSD, grava e lê de volta o arquivo `test.txt` como verificação do cartão e então começa o registro. Se a abertura do `log.txt` falhar, ele tenta inicializar o cartão novamente.

> Observação: o texto da dissertação descreve registro a cada 1 segundo, enquanto o código-fonte arquivado e publicado aqui contém `delay(30000)`, ou seja, intervalo de 30 segundos. O código foi preservado como encontrado; altere o delay se for necessário outro intervalo de amostragem.
