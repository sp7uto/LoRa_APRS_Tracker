# Testy / Testing

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Test hosta: `g++ -std=c++11 -Wall -Wextra -Werror -Iinclude tests/tracker_profiles.cpp -o /tmp/tracker-profiles && /tmp/tracker-profiles`. Następnie kompilacja Heltec V3. Testy sprzętowe: migracja 3→4, zapis i restart, przełączenie czterech profili, pomijanie NOCALL, błędne SSID/spacja, odbiór i TX, APRS-IS, backup i powrót. Nie oznaczaj testu jako zaliczony bez wyniku.

## English

Host test: `g++ -std=c++11 -Wall -Wextra -Werror -Iinclude tests/tracker_profiles.cpp -o /tmp/tracker-profiles && /tmp/tracker-profiles`. Then build Heltec V3. Hardware tests: 3→4 migration, save/reboot, cycle four slots, skip NOCALL, invalid SSID/space, RX/TX, APRS-IS, backup and rollback. Do not mark tests passed without evidence.
