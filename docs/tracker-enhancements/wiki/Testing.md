# Testy / Testing

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Test hosta: `g++ -std=c++11 -Wall -Wextra -Werror -Iinclude tests/tracker_profiles.cpp -o /tmp/tracker-profiles && /tmp/tracker-profiles`. Następnie kompilacja Heltec V3. Testy sprzętowe: migracja 3→4, zapis i restart, przełączenie czterech profili, pomijanie NOCALL, błędne SSID/spacja, odbiór i TX, APRS-IS, backup i powrót. Nie oznaczaj testu jako zaliczony bez wyniku.

## English

Host test: `g++ -std=c++11 -Wall -Wextra -Werror -Iinclude tests/tracker_profiles.cpp -o /tmp/tracker-profiles && /tmp/tracker-profiles`. Then build Heltec V3. Hardware tests: 3→4 migration, save/reboot, cycle four slots, skip NOCALL, invalid SSID/space, RX/TX, APRS-IS, backup and rollback. Do not mark tests passed without evidence.

## Hardware Information

PL: Kompilacja Heltec V3 GPS [c2be3fa](https://github.com/sp7uto/LoRa_APRS_Tracker/actions/runs/46222427656) zakończona sukcesem. Test fizyczny: przejście przez wszystkie 3 ekrany, powrót PRG, odświeżanie WebUI, GET JSON i porównanie konfiguracji przed/po. Zweryfikuj deklarowany target z rzeczywistym oznaczeniem PCB. Nie uznawaj odczytu MCU za identyfikację PCB.

EN: Heltec V3 GPS CI succeeded. Physical checks pending: all three pages and PRG exit, WebUI refresh, GET JSON and unchanged configuration before/after. Compare compiled target with actual PCB markings. [Hardware Information](Hardware-Information).

PL/EN: Accept own frames: host test `tests/own_frames.cpp`; test ON/OFF with local beacon, received own SSID, different SSID, external source, restart and older JSON. Verify application TX and RF RX/TX unchanged. Physical tests pending. / Sprawdź działanie ON/OFF, zapis po restarcie i brak zmian RF.

Startup LoRa profile: host test `tests/startup_lora_profile.cpp` checks 0–4 and invalid indices. Hardware: test legacy JSON, fixed PL after restart, manual change, reboot back to PL, Last used, backup/restore. / Test sprzętowy pozostaje do wykonania.
