#define BLYNK_TEMPLATE_ID "TMPL30sr_ANbm"
#define BLYNK_TEMPLATE_NAME "Environment monitoring system"
#define BLYNK_AUTH_TOKEN "zc8V2-Qrli9Uc9AxorKMnY6AX-KRngLq"

#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "";  // Enter your Wi-Fi name
char pass[] = "";  // Enter password

BlynkTimer timer;

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

#define SensorPin 34
const int dryValue = 2910;
const int wetValue = 1465;

void sendSensor()
{
  int value = analogRead(SensorPin);
  int soilMoisturePercent = map(value, dryValue, wetValue, 0, 100);
  soilMoisturePercent = constrain(soilMoisturePercent, 0, 100); // prevent negative or >100 values

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("❌ Failed to read from DHT sensor!");
    return;
  }

  Blynk.virtualWrite(V0, soilMoisturePercent);
  Blynk.virtualWrite(V1, t);
  Blynk.virtualWrite(V2, h);

  Serial.print("🌱 Soil Moisture: "); Serial.print(soilMoisturePercent); Serial.print("%");
  Serial.print("  🌡 Temp: ");        Serial.print(t);                    Serial.print("°C");
  Serial.print("  💧 Humidity: ");    Serial.print(h);                    Serial.println("%");
}

void setup()
{
  Serial.begin(115200);
  delay(1000);

  Serial.println("\n=============================");
  Serial.println("  Environment Monitor Boot  ");
  Serial.println("=============================");

  // --- WiFi Connection ---
  Serial.print("📶 Connecting to WiFi: ");
  Serial.println(ssid);
  WiFi.begin(ssid, pass);

  int wifiAttempts = 0;
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
    wifiAttempts++;
    if (wifiAttempts > 40) { // 20 seconds timeout
      Serial.println("\n❌ WiFi FAILED! Check SSID/Password or use 2.4GHz network.");
      Serial.println("   Restarting in 5 seconds...");
      delay(5000);
      ESP.restart();
    }
  }

  Serial.println("\n✅ WiFi Connected!");
  Serial.print("   IP Address: ");
  Serial.println(WiFi.localIP());
  Serial.print("   Signal Strength (RSSI): ");
  Serial.print(WiFi.RSSI());
  Serial.println(" dBm");

  // --- Blynk Connection ---
  Serial.println("☁️  Connecting to Blynk Cloud...");
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);

  if (Blynk.connected()) {
    Serial.println("✅ Blynk Connected!");
  } else {
    Serial.println("❌ Blynk connection failed! Check auth token or internet.");
  }

  // --- DHT Sensor ---
  dht.begin();
  Serial.println("🌡 DHT11 Sensor initialized.");

  // --- Timer ---
  timer.setInterval(1000L, sendSensor);

  Serial.println("=============================");
  Serial.println("  Setup Complete. Running...  ");
  Serial.println("=============================\n");
}

void loop()
{
  Blynk.run();
  timer.run();
}