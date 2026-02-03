import serial
import pyttsx3
import time

ser = serial.Serial("/dev/cu.usbmodem31101", 9600, timeout=1)

tts = pyttsx3.init()
tts.setProperty("rate", 80)

print("Connecting to Arduino...")

cooling = 2.1 
last_time = 0 

while True:
    line = ser.readline().decode("utf-8", errors="ignore").strip()
    if not line:
        continue

    text = line.strip()
    print("Text:", text)

    now = time.time()

    if now - last_time > cooling:
        last_time = now
        tts.stop()   
        tts.say(text)  
        tts.runAndWait()
