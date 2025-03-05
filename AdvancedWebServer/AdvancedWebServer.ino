// ESP32 Code
/*
#include <Arduino.h>
#include <WiFi.h>
#include <SPIFFS.h>
#include <AsyncTCP.h>
#include <ESPAsyncWebServer.h>

// Wi-Fi Credentials
const char* ssid = "YourWIFI";
const char* password = "YourPassword";

// Create Server
AsyncWebServer server(80);

void listFiles() {
    File root = SPIFFS.open("/");
    File file = root.openNextFile();
    while (file) {
        Serial.print("FILE: ");
        Serial.println(file.name());
        file = root.openNextFile();
    }
}

void deleteFile(const char* path) {
    if (SPIFFS.remove(path)) {
        Serial.printf("File %s deleted successfully\n", path);
    } else {
        Serial.printf("Failed to delete file %s\n", path);
    }
}

void formatFS() {
    if (SPIFFS.format()) {
        Serial.println("Filesystem formatted successfully");
    } else {
        Serial.println("Failed to format filesystem");
    }
}

void notFound(AsyncWebServerRequest *request) {
    request->send(404, "text/plain", "Not found");
}

void setup() {
    Serial.begin(115200);

    // Connect to Wi-Fi
    WiFi.begin(ssid, password);
    Serial.print("Connecting to WiFi");
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nConnected to WiFi!");
    Serial.println(WiFi.localIP());

    // Initialize File System
    bool fsMounted = SPIFFS.begin(true);
    if (!fsMounted) {
        Serial.println("SPIFFS Mount Failed");
        return;
    } else {
        Serial.println("SPIFFS Mount Successful");
        listFiles();
    }

    // Check if files are already uploaded
    bool filesUploaded = SPIFFS.exists("/uploaded.flag");

    if (!filesUploaded) {
        // Serve file upload page
        server.on("/", HTTP_GET, [](AsyncWebServerRequest *request) {
            request->send(200, "text/html", "<form method='POST' action='/upload' enctype='multipart/form-data'><input type='file' name='file' multiple><input type='submit' value='Upload'></form>");
        });

        // Handle file upload
        server.on("/upload", HTTP_POST, [](AsyncWebServerRequest *request) {
            request->send(200, "text/plain", "Upload successful");
        }, [](AsyncWebServerRequest *request, const String& filename, size_t index, uint8_t *data, size_t len, bool final) {
            if (!index) {
                Serial.printf("UploadStart: %s\n", filename.c_str());
                request->_tempFile = SPIFFS.open("/" + filename, "w");
            }
            if (len) {
                request->_tempFile.write(data, len);
            }
            if (final) {
                request->_tempFile.close();
                Serial.printf("UploadEnd: %s (%u)\n", filename.c_str(), index + len);
                SPIFFS.open("/uploaded.flag", "w").close();
                listFiles();
            }
        });
    } else {
        // Serve files from the filesystem
        server.serveStatic("/", SPIFFS, "/").setDefaultFile("index.html");
    }

    server.onNotFound(notFound);
    server.begin();
}

void loop() {
    if (Serial.available()) {
        String command = Serial.readStringUntil('\n');
        command.trim();
        if (command.startsWith("delete ")) {
            String filename = command.substring(7);
            deleteFile(filename.c_str());
        } else if (command == "format") {
            formatFS();
        }
    }
}
*/

// ESP8266 Code
#include <Arduino.h>
#include <ESP8266WiFi.h>
#include <LittleFS.h>
#include <ESPAsyncTCP.h>
#include <ESPAsyncWebServer.h>

// Wi-Fi Credentials
const char* ssid = "YourWIFI";
const char* password = "YourPassword";


// Create Server
AsyncWebServer server(80);

void listFiles() {
    Dir dir = LittleFS.openDir("/");
    while (dir.next()) {
        Serial.print("FILE: ");
        Serial.println(dir.fileName());
    }
}

void deleteFile(const char* path) {
    if (LittleFS.remove(path)) {
        Serial.printf("File %s deleted successfully\n", path);
    } else {
        Serial.printf("Failed to delete file %s\n", path);
    }
}

void formatFS() {
    if (LittleFS.format()) {
        Serial.println("Filesystem formatted successfully");
    } else {
        Serial.println("Failed to format filesystem");
    }
}

void notFound(AsyncWebServerRequest *request) {
    request->send(404, "text/plain", "Not found");
}

void setup() {
    Serial.begin(115200);

    // Connect to Wi-Fi
    WiFi.begin(ssid, password);
    Serial.print("\nConnecting to WiFi");
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nConnected to WiFi!");
    Serial.println(WiFi.localIP());

    // Initialize File System
    bool fsMounted = LittleFS.begin();
    if (!fsMounted) {
        Serial.println("LittleFS Mount Failed");
        return;
    } else {
        Serial.println("LittleFS Mount Successful");
        listFiles();
    }

    // Check if files are already uploaded
    bool filesUploaded = LittleFS.exists("/uploaded.flag");

    if (!filesUploaded) {
        // Serve file upload page
        server.on("/", HTTP_GET, [](AsyncWebServerRequest *request) {
            request->send(200, "text/html", "<form method='POST' action='/upload' enctype='multipart/form-data'><input type='file' name='file' multiple><input type='submit' value='Upload'></form>");
        });

        // Handle file upload
        server.on("/upload", HTTP_POST, [](AsyncWebServerRequest *request) {
            request->send(200, "text/plain", "Upload successful");
        }, [](AsyncWebServerRequest *request, const String& filename, size_t index, uint8_t *data, size_t len, bool final) {
            if (!index) {
                Serial.printf("UploadStart: %s\n", filename.c_str());
                request->_tempFile = LittleFS.open("/" + filename, "w");
            }
            if (len) {
                request->_tempFile.write(data, len);
            }
            if (final) {
                request->_tempFile.close();
                Serial.printf("UploadEnd: %s (%u)\n", filename.c_str(), index + len);
                LittleFS.open("/uploaded.flag", "w").close();
                listFiles();
            }
        });
    } else {
        // Serve files from the filesystem
        server.serveStatic("/", LittleFS, "/").setDefaultFile("index.html");
    }

    server.onNotFound(notFound);
    server.begin();
}

void loop() {
    if (Serial.available()) {
        String command = Serial.readStringUntil('\n');
        command.trim();
        if (command.startsWith("delete ")) {
            String filename = command.substring(7);
            deleteFile(filename.c_str());
        } else if (command == "format") {
            formatFS();
        }
    }
}