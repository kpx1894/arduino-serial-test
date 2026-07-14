// Simple Arduino Serial Print Example

void setup() {
  // Initialize the serial communication at 9600 bits per second:
  Serial.begin(9600);

  // Wait a bit to make sure the serial monitor is ready
  delay(1000);

  // Print a message once at startup
  Serial.println("Hello from Arduino!");
}

void loop() {
  // Print a message every second
  Serial.println("Looping...");
  delay(1000); // wait for a second
}
