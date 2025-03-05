// // For Normal Web Server ESP32 using AsyncWebServer
// #include <WiFi.h>
// #include <ESPAsyncWebServer.h>

// // Wi-Fi Credentials
// const char* ssid = "YourWIFI";
// const char* password = "YourPassword";

// // Create Server
// AsyncWebServer server(80);

// // HTML content
// const char* htmlContent = R"rawliteral(
// <!DOCTYPE html>
// <html>
// <head>
//     <title>ESP32 Web Server</title>
// </head>
// <body>
//     <h1>Hello from ESP32!</h1>
//     <p>This is a simple web server example.</p>
// </body>
// </html>
// )rawliteral";

// void setup() {
//     Serial.begin(115200);

//     // Connect to Wi-Fi
//     WiFi.begin(ssid, password);
//     Serial.print("Connecting to WiFi");
//     while (WiFi.status() != WL_CONNECTED) {
//         delay(500);
//         Serial.print(".");
//     }
//     Serial.println("\nConnected to WiFi!");
//     Serial.println(WiFi.localIP());

//     // Define routes
//     server.on("/", HTTP_GET, [](AsyncWebServerRequest *request) {
//         request->send(200, "text/html", htmlContent);
//     });

//     server.onNotFound([](AsyncWebServerRequest *request) {
//         request->send(404, "text/plain", "Not found");
//     });

//     // Start server
//     server.begin();
// }

// void loop() {
//     // Nothing to do here
// }

// For Normal Web Server for ESP8266 using AsyncWebServer
#include <ESP8266WiFi.h>
#include <ESPAsyncTCP.h>
#include <ESPAsyncWebServer.h>

// Wi-Fi Credentials
const char* ssid = "YourWIFI";
const char* password = "YourPassword";


// Create Server
AsyncWebServer server(80);

// HTML content
const char* htmlContent = R"rawliteral(
<!DOCTYPE html>
<html>
<head>
    <title>ESP8266 Web Server</title>
</head>
<body>
    <h1>Hello from ESP8266!</h1>
    <p>This is a simple web server example.</p>
</body>
</html>
)rawliteral";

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

    // Define routes
    server.on("/", HTTP_GET, [](AsyncWebServerRequest *request) {
        request->send(200, "text/html", htmlContent);
    });

    server.onNotFound([](AsyncWebServerRequest *request) {
        request->send(404, "text/plain", "Not found");
    });

    // Start server
    server.begin();
}

void loop() {
    // Nothing to do here
}
