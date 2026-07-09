#define GAS_SENSOR_PIN 34   // Analog pin (GPIO34)
#define LED_PIN 2           // Built-in LED (optional)

int gasValue = 0;
int threshold = 2500;   // Adjust based on testing

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  gasValue = analogRead(GAS_SENSOR_PIN);
  
  Serial.print("Gas Value in analog: ");
  Serial.println(gasValue);

  // Check threshold
  if (gasValue > threshold) {
    Serial.println("⚠️ Gas Detected!");
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }
  delay(1000);
}