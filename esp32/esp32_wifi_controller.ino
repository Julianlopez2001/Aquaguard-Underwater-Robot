#include <WiFi.h>
#include <WebSocketsServer.h>
#include <ArduinoJson.h>

// Configuración de red WiFi
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";

// Configuración de IP fija (opcional, si necesitas IP estática)
IPAddress local_IP(192, 168, 1, 184); // Change according to your local network
IPAddress gateway(192, 168, 1, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

// Pines del L298N (ajusta según tu configuración)
const int ENAA = 12;  // Motor A (izquierdo)
const int IN1 = 27;
const int IN2 = 26;
const int ENAB = 13;  // Motor B (derecho)
const int IN3 = 33;
const int IN4 = 32;

// Instancia de servidor WebSocket
WebSocketsServer webSocket = WebSocketsServer(81);

void setup() {
  Serial.begin(115200);

  // Configuración de IP estática
  if (!WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS)) {
    Serial.println("Error al configurar IP estática.");
  }

  // Conexión a la red WiFi
  WiFi.begin(ssid, password);
  Serial.print("Conectando a ");
  Serial.print(ssid);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("Conexión WiFi establecida");
  Serial.print("Dirección IP: ");
  Serial.println(WiFi.localIP());

  // Configuración de pines de motores
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENAA, OUTPUT);
  pinMode(ENAB, OUTPUT);

  // Inicia el servidor WebSocket
  webSocket.begin();
  webSocket.onEvent(webSocketEvent);
}

void loop() {
  // Mantén el servidor WebSocket en ejecución
  webSocket.loop();
}

// Implementa la función webSocketEvent según tus necesidades
void webSocketEvent(uint8_t num, WStype_t type, uint8_t * payload, size_t length) {
  // Lógica para manejar eventos de WebSocket
}
