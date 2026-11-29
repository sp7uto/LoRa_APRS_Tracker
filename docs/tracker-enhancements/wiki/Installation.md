# Instalacja / Installation

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Najpierw wykonaj backup JSON i zachowaj oryginalny firmware. W gałęzi rozwojowej kompilacja: `pio run -e heltec_wifi_lora_32_V3_GPS`. Nie kasuj SPIFFS podczas migracji. Instalacja eksperymentalna dopiero po udanej kompilacji i przygotowaniu procedury powrotu.

## English

Back up JSON and retain upstream firmware first. Build the development branch with `pio run -e heltec_wifi_lora_32_V3_GPS`. Do not erase SPIFFS during migration. Experimental installation only after successful build and recovery preparation.

## Wspólny Web Installer / Shared Web Installer

[**Web Installer iGate / Tracker**](https://sp7uto.github.io/LoRa_APRS_Tools/web-installer/) · [Configuration Generator](https://sp7uto.github.io/LoRa_APRS_Tools/config-generator/)

PL: Wspólny programator USB obu forków SP7UTO na GitHub Pages iGate. Wybierz Tracker lub iGate i dokładny wariant płytki (GPS/TNC). Katalog obejmuje 16 środowisk (7 iGate, 9 Tracker); tylko obrazy po kompilacji i kontroli partycji, typu chipu, rozmiaru i SHA-256 są udostępniane. Brak obrazu blokuje instalację. CA2RXU kieruje do oficjalnych wydań, bez automatycznego flashowania. Wymaga HTTPS, Web Serial, ESP Web Tools 10.1.0; zalecany desktop Chrome/Edge. RP2350/UF2 wymaga BOOTSEL. Factory może skasować cały flash. Wykonaj kopię JSON i dwie zgodne kopie pełnego flash (porównaj SHA-256); sprawdź dokładny model, pojemność flash, GPS, pasmo LoRa i antenę. Identyfikacja chipu nie identyfikuje płytki. Przeglądarka sprawdza SHA-256 przed aktywacją USB. To kontrola integralności, nie podpis ani test sprzętowy. OTA jako osobny plik tylko przy odpowiednim drugim slocie aplikacji. Generator JSON działa niezależnie. Nie flashuj jedynego działającego urządzenia bez zweryfikowanego rollbacku.

EN: Shared USB installer for both SP7UTO forks on iGate GitHub Pages. Select Tracker or iGate and exact board/GPS/TNC variant. Catalog covers 16 build environments (7 iGate, 9 Tracker); only compiled images passing partition, chip, size and SHA-256 checks are offered. Missing images disable flashing. CA2RXU links to official releases rather than automatic flashing. Requires HTTPS, Web Serial, ESP Web Tools 10.1.0; desktop Chrome/Edge recommended. RP2350/UF2 requires BOOTSEL. Factory may erase all flash. Back up JSON and read full flash twice (compare SHA-256); verify board, flash capacity, GPS, band and antenna. Chip detection cannot identify the board. Browser checks SHA-256 before USB activation; integrity is not a signature or hardware test. OTA is separate and displayed only with a suitable second app slot. JSON generator is independent. Do not flash your only working device without verified rollback.

- [iGate Wiki](https://github.com/sp7uto/LoRa_APRS_iGate/wiki) · [iGate fork](https://github.com/sp7uto/LoRa_APRS_iGate/tree/feature/wifi-network-management)
- [Tracker Wiki](https://github.com/sp7uto/LoRa_APRS_Tracker/wiki)
- [Central build workflow](https://github.com/sp7uto/LoRa_APRS_Tools/actions/workflows/shared-web-installer.yml)
- [ESP Web Tools](https://esphome.github.io/esp-web-tools/) — thanks to ESPHome/Open Home Foundation and Ricardo Guzmán CA2RXU.

PL: Workflow i katalog obrazów znajdują się w niezależnym repozytorium LoRa_APRS_Tools (web-installer-assets). Zmiany obu firmware są pobierane podczas kolejnego centralnego workflow; sprawdź commit i status obrazu. Pierwsza publikacja 16/16 zakończyła się sukcesem; testy fizyczne nadal wymagane.

EN: The workflow and image catalog are hosted in LoRa_APRS_Tools (web-installer-assets). Both firmware projects are included in the next central workflow run; check image commit/status. First 16/16 publication succeeded; hardware validation remains pending.
