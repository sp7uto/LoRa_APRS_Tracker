# Sprzęt / Hardware

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Heltec V3: ESP32-S3, SX1262, zewnętrzny GPS (RX GPIO47, TX GPIO48 według pinoutu wariantu GPS). Podłącz odpowiednią antenę przed transmisją. GPIO13/14 obsługują radio; nie włączaj na nich LED TX ani latarki. Pozostałe platformy upstream zachowano, ale nie przetestowano.

## English

Heltec V3: ESP32-S3, SX1262, external GPS (RX GPIO47, TX GPIO48 per GPS variant pinout). Attach the correct antenna before transmitting. GPIO13/14 are radio pins; do not enable TX LED or flashlight on them. Other upstream targets are retained but untested.

## Hardware Information — SP7UTO

PL: Menu Configuration → Hardware Info. Trzy ekrany: wariant kompilacji i wersja firmware, wykryty MCU/revision/flash/heap, oraz deklarowane LoRa/GPS/VEXT/ADC. Krótki PRG przełącza strony, podwójny wraca na ekran główny, długi wraca do pozycji menu. WebUI: osobna zakładka Hardware Information, odświeżanie na żądanie, GET `/hardware-info.json`. Wyświetla też PSRAM, liczbę rdzeni, datę kompilacji i liczbę profili. Brak zapisu ustawień, dodatkowego sondowania GPIO lub transmisji RF. Wersja PCB nie jest automatycznie wykrywana, rewizja MCU nie jest rewizją PCB, a wariant LoRa/GPS nie dowodzi obecności modułu. W konfiguratorze Wi-Fi nie testujemy GPS na żywo. Heltec V3/V3.1 GPS DIY: `heltec_wifi_lora_32_V3_GPS`; V3.2 GPS: `heltec_wifi_lora_32_V3_2_GPS`. Sprawdź oznaczenie laminatu przed wyborem. Kompilacja i test sprzętowy wymagają potwierdzenia.

EN: Configuration → Hardware Info. Three screens: build target/firmware, detected MCU/revision/flash/heap, and declared LoRa/GPS/VEXT/ADC. Short PRG cycles screens, double returns home, long returns to menu item. WebUI: separate Hardware Information tab, on-demand refresh, GET `/hardware-info.json`; also PSRAM, cores, build time and profile count. No settings write, GPIO probing or additional RF transmission. PCB revision is not autodetected; MCU revision is not PCB revision. LoRa/GPS target does not prove peripheral presence. No live GPS probe in Wi-Fi config mode. Heltec V3/V3.1 GPS DIY: `heltec_wifi_lora_32_V3_GPS`; V3.2 GPS: `heltec_wifi_lora_32_V3_2_GPS`. Check PCB markings. Build and hardware tests pending.
