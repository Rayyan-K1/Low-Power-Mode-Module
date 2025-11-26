#include <Adafruit_SleepyDog.h>

void setup() {
  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);
  digitalWrite(LED_GREEN, LOW);
  digitalWrite(LED_BLUE, HIGH);
  digitalWrite(LED_RED, HIGH);

  SerialUSB.begin(57600);
  SerialUSB.println();
}

void loop() {
  SerialUSB.println("About to sleep...");
  delay(1000);
    digitalWrite(LED_GREEN, HIGH);
  digitalWrite(LED_BLUE, HIGH);
  digitalWrite(LED_RED, LOW);
  int sleepMS = Watchdog.sleep(3300000);

    digitalWrite(LED_GREEN, LOW);
  digitalWrite(LED_BLUE, HIGH);
  digitalWrite(LED_RED, HIGH);
#if defined(USBCON) && !defined(USE_TINYUSB)
  USBDevice.attach();
#endif

  SerialUSB.print("Waking up in ");
  SerialUSB.print(sleepMS, DEC);
  SerialUSB.println(" milliseconds.");
  SerialUSB.println();
}
