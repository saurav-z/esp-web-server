# ESP32/ESP8266 Web Server Demo 🌐📡

This repository demonstrates how to set up a simple and advanced web server on both ESP32 and ESP8266 boards using the AsyncWebServer library.  
The project includes examples for both basic and advanced web server setups:

1. **Basic Web Server** - A simple server to serve an HTML page.
2. **Advanced Web Server** - A more advanced setup with file handling (upload, delete, and format), supporting SPIFFS (for ESP32) or LittleFS (for ESP8266) as a filesystem.

## Features 🚀

- **Wi-Fi Connectivity**: Connect your ESP board to a Wi-Fi network.
- **File System**: Supports **SPIFFS** (ESP32) and **LittleFS** (ESP8266) to manage files.
- **File Upload/Download**: Allows users to upload files through a web interface.
- **File Deletion**: Delete files from the server via serial commands.
- **Filesystem Formatting**: Format the filesystem to clear all files.

## Hardware Requirements ⚙️

- **ESP32** or **ESP8266** board
- **Micro USB cable** for power and uploading code
- **Breadboard and jumper wires** (optional for adding peripherals)

## Software Requirements 💻

- **Arduino IDE** (with ESP32 or ESP8266 board support installed)
- **ESPAsyncWebServer Library**  
  [Install from Arduino Library Manager or GitHub](https://github.com/me-no-dev/ESPAsyncWebServer)
- **AsyncTCP** for ESP32 and **ESPAsyncTCP** for ESP8266

## Installation 🛠️

1. **Install the required libraries** in the Arduino IDE:
   - `ESPAsyncWebServer`
   - `AsyncTCP` for ESP32 or `ESPAsyncTCP` for ESP8266
   - `SPIFFS` (for ESP32) or `LittleFS` (for ESP8266)

2. **Clone the repository** to your local machine:
   ```bash
   git clone https://github.com/saurav-z/esp-web-server.git
   ```

3. **Upload the code** to your ESP32 or ESP8266 board:
   - Open the corresponding `.ino` file (either `NormalWebServer.ino` or `AdvancedWebServer.ino`)
   - Modify the Wi-Fi credentials (`ssid` and `password`) to match your network
   - Upload the code via the Arduino IDE.

## Usage 🌍

- **For Basic Web Server**:  
   After uploading the code, open the Serial Monitor to view the IP address assigned to your ESP board. Open a browser and navigate to that IP to see the simple web page.
   
- **For Advanced Web Server**:  
   The advanced server allows you to upload files via the web interface, delete files via the Serial Monitor, and even format the filesystem using commands sent via the Serial Monitor. Files uploaded through the web server will be stored in the SPIFFS or LittleFS filesystem depending on the ESP board you are using.

---

### Commands for Advanced Web Server 📜

- **`delete <filename>`**: Deletes the file specified in the `filename` (e.g., `delete myfile.txt`).
- **`format`**: Formats the filesystem, deleting all stored files.

---

## Video Demo 🎥

Check out the video demo for both **Basic Web Server** and **Advanced Web Server** setups on YouTube:

[![ESP32/ESP8266 Web Server Demo](https://img.youtube.com/vi/YOUR_VIDEO_LINK_HERE/maxresdefault.jpg)](https://www.youtube.com/watch?v=YOUR_VIDEO_LINK_HERE)

---

## Contributing 🤝

If you'd like to contribute to this project, feel free to fork the repository, make your changes, and create a pull request. I welcome any improvements or fixes.

---

## License 📄

This project is licensed under the MIT License. See the following for details:

```
MIT License

Copyright (c) 2025 Saurav

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```
---

Happy Coding! 😊
