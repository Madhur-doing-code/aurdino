// importing the library
#include<WiFi.h>
#include<DHT.h>

// creating dht object
// type object_name(PinNo,TypeOfSensor);
DHT dht(5, DHT11);

const char *ssid = "madhur";
const char *password = "9811567665";
int i=1;

WiFiServer server(80);
WiFiClient client;

void setup() {
  Serial.begin(115200);

  //initilizing
  dht.begin();
  delay(2000);

  Serial.println();
  Serial.println();
  Serial.print("Connecting to ");
  Serial.println(ssid);

  //wifi server connection begin
  WiFi.begin(ssid, password);
  

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("WiFi connected.");
  Serial.println("IP address: ");
  Serial.println(WiFi.localIP());

  server.begin();
}

void loop() {
  // true - fahrenheit
  // " " - Celcius
  float temp = dht.readTemperature();
  float humidity = dht.readHumidity();

  WiFiClient client = server.available();

  if (client) {
    Serial.print(i++);
    Serial.println(".) New Client found");

    client.println("HTTP/1.1 200 OK");
    client.println("Content-type:text/html");
    client.println("Connection: close");
    client.println();

    client.println("<!DOCTYPE html><html>");
    client.println("<h1>ESP32 Sensor Data</h1>");

    client.print("<p>Temperature: ");
    client.print(temp);
    client.println(" °C</p>");

    client.print("<p>Humidity: ");
    client.print(humidity);
    client.println(" %</p>");

    client.println("</html>");

    client.stop();
    Serial.println("Client Disconnected.");
  }
}