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

## Próba beacona po zamknięciu aplikacji / Beacon after mobile disconnect

| Etap / Step | Dowód / Evidence |
|---|---|
| 1. Przygotowanie / Baseline | PL: Zapisz wersje, model, wybrany profil APRS i numer slotu radiowego. Zachowaj eksport lokalnie. Użyj już działającej konfiguracji stacji. EN: Record revisions, board, APRS profile and radio slot. Keep the export private and use the station's existing working configuration. |
| 2. Telefon połączony / Phone connected | PL: Zapisz czas i źródłowy znak beacona odebranego przez lokalne radio iGate. Oddziel echo KISS od odbioru radiowego. EN: Record time and source callsign from the iGate RF receive log. Record any local KISS echo separately. |
| 3. Telefon rozłączony / Phone disconnected | PL: Zamknij aplikację, sprawdź stan połączenia Bluetooth na trackerze i zachowaj warunki GPS oraz bieżący profil. Poczekaj na następny beacon zgodnie z interwałem lub SmartBeaconing. EN: Close the app, check the Tracker Bluetooth connection state, retain the GPS conditions and profile, and wait according to the active beacon policy. |
| 4. Ocena / Result | PL: Potwierdzeniem jest nowa ramka w lokalnym logu RF iGate po czasie rozłączenia, z właściwym znakiem i SSID. Przy braku ramki odnotuj fix GPS, czas obserwacji, ostatni beacon i profil. EN: Pass requires a new RF reception at the local iGate after disconnection with the expected source and SSID. If absent, record GPS fix, observation window, last beacon and profile. |

PL: Osobno sprawdź `Accept own frames` po ponownym połączeniu telefonu. Kod porównuje źródło ramki wraz z SSID z zapisanymi znakami profili i steruje także echem lokalnego beacona. Zapisz oddzielnie wyniki dla własnego źródła, innego SSID spoza profili oraz obcej stacji. Przywróć ustawienie początkowe. Dane z APRS-IS mogą uzupełnić zapis z odbiornika.

EN: Reconnect the phone for the separate `Accept own frames` check. The code compares the source including SSID with the configured beacon callsigns and also controls local beacon echo. Record the results for an own source, an SSID outside the configured profiles and an unrelated station. Restore the initial setting. APRS-IS observations can supplement the local receiver log.
