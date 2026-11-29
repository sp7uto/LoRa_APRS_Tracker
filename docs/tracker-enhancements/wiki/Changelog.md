# Historia zmian / Changelog

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

v0.1.0-dev: cztery profile, migracja, walidacja znaków i indeksów, profil pociągu wykorzystujący algorytm samochodu. Status: kod rozwojowy; testy sprzętowe oczekują.

## English

v0.1.0-dev: four profiles, migration, callsign and index validation, train profile using car preset. Status: development code; hardware tests pending.

- PL/EN: Shared Web Installer iGate/Tracker, checked factory image catalog and reciprocal links. / Wspólny programator USB iGate i Trackera, kontrola obrazów i wzajemne odnośniki.

- PL/EN: Hardware Information (menu + WebUI + read-only JSON endpoint). Compiled target is separated from detected MCU parameters; PCB revision not autodetected. / Informacje sprzętowe z rozróżnieniem wariantu kompilacji i wykrytych parametrów MCU. Kompilacja Heltec V3 GPS zaliczona; testy fizyczne oczekują / Heltec V3 GPS build passed; hardware tests pending. [Hardware Information](Hardware-Information).

- PL/EN: Accept own frames (Bluetooth), backward-compatible ON default; filters app-bound own RF frames and local BLE beacon echo. / Przełącznik przekazywania własnych ramek do aplikacji; domyślnie ON. Testy sprzętowe oczekują / hardware tests pending.

- Startup LoRa profile: optional fixed boot RF slot, legacy Last used preserved. / Domyślny profil radiowy przy uruchomieniu, zachowanie starszych ustawień.
