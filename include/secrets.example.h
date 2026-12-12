// Plantilla de credenciales.
// Copiá este archivo como include/secrets.h y completá tus valores reales.
// include/secrets.h está en .gitignore: NUNCA lo subas al repositorio.

#ifndef SECRETS_H
#define SECRETS_H

// 1. Configuración de WiFi
//    (en el simulador Wokwi se usa SSID "Wokwi-GUEST" y contraseña vacía "")
#define WIFI_SSID       "TU_RED_WIFI"
#define WIFI_PASSWORD   "TU_PASSWORD_WIFI"

// 2. Configuración de Telegram (token que entrega @BotFather)
#define BOT_TOKEN       "123456789:REEMPLAZAR_POR_TU_TOKEN"

// 3. Configuración de ThingSpeak (Write API Key del canal)
#define THINGSPEAK_API_KEY "TU_WRITE_API_KEY"

#endif // SECRETS_H
