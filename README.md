# Arduino Automatic Street Light (LDR Sensor)

An Arduino Uno based Automatic Street Light system that uses a **2-pin Light Dependent Resistor (LDR)** and a **10kΩ voltage divider** to monitor ambient light levels in real time. Instead of relying on manual switching or fixed timers, the system responds directly to actual visibility conditions.

## Real-World Concept & Road Safety Impact
* **Automatic Day/Night Control:** Traditionally, street lights require manual switching every evening and morning. This system automatically turns lights **ON** after sunset and **OFF** at sunrise, saving energy and human effort.
* **Weather-Adaptive Safety:** During sudden daytime storms or heavily overcast skies, roads can become dangerously dark unexpectedly. The LDR sensor detects this sudden drop in light and immediately turns the street lights **ON**, keeping the road clearly visible for drivers and helping prevent collisions and road accidents.
* **Serial Monitor Feedback:** Real-time light intensity values are logged to the Serial Monitor for easy calibration and testing.
An Arduino Uno based Automatic Street Light system that uses a 2-pin Light Dependent Resistor (LDR) and a 10kΩ voltage divider to detect ambient light levels. The street light (LED) automatically turns **ON** in the dark and **OFF** in bright light, while logging real-time sensor values to the Serial Monitor.

## Components Used
* Arduino Uno R3
* Breadboard
* 1x 2-Pin LDR (Light Dependent Resistor)
* 1x 10kΩ Resistor (Voltage Divider)
* 1x Red LED (Street Light)
* 1x 220Ω Resistor (Current Limiting)
* Jumper Wires
* USB Cable

## Circuit Connections
| Component | Connection |
| :--- | :--- |
| LDR (Pin 1) | 5V Rail |
| LDR (Pin 2) | Breadboard Row 10 + Arduino `A0` |
| 10kΩ Resistor | Breadboard Row 10 to `GND` Rail |
| Red LED (+) | Arduino `Pin 9` (via 220Ω resistor) |
| Red LED (-) | `GND` Rail |

## Circuit Photos

### Daylight Condition (LED OFF)
![Daylight - LED OFF](1.jpeg)

### Dark Condition (LED ON)
![Dark - LED ON](3.jpeg)

## Working Demo Videos

### Room Light Test

https://github.com/user-attachments/assets/318f0824-6ab6-4ff7-a21e-9fad0bf85107



### Hand-Cover Sensor Test

https://github.com/user-attachments/assets/500c5ccd-5b46-459a-ae91-f6c5f2ef3dd0



## Code
```cpp
int ldrPin = A0;
int ledPin = 9;
int threshold = 500; // Light threshold (adjust based on ambient light)

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  if (ldrValue < threshold) {
    digitalWrite(ledPin, HIGH); // Turn ON LED in the dark
  } else {
    digitalWrite(ledPin, LOW);  // Turn OFF LED in bright light
  }

  delay(200);
}
