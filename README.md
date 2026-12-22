# SafeTap

SafeTap is an ESP32-based personal safety wearable concept designed to help women request assistance quickly and discreetly.

## Why I made this project

Reports of harassment and violence against women made me think about the safety challenges faced by women working late-night shifts, travelling after dark or walking alone. I wanted to create an affordable device that could help someone alert trusted contacts and attract nearby attention during an emergency.

My goal is to make personal safety technology accessible to more people. SafeTap is intended to support women's safety, not guarantee protection or replace emergency services.

## How it works

| Input | Intended response |
| --- | --- |
| Single press | System status |
| Double press | Emergency message and simulated GPS location |
| Triple press | Audible alarm and flashing red LED |
| Hold for 3 seconds | SOS message, location and alarm |

The alarm runs for 30 seconds before the system resets. The current USB-powered simulation uses a pushbutton, ESP32, LEDs and a MOSFET-driven piezo speaker. Emergency messages and fixed example GPS coordinates are printed to the serial monitor.

## Why SafeTap instead of just a smartphone?

A compact wearable could be attached to a wristband or clothing and accessed without taking a phone out of a bag, unlocking it or opening an application. Dedicated press patterns could reduce the steps needed to request help. A local alarm could attract attention even without a phone connection.

Smartphones already offer emergency SOS features. SafeTap is intended to complement them, and its relative speed and reliability have not yet been tested.

## Estimated hardware cost

My target is to develop an affordable prototype within ₹1,500–₹2,000. The following is an illustrative single-unit parts budget for a Bluetooth-connected version using the phone's location and network.

| Component | Estimated cost (INR) |
| --- | ---: |
| ESP32 development board | 390 |
| Capacitive touch sensor | 40 |
| Piezo sounder | 80 |
| 3.3 V-compatible MOSFET | 40 |
| LEDs and resistors | 30 |
| Protected rechargeable battery | 300 |
| Charging and power management | 200 |
| PCB, wiring and connectors | 150 |
| Compact enclosure and strap | 250 |
| **Total** | **1,480** |

Calculation: 390 + 40 + 80 + 40 + 30 + 300 + 200 + 150 + 250 = ₹1,480.

A standalone SIM-based version could add an LTE module with GNSS support, listed at approximately ₹1,365. The combined estimate is ₹2,845 before additional power supply, antenna or integration costs. A standalone version within ₹2,000 remains a cost-reduction target.

Price reference (December 2026): [AM Electronics catalogue](https://amelectronics.in/shop/?filter_category=espressif%2Cgsm-gprs-wireless-modules%2Cgps%2Cmeasurement-workbench-tools%2Ce-wheelchair-parts%2Csoldering-accessories). ESP32 and LTE module prices are catalogue figures; other amounts are planning estimates, not verified supplier quotations. Shipping, labour, app development, certification, testing and recurring SIM charges are excluded.

## Future connectivity

- Bluetooth and mobile app: SafeTap could trigger a companion app to obtain the phone's location and send emergency alerts to trusted contacts. This depends on pairing, permissions, phone availability and network access.
- SIM and LTE: a compatible modem, active SIM and GNSS receiver could allow alerts to be sent independently of a smartphone, subject to network coverage and location availability.
- Capacitive touch input, rechargeable power and a compact wearable enclosure.

## Repository structure

- Circuit/ — circuit design and diagram.
- Documentation/ — technical documentation.
- Firmware/ — ESP32 source code.

## Current status

This is a simulation-stage prototype. Live GPS, real SMS delivery, Bluetooth app integration and standalone cellular communication are proposed features, not implemented or verified capabilities. Physical hardware, battery safety, alarm performance and emergency reliability require testing before real-world use.

Developed using Cirkit Designer with AI-assisted firmware and documentation.
