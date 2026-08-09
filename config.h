/************************ Adafruit IO Config *******************************/

// visit io.adafruit.com if you need to create an account,
// or if you need your Adafruit IO key.
#define IO_USERNAME  "USUARIO"
#define IO_KEY       "KEY EN ADFRUIT"

/******************************* WIFI **************************************/

#define WIFI_SSID "ACA EL NOMBRE DEL WIFI"
#define WIFI_PASS "ACA LA PASSWORD"

//#define WIFI_SSID "XXX"
//#define WIFI_PASS "XXX"

// comment out the following lines if you are using fona or ethernet
#include "AdafruitIO_WiFi.h"

AdafruitIO_WiFi io(IO_USERNAME, IO_KEY, WIFI_SSID, WIFI_PASS);
