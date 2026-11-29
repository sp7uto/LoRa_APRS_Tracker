#ifndef STARTUP_LORA_PROFILE_H
#define STARTUP_LORA_PROFILE_H
// 0 = remember last used; 1..4 = explicitly selected slot.
inline int selectStartupLoRaIndex(int configured, int saved, int count) {
    if (configured >= 1 && configured <= 4 && configured <= count) return configured - 1;
    return saved >= 0 && saved < count ? saved : 0;
}
#endif
