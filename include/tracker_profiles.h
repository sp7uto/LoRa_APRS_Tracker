// SP7UTO extension; GPL-3.0-or-later
#ifndef TRACKER_PROFILES_H
#define TRACKER_PROFILES_H
#include <cstring>
constexpr int TRACKER_PROFILE_COUNT = 4;
inline bool validTrackerCallsign(const char* s) {
    if (!s) return false;
    int n=0;
    while (*s && *s!='-') {
        if (!((*s>='A' && *s<='Z') || (*s>='0' && *s<='9')) || ++n>6) return false;
        ++s;
    }
    if (!n) return false;
    if (!*s) return true;
    ++s;
    if (*s<'0' || *s>'9') return false;
    int ssid=*s++-'0';
    if (*s) {
        if (!ssid || *s<'0' || *s>'9') return false;
        ssid=ssid*10+(*s++-'0');
    }
    return !*s && ssid<=15;
}
inline bool usableTrackerCallsign(const char* s) {
    return validTrackerCallsign(s) && std::strncmp(s,"NOCALL",6)!=0;
}
#endif
