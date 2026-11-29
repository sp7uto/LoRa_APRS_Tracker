// SP7UTO extension; GPL-3.0-or-later
#ifndef TRACKER_HARDWARE_INFO_H
#define TRACKER_HARDWARE_INFO_H
#include <Arduino.h>
#include <ArduinoJson.h>
#include "board_pinout.h"
#include "configuration.h"

#ifndef TRACKER_BUILD_TARGET
#define TRACKER_BUILD_TARGET "unknown"
#endif
extern String versionNumber;
extern String versionDate;
extern Configuration Config;
namespace HardwareInfo {
inline const char* radioTarget() {
#if defined(HAS_SX1262)
    return "SX1262";
#elif defined(HAS_SX1278)
    return "SX1278";
#elif defined(HAS_SX1276)
    return "SX1276";
#elif defined(HAS_SX1268)
    return "SX1268";
#else
    return "See build target";
#endif
}
inline const char* vextActive() {
#if defined(HELTEC_V3_2_GPS) || defined(HELTEC_V3_2_TNC)
    return "LOW";
#elif defined(HELTEC_V3_GPS) || defined(HELTEC_V3_TNC)
    return "HIGH";
#else
    return "See board";
#endif
}
inline const char* adcActive() {
#if defined(HELTEC_V3_2_GPS) || defined(HELTEC_V3_2_TNC)
    return "HIGH";
#elif defined(HELTEC_V3_GPS) || defined(HELTEC_V3_TNC)
    return "LOW";
#else
    return "See board";
#endif
}
inline String gpsTarget() {
#if defined(HAS_NO_GPS)
    return "No GPS target";
#elif defined(GPS_RX) && defined(GPS_TX)
    return String("RX") + GPS_RX + " TX" + GPS_TX;
#else
    return "See board";
#endif
}
inline void fill(JsonDocument& d) {
    d["buildTarget"] = TRACKER_BUILD_TARGET;
    d["firmware"] = versionNumber;
    d["versionDate"] = versionDate;
    d["buildTime"] = __DATE__ " " __TIME__;
    d["pcbRevision"] = "Not detected; inspect PCB";
    d["chipModel"] = ESP.getChipModel();
    d["chipRevision"] = ESP.getChipRevision();
    d["cores"] = ESP.getChipCores();
    d["flashBytes"] = ESP.getFlashChipSize();
    d["freeHeapBytes"] = ESP.getFreeHeap();
    d["psramBytes"] = ESP.getPsramSize();
    d["radioTarget"] = radioTarget();
    d["gpsPins"] = gpsTarget();
    d["gpsDisabledInConfig"] = Config.disableGPS;
#ifdef VEXT_CTRL
    d["vextPin"] = VEXT_CTRL;
    d["vextActiveLevel"] = vextActive();
#endif
#ifdef ADC_CTRL
    d["adcPin"] = ADC_CTRL;
    d["adcActiveLevel"] = adcActive();
#endif
    d["profileCount"] = Config.beacons.size();
}
}
#endif
