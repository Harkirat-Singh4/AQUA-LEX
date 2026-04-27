# README.md

# Aqua-Lex

## AI-Driven Root Cause Analysis (RCA) & Automated Penalizing System for Water Quality

Aqua-Lex is an **ESP32-based Embedded IoT prototype** designed to monitor water quality in real time using multiple sensors and detect contamination before it becomes a public health crisis.

The system reads values from **pH, TDS, and Turbidity sensors**, performs local decision-making, identifies probable contamination causes, and recommends penalty actions.

---

# Project Authors

* **Harkirat Singh**
* **Aabhushan Yadav**

Subject: **Embedded Systems**

---

# Problem Statement

Conventional water quality systems are reactive. They often detect contamination only after people fall sick or visible damage occurs.

Aqua-Lex solves this by:

* Continuous monitoring
* Instant anomaly detection
* Root Cause Analysis (RCA)
* Automated penalization recommendations

---

# Features

* Real-time water quality sensing
* ESP32 embedded processing
* Low-cost hardware design
* Detects unsafe water conditions
* Identifies likely contamination source
* Displays live monitoring output
* Scalable to smart city systems

---

# Hardware Used

| Component               | Quantity |
| ----------------------- | -------- |
| ESP32 Development Board | 1        |
| pH Sensor               | 1        |
| TDS Sensor              | 1        |
| Turbidity Sensor        | 1        |
| Breadboard              | 1        |
| Jumper Wires            | Multiple |
| USB Cable               | 1        |

---

# Wiring Connections

| Sensor            | ESP32 Pin |
| ----------------- | --------- |
| pH Sensor Output  | GPIO34    |
| TDS Sensor Output | GPIO35    |
| Turbidity Output  | GPIO32    |

All grounds must be connected to common **GND**.

---

# Software Requirements

* Arduino IDE
* ESP32 Board Package
* USB Drivers
* Serial Monitor

---

# Working Principle

1. Sensors read water parameters.
2. ESP32 collects analog values.
3. Values compared with thresholds.
4. Unsafe water triggers alert.
5. RCA logic predicts contamination cause.
6. Penalty recommendation displayed.

---

# Threshold Conditions

* pH < 6.5 or > 8.5
* TDS > 500 ppm
* Turbidity > 40 NTU

---

# Sample Output

```text
===== AQUA-LEX LIVE REPORT =====

pH Level       : 7.2
TDS Level      : 420 ppm
Turbidity      : 12 NTU

System Status  : SAFE
```

```text
===== AQUA-LEX LIVE REPORT =====

pH Level       : 5.9
TDS Level      : 810 ppm
Turbidity      : 68 NTU

System Status  : CONTAMINATED
Likely Cause   : Sewage Leakage
Penalty Alert  : Rs 5,00,000
```

---

# How to Run

1. Connect sensors to ESP32.
2. Open Arduino IDE.
3. Select ESP32 board and COM port.
4. Upload source code.
5. Open Serial Monitor (115200 baud).
6. Observe live sensor readings.

---

# Applications

* Municipal Water Boards
* Hostels / Colleges
* Smart Cities
* Rural Water Supply
* Industrial Water Systems
* Public Safety Monitoring

---

# Future Scope

* Wi-Fi Dashboard
* Mobile App Alerts
* GPS Contamination Mapping
* LoRa Node Networking
* Cloud Data Analytics
* Machine Learning Prediction

---

# License

Academic Prototype Project – Educational Use Only.

---

# Project Tagline

**Detect Early. Trace Fast. Penalize Smart.**
