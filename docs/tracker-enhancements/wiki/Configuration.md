# Konfiguracja / Configuration

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

WebUI: Beaconing (cztery profile, path i interwały), Station (GPS, wysokość, Winlink), LoRa (RF, CAD), Connectivity (BLE/KISS i hasło AP), Hardware (OLED, bateria, GPIO, PTT), Telemetry, Administration (backup/restore/reboot). Wprowadź prawidłowy znak w pierwszym profilu. Nie zmieniaj nieużywanych GPIO. Parametry radiowe dobierz do lokalnej sieci.

## English

WebUI: Beaconing (four profiles, path and intervals), Station (GPS, altitude, Winlink), LoRa (RF, CAD), Connectivity (BLE/KISS and AP password), Hardware (OLED, battery, GPIO, PTT), Telemetry, Administration (backup/restore/reboot). Enter a valid first callsign. Leave unused GPIO disabled. Match RF to the local network.

## Wspólny generator / Shared generator

[Uruchom / Launch](https://sp7uto.github.io/LoRa_APRS_iGate/config-generator/) · [Instrukcja / Guide](Configuration-Generator) · [Dokumentacja iGate / iGate manual](https://github.com/sp7uto/LoRa_APRS_iGate/wiki/Configuration-Generator)

PL: Wybierz Tracker i firmware CA2RXU (3 profile) lub SP7UTO (4). Generator nie zapisuje nic na urządzeniu; Restore i Save wykonaj osobno. Najnowsza publikacja Pages wymaga potwierdzenia.

EN: Select Tracker and CA2RXU (3 slots) or SP7UTO (4 slots). Generator does not write to the device; Restore and Save separately. Latest Pages deployment is unconfirmed.

## Diagnostyka tylko do odczytu / Read-only diagnostics

PL: Zakładka Hardware Information jest osobna od edytowalnej zakładki Hardware. Nie wymaga Save. EN: Hardware Information is separate from editable Hardware settings; no Save is required. [Hardware Information](Hardware-Information).

PL: [Accept own frames](Mobile-Applications#accept-own-frames-sp7uto) w sekcji Connectivity → Bluetooth; domyślnie ON. EN: Bluetooth own-frame forwarding, defaults ON; see [Mobile Applications](Mobile-Applications).

## Domyślny profil radiowy / Startup LoRa profile

PL: WebUI → LoRa → Startup LoRa profile: Last used (0, domyślnie i dla starszych kopii), EU (1), PL (2), UK (3), US (4). Klucz JSON `other.startupLoRaProfile`. Stały wybór obowiązuje przy każdym uruchomieniu; ręczne Change Frequency nadal działa do następnego restartu. Last used zachowuje dotychczasowe zapamiętywanie. Nie zmienia parametrów RF ani profili APRS. Sprawdź częstotliwość slotu i zgodność sprzętową.

EN: WebUI → LoRa → Startup LoRa profile: Last used (0, default including legacy backups), EU (1), PL (2), UK (3), US (4). JSON `other.startupLoRaProfile`. A fixed slot is selected at every boot; manual Change Frequency remains available until restart. Last used preserves previous behavior. RF parameters and APRS profiles are unchanged. Verify slot frequency and hardware compatibility.
