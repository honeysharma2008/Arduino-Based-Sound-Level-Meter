🔌 Circuit Connections

The project uses an Arduino UNO to connect a sound sensor and 9 LEDs through a breadboard.

1. Sound Sensor Connections

Sound Sensor Pin	Arduino UNO Pin
VCC	5V
GND	GND
OUT	A0

2. LED Connections

The 9 LEDs are divided into three groups according to sound intensity.

LED Group	LED Colour	Arduino Digital Pins
Group 1	Green (3 LEDs)	D2, D3, D4
Group 2	Yellow (3 LEDs)	D5, D6, D7
Group 3	Red (3 LEDs)	D8, D9, D10

3. LED Wiring

* Connect each LED in series with an individual 220Ω–330Ω resistor.
* Connect the LED anode (long leg) towards its Arduino output pin through the resistor.
* Connect the LED cathode (short leg) to GND.
* Connect all LED ground paths to the common ground rail of the breadboard.
* Ensure the Arduino and sensor share a common GND.

4. Sound Level Detection Logic

The Arduino reads the sound sensor through analog pin A0 and controls the LEDs based on the sensor reading.

Sound Sensor Reading	Sound Level	LEDs Activated
Below 350	Low	3 Green LEDs
350–649	Medium	3 Green + 3 Yellow LEDs
650 and above	High	3 Green + 3 Yellow + 3 Red LEDs

Note: These are relative sensor readings, not calibrated sound measurements in decibels (dB).

5. Circuit Diagram

The circuit diagram below illustrates the component arrangement and connections.

6. Important Connection Notes

* Use a separate resistor for each LED.
* Check LED polarity before connecting power.
* Verify all jumper wires and breadboard connections.
* Power the Arduino through USB during testing.