// SP7UTO extension; GPL-3.0-or-later
#ifndef TRACKER_OWN_FRAMES_H
#define TRACKER_OWN_FRAMES_H
#include <cstring>
inline char ownFrameUpper(char c) { return c >= 'a' && c <= 'z' ? char(c - 'a' + 'A') : c; }
// Match the complete TNC2 source address, including SSID; never inspect the payload.
inline bool isOwnFrameSource(const char* frame, const char* callsign) {
    if (!frame || !callsign || !*callsign) return false;
    const char* end = std::strchr(frame, '>');
    if (!end || static_cast<size_t>(end-frame) != std::strlen(callsign)) return false;
    for (; frame < end; ++frame, ++callsign)
        if (ownFrameUpper(*frame) != ownFrameUpper(*callsign)) return false;
    return true;
}
#endif
