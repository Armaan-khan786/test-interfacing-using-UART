void setup() {
  Serial.begin(115200);
  Serial2.begin(9600, SERIAL_8N1, 16, 17);

  Serial.println("UART Loopback Test Started");
}

void loop() {
  String txData = "UART_TEST";

  Serial2.println(txData);
  delay(200);

  if (Serial2.available()) {
    String rxData = Serial2.readStringUntil('\n');

    if (rxData.indexOf(txData) >= 0) {
      Serial.println("UART TEST PASS");
    } else {
      Serial.println("UART TEST FAIL");
    }
  }

  delay(2000);
}
