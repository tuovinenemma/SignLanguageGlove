# Sign Language Glove

**1. Project Description – Sign Language Glove**

The project focused on building a sign language glove that recognizes hand and finger positions using flex sensors and motion sensors. The glove converts sign language gestures into text and then into speech, making communication easier between sign language users and non–sign language users.

Flex sensors are used to measure finger bending, and the sensor data is processed using an Arduino microcontroller. The goal was to test how a simple sensor system can be implemented as a lightweight wearable device and how reliably it can recognize predefined finger positions. The design also allows for future expansion with additional sensors and gestures.

The project combines hardware and software into a single system: the glove measures finger movement, Arduino recognizes the gesture, and a computer converts the resulting text into speech. The final result demonstrates the basic concept of sign language interpretation in an easy-to-understand way.

---

**2. Implementation**

**2.1. System Operation and Components**

Flex sensor resistance changes with finger bending, allowing gestures to be identified based on finger-specific profiles. Arduino reads the analog sensor values, compares them to predefined threshold values, and uses simple classification logic to recognize gestures as combinations of finger positions. Thresholds were adjusted through repeated testing using serial output, and delays were added to prevent repeated messages.

The system consists of a glove, flex sensors, wiring, an Arduino, a breadboard, and a Python program running on a computer for speech output, along with basic electronic components.

---

**2.2. Flex Sensors**

Sensor values were measured with fingers straight and bent to define suitable threshold values. The sensors were soldered, sewn onto the glove, and adjusted experimentally due to variations between sensors and users. Secure attachment was important, as small movements affected measurement accuracy.

---

**2.3. Audio Output**

Arduino sends recognized text via the serial port to a Python program, which converts it into speech using a text-to-speech library. Keeping audio processing separate from Arduino simplified development and debugging. A delay was added to improve usability and prevent repeated playback.

---

**2.4. Wiring Diagram**

Source: [Arduino Project Hub: Sign Glove | https://projecthub.arduino.cc/rushilsaraswat/sign-glove-780325
]

<img width="604" height="335" alt="image-2026-1-2_23-53-17" src="https://github.com/user-attachments/assets/73f47a39-8cd0-4204-8cec-75a763f4b1f8" />

---

**1.1. Sources of Inspiration**
Arduino Project Hub: Sign Glove
GitHub: Sign-Language-Glove

