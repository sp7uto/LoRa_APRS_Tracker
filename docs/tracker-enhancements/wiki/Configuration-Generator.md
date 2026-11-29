# Generator konfiguracji / Configuration generator

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

[**Uruchom generator / Launch configuration generator**](https://sp7uto.github.io/LoRa_APRS_iGate/config-generator/) — GitHub Pages.

[Samodzielny HTML / Standalone HTML](https://github.com/sp7uto/LoRa_APRS_iGate/blob/feature/wifi-network-management/docs/config-generator/index.html) · [Pełna instrukcja iGate / Full iGate manual](https://github.com/sp7uto/LoRa_APRS_iGate/wiki/Configuration-Generator) · [Źródło instrukcji / Manual source](https://github.com/sp7uto/LoRa_APRS_iGate/blob/feature/wifi-network-management/docs/wifi-network-management/wiki/Configuration-Generator.md)

## Polski

Generator jest wspólnym narzędziem obu forków SP7UTO. Działa lokalnie w przeglądarce; nie łączy się z radiem i nie wysyła konfiguracji na serwer. Najnowsza publikacja GitHub Pages wymaga potwierdzenia. Można pobrać surowy HTML (Download raw file) i otworzyć offline.

### Wybór urządzenia i firmware

| Urządzenie | Firmware | Profile beacon |
| --- | --- | --- |
| Tracker/TNC | CA2RXU Original | 3 |
| Tracker/TNC | SP7UTO Enhanced (eksperymentalny) | 4 |
| iGate/Digipeater | CA2RXU lub SP7UTO | Beacon stacji |

Dla Trackera wybierz także płytkę (Heltec V3/V3.1 GPS, TNC bez GPS lub inną po weryfikacji pasma i GPIO). Oba warianty Trackera mają cztery profile radiowe LoRa. Nie zamieniaj JSON iGate i Trackera.

### Nowa konfiguracja

1. Wybierz Tracker, firmware oraz sprzęt.
2. Podaj własny znak bazowy bez SSID i wybierz profil startowy.
3. Wybierz pozostałe profile; w SP7UTO czwarty typ jest dobierany automatycznie.
4. Wybierz profil RF i opcjonalnie BLE/KISS (NMEA OFF).
5. Utwórz konfigurację do edycji, sprawdź wszystkie parametry, potwierdź sprzęt i RF, zweryfikuj różnice i pobierz JSON.

| Przykład | Symbol | SmartBeacon |
| --- | --- | --- |
| SP7UTO-4 Rower | `/b` | 1 |
| SP7UTO-7 Biegacz | `/[` | 0 |
| SP7UTO-9 Samochód | `/>` | 2 |
| SP7UTO-6 Pociąg | `/=` | 2 |

SSID -6 to lokalna propozycja, nie obowiązkowy standard kolejowy. Symbol /= oznacza lokomotywę. Dedykowany algorytm kolejowy pozostaje planowany.

### Import, migracja i eksport

- Wczytaj istniejącą kopię Trackera. Generator zachowuje nieznane pola i hasła; brakujące pola uzupełnia się jawnie.
- Import sugeruje firmware na podstawie liczby profili, lecz nie wykrywa firmware w urządzeniu.
- Migracja 3→4: wybierz SP7UTO, dodatkowy typ i „Dodaj profil”. Trzy istniejące profile, RF i hasła pozostają bez zmian; duplikat znaku jest blokowany.
- Zmiana na CA2RXU nie usuwa czwartego profilu; eksport niezgodnego pliku jest blokowany.
- Walidacja sprawdza znaki (bez spacji), SSID, parametry RF i zgodność liczby profili. Podsumowanie maskuje hasła, lecz JSON zawiera je jawnie.
- Przed wgraniem wykonaj kopię urządzenia. W jego WebUI wybierz Restore, sprawdź ustawienia, dopiero wtedy Save. Nie instaluj wersji eksperymentalnej na urządzeniu produkcyjnym przed testami.

Wariant SP7UTO eksportuje plik z sufiksem -SP7UTO.json. Oryginalny CA2RXU zachowuje dotychczasową nazwę. Testy fizyczne pozostają wymagane.

## English

The generator is shared by both SP7UTO forks. It runs locally in the browser, does not connect to the radio and does not send configuration data to a server. Latest GitHub Pages deployment is unconfirmed. Download the raw standalone HTML for offline use.

### Device and firmware selection

Choose Tracker/TNC and CA2RXU Original (3 beacon slots) or SP7UTO Enhanced (4 experimental slots), then the board (Heltec V3/V3.1 GPS, no-GPS TNC, or another verified board). Both tracker variants use four LoRa radio profiles. iGate/Digipeater has a separate JSON schema; do not interchange backups.

### New configuration

1. Select Tracker, firmware and hardware.
2. Enter your own base callsign without SSID and select the startup profile.
3. Select the remaining profiles; the fourth preset is appended automatically for SP7UTO.
4. Choose the RF preset and optional BLE/KISS (NMEA OFF).
5. Create editable configuration, review settings and masked differences, confirm hardware/RF, validate and download JSON.

The table above lists bicycle, runner, car and train presets. Train uses the locomotive symbol /= and the Car/Fast SmartBeacon preset (2); SSID -6 is a local suggestion, not a mandatory railway standard. A dedicated train algorithm is planned.

### Import, migration and export

- Import an existing tracker backup. Unknown fields and passwords are retained; missing fields are filled explicitly.
- Import suggests a firmware variant by slot count, not installed firmware detection.
- For 3→4 migration select SP7UTO, choose an additional preset and click Add profile. Existing three slots, RF and credentials remain intact; duplicate callsigns are blocked.
- Selecting CA2RXU never deletes the fourth profile; mismatched export is blocked.
- Validate callsigns without spaces, SSID, RF and slot count. Review masks secrets but exported JSON contains plaintext passwords.
- Back up the device; use Restore in its WebUI, inspect settings, then Save. Do not deploy experimental firmware to production before testing.

SP7UTO exports use the -SP7UTO.json suffix; CA2RXU retains its existing filename. Physical hardware tests are still required.

## Powiązane strony / Related pages

- [Configuration](Configuration)
- [Tracker Profiles](Tracker-Profiles)
- [Backup and Restore](Backup-and-Restore)
- [Mobile Applications](Mobile-Applications)
- [iGate Integration](iGate-Integration)
