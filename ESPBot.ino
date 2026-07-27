#include <WiFi.h>
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// ---------------- WIFI ----------------
const char* ssid = "Thilakesh's Phone";
const char* password = "1234567890@TM37";

WiFiServer server(80);

// ---------------- PCA9685 ----------------
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// ---------------- L298N PINS ----------------
#define IN1 26
#define IN2 27
#define IN3 14
#define IN4 12

// ---------------- SERVO POSITIONS ----------------
int armUp = 450;
int armDown = 200;

// ---------------- SETUP ----------------
void setup() {

  Serial.begin(115200);
  delay(1000);

  Serial.println("Starting Robot...");

  // Motor pins
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // PCA9685
  pwm.begin();
  pwm.setPWMFreq(50);

  // Initial arm position
  moveArms(armDown);

  // WiFi connect
  WiFi.begin(ssid, password);

  Serial.print("Connecting");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  server.begin();
}

// ---------------- MOTOR FUNCTIONS ----------------
void stopM() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void back() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

// ---------------- SERVO FUNCTION ----------------
void moveArms(int pos) {

  int reversePos = 600 - pos;

  pwm.setPWM(0, 0, pos);
  pwm.setPWM(1, 0, reversePos);
}

// ---------------- LOOP ----------------
void loop() {

  WiFiClient client = server.available();

  if (client) {

    String req = client.readStringUntil('\r');
    client.flush();

    Serial.println(req);

    // ----- MOTOR CONTROL -----
    if (req.indexOf("/F") != -1) forward();

    if (req.indexOf("/B") != -1) back();

    if (req.indexOf("/L") != -1) left();

    if (req.indexOf("/R") != -1) right();

    if (req.indexOf("/S") != -1) stopM();

    // ----- SERVO CONTROL -----
    if (req.indexOf("/U") != -1) moveArms(armUp);

    if (req.indexOf("/D") != -1) moveArms(armDown);

    // ----- WEB PAGE -----
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println();

    client.println("<html><body>");
    client.println("<h2>Welcome Robot Control</h2>");

    client.println("<a href='/F'><button style='width:120px;height:50px;'>Forward</button></a><br><br>");

    client.println("<a href='/L'><button style='width:120px;height:50px;'>Left</button></a>");
    client.println("<a href='/R'><button style='width:120px;height:50px;'>Right</button></a><br><br>");

    client.println("<a href='/B'><button style='width:120px;height:50px;'>Backward</button></a><br><br>");

    client.println("<a href='/S'><button style='width:120px;height:50px;background:red;color:white;'>STOP</button></a><br><br>");

    client.println("<a href='/U'><button style='width:120px;height:50px;'>Arm UP</button></a>");

    client.println("<a href='/D'><button style='width:120px;height:50px;'>Arm DOWN</button></a>");

    client.println("</body></html>");

    client.stop();
  }
}
