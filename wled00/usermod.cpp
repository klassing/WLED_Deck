#include "wled.h"
/*
 * This v1 usermod file allows you to add own functionality to WLED more easily
 * See: https://github.com/Aircoookie/WLED/wiki/Add-own-functionality
 * EEPROM bytes 2750+ are reserved for your custom use case. (if you extend #define EEPSIZE in const.h)
 * If you just need 8 bytes, use 2551-2559 (you do not need to increase EEPSIZE)
 *
 * Consider the v2 usermod API if you need a more advanced feature set!
 */

//Use userVar0 and userVar1 (API calls &U0=,&U1=, uint16_t)

//gets called once at boot. Do all initialization that doesn't depend on network here
void userSetup()
{
    // Pin definitions
    const uint8_t LED1_RS485_nSE_3V3 = 25;
    const uint8_t LED2_RS485_nSE_3V3 = 13;
    const uint8_t LED3_RS485_nSE_3V3 = 26;
    const uint8_t LED4_RS485_nSE_3V3 = 2;
    const uint8_t LED5_RS485_nSE_3V3 = 22;

    // Configure all to be RS485
    pinMode(LED1_RS485_nSE_3V3, OUTPUT);
    pinMode(LED2_RS485_nSE_3V3, OUTPUT);
    pinMode(LED3_RS485_nSE_3V3, OUTPUT);
    pinMode(LED4_RS485_nSE_3V3, OUTPUT);
    pinMode(LED5_RS485_nSE_3V3, OUTPUT);

    digitalWrite(LED1_RS485_nSE_3V3, HIGH);
    digitalWrite(LED2_RS485_nSE_3V3, HIGH);
    digitalWrite(LED3_RS485_nSE_3V3, HIGH);
    digitalWrite(LED4_RS485_nSE_3V3, HIGH);
    digitalWrite(LED5_RS485_nSE_3V3, HIGH);

}

//gets called every time WiFi is (re-)connected. Initialize own network interfaces here
void userConnected()
{

}

//loop. You can use "if (WLED_CONNECTED)" to check for successful connection
void userLoop()
{

}
