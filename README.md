# 🗑️ Smart Waste Management Bin Level Detection System

## 📌 Project Overview

The Smart Waste Management Bin Level Detection System is an IoT-based solution designed to monitor the fill level of waste bins and provide real-time alerts when the bin reaches critical capacity.

The system uses an ESP32 microcontroller, ultrasonic sensing logic, LED and buzzer alerts, and ThingSpeak cloud integration for remote monitoring and visualization. This helps improve waste collection efficiency, reduce overflow incidents, and support smart city initiatives.

---

## 🚀 Features

* Real-time waste bin level monitoring
* Fill percentage calculation
* Bin status classification:

  * EMPTY
  * HALF FULL
  * FULL
* LED indication for full bin condition
* Buzzer alert when bin reaches critical level
* Wi-Fi connectivity using ESP32
* Cloud monitoring with ThingSpeak
* Real-time dashboard visualization
* Data logging and analytics

---

## 🛠️ Technologies Used

### Hardware

* ESP32 Development Board
* HC-SR04 Ultrasonic Sensor
* LED
* Buzzer
* Jumper Wires

### Software

* Arduino IDE
* Wokwi Simulator
* ThingSpeak Cloud Platform
* C++
* IoT Communication Protocols

---

## 📂 Project Structure

```text
Smart-Waste-Management-Bin-Level-Detection-System
│
├── arduino_code
│   └── smart_waste_bin.ino
│
├── python_simulation
│   └── main.py
│
├── dashboard
│   └── thingspeak_setup.md
│
├── data
│   └── waste_log.csv
│
├── outputs
│   └── sample_output.txt
│
├── images
│
├── circuit_diagram
│
├── reports
│   └── Waste_Bin_Report.pdf
│
├── docs
│   └── project_documentation.md
│
├── README.md
│
└── requirements.txt
```

---

## ⚙️ System Workflow

1. ESP32 reads waste level data.
2. Distance is measured using ultrasonic sensing logic.
3. Fill percentage is calculated.
4. Waste bin status is determined:

   * Empty
   * Half Full
   * Full
5. LED and buzzer alerts are activated when the bin is full.
6. Data is uploaded to ThingSpeak.
7. Dashboard visualizes:

   * Distance
   * Fill Percentage
   * Status
   * Alert Condition

---

## 📊 ThingSpeak Dashboard Fields

| Field   | Description         |
| ------- | ------------------- |
| Field 1 | Distance (cm)       |
| Field 2 | Fill Percentage (%) |
| Field 3 | Bin Status          |
| Field 4 | Alert Status        |

### Status Encoding

| Value | Meaning   |
| ----- | --------- |
| 0     | Empty     |
| 1     | Half Full |
| 2     | Full      |

### Alert Encoding

| Value | Meaning        |
| ----- | -------------- |
| 0     | Normal         |
| 1     | Bin Full Alert |

---

## 🔌 Circuit Connections

### Ultrasonic Sensor

| HC-SR04 | ESP32   |
| ------- | ------- |
| VCC     | 5V      |
| GND     | GND     |
| TRIG    | GPIO 5  |
| ECHO    | GPIO 18 |

### LED

| LED Pin | ESP32  |
| ------- | ------ |
| Anode   | GPIO 2 |
| Cathode | GND    |

### Buzzer

| Buzzer Pin | ESP32  |
| ---------- | ------ |
| Positive   | GPIO 4 |
| Negative   | GND    |

---

## ▶️ How to Run

### Step 1

Clone the repository:

```bash
git clone https://github.com/yourusername/Smart-Waste-Management-Bin-Level-Detection-System.git
```

### Step 2

Open the project in Arduino IDE or Wokwi.

### Step 3

Configure Wi-Fi credentials and ThingSpeak API Key.

### Step 4

Upload the code to ESP32.

### Step 5

Monitor data using:

* Serial Monitor
* ThingSpeak Dashboard

---

## 📈 Sample Output

```text
Distance: 7.00 cm
Fill Percentage: 76.67 %
Status: HALF FULL
Alert: OFF
```

```text
Distance: 2.00 cm
Fill Percentage: 93.33 %
Status: FULL
Alert: ON
```

---

## 📷 Project Screenshots

Add the following screenshots inside the images folder:

* Circuit Diagram
* Wokwi Simulation
* Serial Monitor Output
* ThingSpeak Dashboard
* Full Bin Alert
* LED Notification
* Buzzer Notification

Example:

```markdown
![Circuit Diagram](images/circuit_diagram.png)
![ThingSpeak Dashboard](images/dashboard.png)
```

---

## 🌍 Applications

* Smart Cities
* Municipal Waste Management
* Residential Complexes
* Educational Institutions
* Public Parks
* Railway Stations
* Airports
* Shopping Malls

---

## 🔮 Future Enhancements

* Mobile Application Integration
* GPS-based Waste Collection Tracking
* AI-Based Waste Prediction
* Multiple Bin Monitoring
* SMS/Email Notifications
* Machine Learning Analytics

---

## 👩‍💻 Author

**Samreen Begum**

IoT Project Developer

---

## 🙏 Acknowledgements

Special thanks to my mentor for guidance and support throughout the development of this project.

---

## 📜 License

This project is developed for educational and learning purposes.
