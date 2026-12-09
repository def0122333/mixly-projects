
#include <WiFi.h>
#include "Adafruit_MQTT.h"
#include "Adafruit_MQTT_Client.h"
WiFiClient client;

String item;
Adafruit_MQTT_Client mqtt(&client, "iot.dfrobot.com.cn", 1883, "c6UsFfSNR", "5e8sKfSHgz");
void MQTT_connect() {
  int8_t ret;
  if (mqtt.connected()) {
    return;
  }
  Serial.print("Connecting to MQTT... ");
  uint8_t retries = 3;
  while ((ret = mqtt.connect()) != 0) {
    Serial.println(mqtt.connectErrorString(ret));
    Serial.println("Retrying MQTT connection in 5 seconds...");
    mqtt.disconnect();
    delay(5000);
    retries--;
    if (retries == 0) {
      while (1);
    }
  }
  Serial.println("MQTT Connected!");
}

Adafruit_MQTT_Subscribe MQTT_Topic_Topic_0 = Adafruit_MQTT_Subscribe(&mqtt,"Topic_0");

void _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_BC_80() {
  digitalWrite(17,HIGH);
  digitalWrite(39,HIGH);
}

void _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_85_B3() {
  digitalWrite(17,LOW);
  digitalWrite(39,LOW);
}

void _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_BC_80() {
  digitalWrite(16,HIGH);
  digitalWrite(38,HIGH);
}

void _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_85_B3() {
  digitalWrite(16,LOW);
  digitalWrite(38,LOW);
}

void _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_BC_80() {
  digitalWrite(15,HIGH);
  digitalWrite(37,HIGH);
}

void _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_85_B3() {
  digitalWrite(15,LOW);
  digitalWrite(37,LOW);
}

void NS() {
  _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_BC_80();
  _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_BC_80();
}

void _E5_85_A8_E5_85_B3() {
  _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_85_B3();
  _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_85_B3();
  _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_85_B3();
  _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_85_B3();
  _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_85_B3();
  _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_85_B3();
}

void _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_BC_80() {
  digitalWrite(12,HIGH);
  digitalWrite(42,HIGH);
}

void _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_85_B3() {
  digitalWrite(12,LOW);
  digitalWrite(42,LOW);
}

void _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_BC_80() {
  digitalWrite(11,HIGH);
  digitalWrite(41,HIGH);
}

void _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_85_B3() {
  digitalWrite(11,LOW);
  digitalWrite(41,LOW);
}

void _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_BC_80() {
  digitalWrite(10,HIGH);
  digitalWrite(40,HIGH);
}

void _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_85_B3() {
  digitalWrite(10,LOW);
  digitalWrite(40,LOW);
}

void EW() {
  _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_BC_80();
  _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_BC_80();
}

void STOP() {
  _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_BC_80();
  _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_BC_80();
}

void setup(){
  pinMode(17, OUTPUT);
  pinMode(39, OUTPUT);
  pinMode(16, OUTPUT);
  pinMode(38, OUTPUT);
  pinMode(15, OUTPUT);
  pinMode(37, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(42, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(41, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(40, OUTPUT);
  WiFi.begin("HUAWEI-PLK", "PLK123456");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("Local IP:");
  Serial.print(WiFi.localIP());

  Serial.begin(9600);
  item = "ATUO";
  if (WiFi.status()) {
    Serial.println("WIFI已连接，ip地址为：");
    Serial.println(WiFi.localIP());

  } else {
    Serial.println("WIFI连接失败");

  }
  mqtt.subscribe(&MQTT_Topic_Topic_0);
}

void loop(){
  if (item == "ATUO") {
    _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_BC_80();
    _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_BC_80();
    vTaskDelay(10000);
    _E5_8D_97_E5_8C_97_E7_BB_BF_E7_81_AF_E5_85_B3();
    for (int i = 1; i <= 3; i = i + (1)) {
      _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_BC_80();
      vTaskDelay(500);
      _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_85_B3();
      vTaskDelay(500);
    }
    _E4_B8_9C_E8_A5_BF_E7_BA_A2_E7_81_AF_E5_85_B3();
    _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_BC_80();
    _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_BC_80();
    vTaskDelay(10000);
    _E4_B8_9C_E8_A5_BF_E7_BB_BF_E7_81_AF_E5_85_B3();
    for (int i = 1; i <= 3; i = i + (1)) {
      _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_BC_80();
      vTaskDelay(500);
      _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_85_B3();
      vTaskDelay(500);
    }
    _E5_8D_97_E5_8C_97_E7_BA_A2_E7_81_AF_E5_85_B3();

  }

  MQTT_connect();

  Adafruit_MQTT_Subscribe *subscription;
  while ((subscription = mqtt.readSubscription(200))) {
    if (subscription ==&MQTT_Topic_Topic_0) {
      Serial.println("接收到消息：");
      item = (char *)MQTT_Topic_tR_Zl5rDR.lastread;
      Serial.println(item);
      _E5_85_A8_E5_85_B3();
      for (int i = 1; i <= 3; i = i + (1)) {
        _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_BC_80();
        _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_BC_80();
        vTaskDelay(500);
        _E4_B8_9C_E8_A5_BF_E9_BB_84_E7_81_AF_E5_85_B3();
        _E5_8D_97_E5_8C_97_E9_BB_84_E7_81_AF_E5_85_B3();
        vTaskDelay(500);
      }
      _E5_85_A8_E5_85_B3();
      if (item == "ATUO") {
        item = "ATUO";

      } else if (item == "NS") {
        item = "NS";
        NS();
      } else if (item == "EW") {
        item = "EW";
        EW();
      } else if (item == "STOP") {
        item = "STOP";
        STOP();
      }

    }
  }

}