# 🌱 IoT Based Soil Moisture, Temperature & Humidity Monitoring System  
### Using ESP32 + DHT11 + Soil Moisture Sensor + Blynk IoT

This project is an IoT-based smart agriculture solution built using **ESP32**, **DHT11 sensor**, **Soil Moisture Sensor**, and **Blynk IoT platform**.  
It continuously monitors:

- 🌡️ Temperature  
- 💧 Humidity  
- 🌾 Soil Moisture  

And displays the live data on **Blynk Dashboard** in real-time.

## 🚀 Features

- Real-time Temperature, Humidity, and Soil Moisture monitoring  
- Stylish Blynk Dashboard with Gauges  
- Moisture-based Buzzer Alert  
- ESP32 Cloud Connectivity  
- Works over WiFi  
- Easy to extend & automate irrigation


## 🧰 Components Used

| Component | Quantity |
|----------|----------|
| ESP32 Dev Module | 1 |
| DHT11 Temperature & Humidity Sensor | 1 |
| Soil Moisture Sensor | 1 |
| Buzzer | 1 |
| USB Cable | 1 |

## 📲 Blynk Setup

1. Create a new Template in Blynk
2. Add 3 Datastreams  
   - **V0 → Temperature (float)**  
   - **V1 → Humidity (float)**  
   - **V2 → Soil Moisture (%)**
3. Create a Device from that template  
4. Copy the:  
   - Template ID  
   - Device Name  
   - Auth Token  
5. Paste them inside your `.ino` file


## 💻 Code

Main code is available in code folder  


## 📊 Output (Blynk Dashboard)

### ✔ Live Temperature  
### ✔ Live Humidity  
### ✔ Live Soil Moisture  


## 📕 Libraries Required

Install these from Arduino Library Manager:

- **Blynk**  
- **DHT sensor library**  
- **Adafruit Unified Sensor**  


## 🛠️ How to Run

1. Open the `.ino` file in Arduino IDE  
2. Select Board: **ESP32 Dev Module**  
3. Enter your WiFi SSID + Password  
4. Upload the code to ESP32  
5. Open Blynk Dashboard → Live Data visible  


## 🚀 Future Improvements

- Add water pump for auto-irrigation  
- Add LCD / OLED display  
- Add rainfall detection  
- Add data logging to Google Sheets / Firebase  


## 👩‍💻 Author  

**Payal Pawar**



