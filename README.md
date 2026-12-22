# SafeTap

SafeTap is an ESP32-based personal safety wearable concept. This USB-powered simulation explores how different button presses can trigger emergency alerts and alarms.

![SafeTap circuit](Circuit/safetap.webp)

## Features

- Single press: system status.
- Double press: simulated emergency message and GPS map link.
- Triple press: audible alarm and flashing red LED.
- Hold for 3 seconds: SOS message and alarm.
- Automatic reset after a 30-second alarm cycle.

## Pin connections

| Component | ESP32 GPIO |
| --- | --- |
| Pushbutton | 25 |
| Green LED | 19 |
| Red LED | 18 |
| MOSFET gate / piezo control | 23 |

## How to run

Open `Circuit/SafeTap.ckt` in Cirkit Designer. Load `Firmware/SafeTap/SafeTap.ino` into the ESP32 code editor or Arduino IDE with ESP32 board support installed. Set the serial monitor to 115200 baud. Test each button pattern and check the LEDs, serial output and alarm.

## Documentation

[Technical documentation (PDF)](Documentation/SafeTap-Documentation.pdf) covers the components, wiring and firmware.

## Current limitations

This is a simulation prototype, not a validated emergency device. GPS coordinates are fixed examples and no real messages are sent. Runtime behavior and physical hardware operation have not been independently verified. A physical build requires verification of piezo polarity, drive circuitry and MOSFET compatibility with 3.3 V logic.

## Future development

Capacitive touch input, live GPS, LTE communication, rechargeable battery and a wearable enclosure.

## Development tools

Cirkit Designer and AI-assisted firmware and documentation development.
