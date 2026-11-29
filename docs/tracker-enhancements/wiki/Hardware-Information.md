# Informacje sprzętowe / Hardware Information

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

[Sprzęt / Hardware](Hardware) · [Obsługa przycisków / Button Guide](Button-Guide) · [Konfiguracja / Configuration](Configuration) · [Testy / Testing](Testing)

## Polski

Hardware Information jest funkcją diagnostyczną tylko do odczytu. Rozróżnia wariant kompilacji firmware, parametry odczytane z ESP32 i ustawienia zapisane w konfiguracji. Nie wykrywa automatycznie fizycznej rewizji PCB. Nie zapisuje konfiguracji, nie przełącza GPIO ani nie inicjuje dodatkowego TX.

### Menu OLED

Na ekranie głównym dwukrotnie naciśnij PRG, wybierz Configuration i zatwierdź długim naciśnięciem. Krótkimi naciśnięciami wybierz Hardware Info, następnie zatwierdź długim. W trybie Simplified Tracker Mode menu PRG nie jest dostępne.

| Ekran | Zawartość |
| --- | --- |
| HW INFO 1/3 | Wariant PlatformIO, wersja firmware, informacja o konieczności odczytu oznaczenia PCB |
| HW INFO 2/3 | Model i rewizja MCU, rozmiar flash, liczba rdzeni, wolny heap |
| HW INFO 3/3 | Deklarowany układ LoRa, piny GPS, aktywne poziomy VEXT i ADC |

1× PRG: kolejna strona (cyklicznie); 2×: ekran główny; długi: powrót do pozycji Hardware Info w menu. Klawiatura: góra/dół przełącza strony, lewo/prawo powraca do pozycji menu. Obowiązuje standardowe wygaszanie menu.

### WebUI i API

W trybie konfiguracji Wi-Fi otwórz panel urządzenia i wybierz osobną zakładkę **Hardware Information**. Przycisk Refresh pobiera aktualne dane. Nie trzeba naciskać Save. Interfejs JSON: `GET /hardware-info.json` (domyślnie `http://192.168.4.1/hardware-info.json`). W zwykłym trybie pracy, gdy serwer Wi-Fi jest wyłączony, endpoint nie jest dostępny.

| Kategoria | Dane |
| --- | --- |
| Kompilacja | buildTarget, firmware, versionDate, buildTime |
| Odczyt z ESP32 | chipModel, chipRevision, cores, flashBytes, psramBytes, freeHeapBytes |
| Deklaracja sprzętowa | radioTarget, gpsPins, vextPin/vextActiveLevel, adcPin/adcActiveLevel (jeśli zdefiniowane) |
| Konfiguracja | gpsDisabledInConfig, profileCount |
| Fizyczna rewizja PCB | pcbRevision: Not detected; inspect PCB |

Wolna pamięć heap jest wartością chwilową, a nie całkowitym rozmiarem RAM. Wariant LoRa/GPS i mapowanie GPIO są deklaracjami kompilacji, nie testem obecności modułów. W trybie Wi-Fi nie jest wykonywany dodatkowy test GPS. Rewizja MCU nie jest rewizją PCB.

### Heltec V3 + GPS DIY

| Wariant fizyczny | Docelowy build |
| --- | --- |
| V3.0 / V3.1 GPS | `heltec_wifi_lora_32_V3_GPS` |
| V3.2 GPS | `heltec_wifi_lora_32_V3_2_GPS` |

W obu wariantach GPS RX/TX to GPIO47/48, VEXT GPIO36, ADC GPIO37. V3/V3.1: VEXT HIGH, ADC LOW; V3.2: VEXT LOW, ADC HIGH (zgodnie z kodem sterowania zasilaniem). Wybierz zgodny wariant po sprawdzeniu oznaczenia laminatu. Nie zmieniaj firmware tylko na podstawie rewizji MCU.

## English

Hardware Information is read-only diagnostics. It distinguishes the compiled firmware target, runtime ESP32 parameters and stored configuration. Physical PCB revision is not autodetected. No configuration writes, GPIO switching or additional RF transmissions are initiated.

### OLED menu

Double-press PRG on the main screen, select Configuration and long-press to enter. Short-press to Hardware Info and long-press to open. PRG menu navigation is unavailable in Simplified Tracker Mode.

The three screens show (1) PlatformIO target and firmware version, (2) MCU model/revision, flash size, cores and free heap, (3) declared radio, GPS pins and VEXT/ADC active levels. Single PRG cycles pages, double returns home, long returns to the Hardware Info menu item. Keyboard up/down cycles pages; left/right returns to the menu item. Standard menu timeout applies.

### WebUI and API

Open the device WebUI in Wi-Fi configuration mode and select **Hardware Information**. Refresh requests current values; no Save required. Read-only `GET /hardware-info.json`, default `http://192.168.4.1/hardware-info.json`. Not available during normal operation when the Wi-Fi server is off. The table above describes all returned fields. Free heap is a runtime measurement, not total RAM; radio/GPS target and pin mappings are compile-time declarations, not proof of actual peripheral presence. No additional live GPS probe is performed. MCU revision is not PCB revision.

For Heltec V3/V3.1 with DIY GPS use `heltec_wifi_lora_32_V3_GPS`; V3.2 GPS uses `heltec_wifi_lora_32_V3_2_GPS`. Both declare GPS RX/TX GPIO47/48, VEXT GPIO36 and ADC GPIO37. V3/V3.1 uses VEXT HIGH and ADC LOW; V3.2 reverses these levels. Verify physical board markings before choosing firmware.

## Stan testów / Validation status

- [Kompilacja Heltec V3 GPS / Heltec V3 GPS CI](https://github.com/sp7uto/LoRa_APRS_Tracker/actions/runs/46222427656): success.
- Fizyczny test OLED, WebUI, JSON i zgodności rewizji PCB: oczekuje. / Physical OLED, WebUI, JSON and PCB compatibility testing: pending.

[Implementation commit c2be3fa](https://github.com/sp7uto/LoRa_APRS_Tracker/commit/c2be3fa2849f3222222ccc10b15550a3fdb7d39f) · [Hardware info source](https://github.com/sp7uto/LoRa_APRS_Tracker/blob/feature/tracker-enhancements/include/hardware_info.h)
