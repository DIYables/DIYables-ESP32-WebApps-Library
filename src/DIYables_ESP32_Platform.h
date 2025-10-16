#ifndef ESP32_PLATFORM_H
#define ESP32_PLATFORM_H


/**
 * ESP32 Platform Implementation
 * 
 * This header includes all the ESP32 specific implementations
 * for the DIYables ESP32 WebApps Library platform abstraction system.
 * 
 * This file should only be included when compiling for ESP32.
 */

// Include ESP32 specific implementations
#include "ESP32ServerFactory.h"
#include "ESP32NetworkProvider.h"
#include "ESP32WebServer.h"
#include "ESP32WebSocketServer.h"
#include "ESP32WebClient.h"
#include "ESP32WebSocket.h"


#endif // ESP32_PLATFORM_H
