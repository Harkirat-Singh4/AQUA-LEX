/*
  AQUA-LEX Prototype
  ESP32 Water Quality Monitoring + RCA + Penalization
  Sensors:
  pH Sensor       -> GPIO34
  TDS Sensor      -> GPIO35
  Turbidity Sensor-> GPIO32
*/

const int phPin   = 34;
const int tdsPin  = 35;
const int turbPin = 32;

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("======================================");
  Serial.println("        AQUA-LEX WATER SYSTEM         ");
  Serial.println(" AI Root Cause Analysis Prototype ");
  Serial.println("======================================");
}

void loop() {

  // Read raw ADC values (0 - 4095)
  int phRaw   = analogRead(phPin);
  int tdsRaw  = analogRead(tdsPin);
  int turbRaw = analogRead(turbPin);

  // Dummy Converted Values (for demo)
  float phValue = map(phRaw, 0, 4095, 0, 140) / 10.0;      // 0 to 14
  int tdsValue  = map(tdsRaw, 0, 4095, 50, 1200);          // ppm
  int turbValue = map(turbRaw, 0, 4095, 0, 100);           // NTU approx

  String statusText = "SAFE";
  String causeText = "None";
  String penaltyText = "Rs 0";

  // Detection Logic
  if (phValue < 6.5 || phValue > 8.5 || tdsValue > 500 || turbValue > 40) {
    statusText = "CONTAMINATED";

    // Root Cause Analysis
    if (turbValue > 40) {
      causeText = "Likely Sewage / Mud Intrusion";
      penaltyText = "Rs 5,00,000";
    }
    else if (tdsValue > 500) {
      causeText = "Likely Chemical / Metal Dissolved Solids";
      penaltyText = "Rs 7,50,000";
    }
    else if (phValue < 6.5 || phValue > 8.5) {
      causeText = "Likely Acidic / Alkaline Leakage";
      penaltyText = "Rs 10,00,000";
    }
  }

  // Output
  Serial.println();
  Serial.println("======================================");
  Serial.println("         AQUA-LEX LIVE REPORT         ");
  Serial.println("======================================");

  Serial.print("pH Level       : ");
  Serial.println(phValue);

  Serial.print("TDS Level      : ");
  Serial.print(tdsValue);
  Serial.println(" ppm");

  Serial.print("Turbidity      : ");
  Serial.print(turbValue);
  Serial.println(" NTU");

  Serial.println("--------------------------------------");

  Serial.print("System Status  : ");
  Serial.println(statusText);

  Serial.print("Likely Cause   : ");
  Serial.println(causeText);

  Serial.print("Penalty Alert  : ");
  Serial.println(penaltyText);

  Serial.print("Node Location  : ");
  Serial.println("Zone A Junction");

  Serial.println("======================================");

  delay(3000);
}