# Generator konfiguracji / Configuration generator

**Dokumentacja centralna / Canonical guide:** [LoRa APRS Tools Wiki](https://github.com/sp7uto/LoRa_APRS_Tools/wiki/Configuration-Generator). This page retains device-specific guidance. / Ta strona zachowuje instrukcje dotyczące urządzenia.

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

[**Uruchom generator / Launch configuration generator**](https://sp7uto.github.io/LoRa_APRS_Tools/config-generator/) — GitHub Pages.

[Web Installer iGate / Tracker](https://sp7uto.github.io/LoRa_APRS_Tools/web-installer/) — separate USB installer / oddzielny programator USB.

[Samodzielny HTML / Standalone HTML](https://github.com/sp7uto/LoRa_APRS_Tools/blob/main/docs/config-generator/index.html) · [Pełna instrukcja Tools / Full Tools manual](https://github.com/sp7uto/LoRa_APRS_Tools/wiki/Configuration-Generator) · [Źródło instrukcji / Manual source](https://github.com/sp7uto/LoRa_APRS_Tools/blob/main/wiki/Configuration-Generator.md)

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

## Migracja CA2RXU → SP7UTO / Migration from CA2RXU to SP7UTO

PL: Wspólny [konfigurator](https://sp7uto.github.io/LoRa_APRS_Tools/config-generator/) pozwala wczytać oryginalny JSON CA2RXU i przygotować osobny plik dla eksperymentalnego forka SP7UTO. Nie zmienia pliku wejściowego ani firmware urządzenia. Wybierz właściwy typ urządzenia, zaimportuj kopię i ustaw docelowy firmware SP7UTO. 

EN: The shared [generator](https://sp7uto.github.io/LoRa_APRS_Tools/config-generator/) imports an original CA2RXU JSON and produces a separate file for the experimental SP7UTO fork. Neither the input file nor device firmware is changed. Select the matching device type, import its backup and choose SP7UTO as the target firmware.

| Typ / Device | Operacja / Action | Plik wynikowy / Output |
| --- | --- | --- |
| Tracker | Dodaj profil / Append profile (3 → 4) | `TrackerConfigurationModified-SP7UTO.json` |
| iGate | Migruj do SP7UTO — uzupełnij pola forka / Migrate to SP7UTO — add fork fields | `iGateConfigurationModified-SP7UTO.json` |

### Tracker: trzy → cztery profile / Three → four slots

PL: W trybie Tracker wczytaj kopię CA2RXU, wybierz sprzęt i SP7UTO Enhanced Fork, wybierz brakujący profil (np. pociąg) i kliknij **Dodaj profil**. Generator wyprowadza znak bazowy z pierwszego profilu, blokuje duplikat znaku i zachowuje pozostałe trzy profile, ich kolejność, parametry LoRa, hasła, GPS, BLE i nieznane klucze. Przykładowy czwarty profil: SP7UTO-6, symbol `/=`, SmartBeacon 2 (Car/Fast). Import sugeruje wariant według liczby profili, nie wykrywa firmware urządzenia. Sprawdź ustawienia, potwierdź RF/sprzęt, zweryfikuj konfigurację i pobierz JSON.

EN: In Tracker mode import the CA2RXU backup, select hardware and SP7UTO Enhanced Fork, choose a missing preset (e.g. train) and click **Append profile**. The generator derives the base callsign from the first profile, blocks duplicate callsigns, preserves the original three slots and their order, LoRa, passwords, GPS, BLE and unknown keys. Example fourth profile: SP7UTO-6, symbol `/=`, SmartBeacon 2 (Car/Fast). Import suggests the target by slot count, not actual device firmware. Review settings, confirm RF/hardware, validate and download JSON.

### iGate: uzupełnienie pól forka / Add fork fields

PL: W trybie iGate wczytaj kopię CA2RXU, wybierz SP7UTO Enhanced Fork i kliknij **Migruj do SP7UTO — uzupełnij pola forka**. Dodawane są tylko brakujące ustawienia; istniejące wartości nie są nadpisywane. Kolejna migracja nie powiela pól. Dotychczasowe sieci i ich kolejność, hasła, znak, pozycja, APRS-IS/passcode, TX, digi, MQTT i nieznane klucze pozostają zachowane w JSON. Jeśli nie ma sekcji TNC, generator dodaje ją z wartościami domyślnymi.

EN: In iGate mode import the CA2RXU backup, select SP7UTO Enhanced Fork and click **Migrate to SP7UTO — add fork fields**. Only missing settings are added, existing values are never overwritten. Repeated migration is idempotent. Networks and their order, credentials, callsign, position, APRS-IS/passcode, TX, digi, MQTT and unknown keys are retained in the JSON. If TNC is absent, the generator adds the default TNC section.

| Nowe pole / New field | Domyślnie / Default |
| --- | --- |
| `wifi.AP[].dhcp` | true |
| `wifi.AP[].ip`, `gateway`, `subnet`, `dns1`, `dns2` | Empty / Puste |
| `wifi.aprsFailover` | false |
| `tnc.tcpAllowlist` | Empty / Pusta |
| `tnc.tcpInjection` | false |
| `tnc.mqttStats` | false |

PL: Pusta lista IPv4 pozwala na odbiór przez klientów TCP w zaufanej sieci, nie na nadawanie. Dotychczasowy klient KISS TCP może utracić możliwość nadawania do czasu jawnego włączenia injection i wpisania jego adresu IPv4. Nie włączaj nowych funkcji automatycznie. Sprawdź różnice i przeprowadź walidację przed eksportem. W przypadku urządzeń RP2350/Ethernet ten tryb nie jest obsługiwany.

EN: Empty IPv4 allowlist permits TCP reception on a trusted network, not transmission. Existing KISS TCP clients may lose transmission capability until injection is explicitly enabled and their IPv4 addresses are listed. Do not automatically enable new features. Review differences and validate before export. RP2350/Ethernet backups are not supported by this mode.

### Bezpieczny import i powrót / Safe restore and rollback

PL: Zachowaj oryginalny JSON i firmware poza urządzeniem. Podsumowanie maskuje hasła, ale plik JSON zawiera je jawnie. Generator pracuje lokalnie i nie aktualizuje urządzenia. Przywracaj zmodyfikowany JSON tylko do odpowiedniego forka po weryfikacji sprzętowej; Restore → sprawdzenie → Save. Eksport czterech profili Trackera lub znanych pól iGate SP7UTO do CA2RXU jest blokowany; nie ma automatycznego usuwania danych. Powrót: oryginalny firmware i oryginalna kopia JSON. Zachowanie nieznanych pól przez generator nie gwarantuje ich zachowania przez firmware po Save. Test logiki generatora wykonano, fizyczne testy migracji pozostają wymagane.

EN: Keep the original JSON and firmware separately. Diff review masks passwords, but JSON stores them in plaintext. The generator runs locally and does not update the device. Restore the migrated JSON only to the matching fork after hardware verification; Restore → inspect → Save. Export of four tracker slots or known iGate fork fields to CA2RXU is blocked; no automatic destructive downgrade. Rollback uses original firmware and original JSON. Unknown fields preserved by the generator may be discarded by firmware on Save. Generator logic has been tested; physical migration tests are still required.

[Tracker Wiki](https://github.com/sp7uto/LoRa_APRS_Tracker/wiki) · [iGate Wiki](https://github.com/sp7uto/LoRa_APRS_iGate/wiki)

## Powiązane strony / Related pages

- [Configuration](Configuration)
- [Tracker Profiles](Tracker-Profiles)
- [Backup and Restore](Backup-and-Restore)
- [Mobile Applications](Mobile-Applications)
- [iGate Integration](iGate-Integration)
