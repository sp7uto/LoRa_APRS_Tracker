# Aplikacje mobilne / Mobile applications

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Heltec V3 obsługuje BLE, nie BT Classic. KISS/TNC wymaga zgodnej aplikacji. Sprawdź uprawnienia i możliwość inicjowania TX; nie udostępniaj TNC osobom nieuprawnionym. Dokumentacja aplikacji upstream: [CA2RXU Wiki](https://github.com/richonguzman/LoRa_APRS_Tracker/wiki). Dziękujemy autorom firmware i aplikacji.

## English

Heltec V3 supports BLE, not BT Classic. KISS/TNC requires a compatible app. Check permissions and TX capability; restrict TNC access to authorized operators. See [CA2RXU Wiki](https://github.com/richonguzman/LoRa_APRS_Tracker/wiki). Thanks to firmware and app authors.

## Accept own frames (SP7UTO)

PL: WebUI → Connectivity → Bluetooth → Accept own frames. ON (domyślnie także po imporcie starszego JSON) zachowuje dotychczasowe przekazywanie własnego beaconu przez BLE oraz odebranych ramek RF do aplikacji. OFF wyłącza lokalne echo beaconu BLE i filtruje na łączu aplikacji odebrane ramki, których źródło dokładnie odpowiada któremukolwiek z czterech znaków (wraz z SSID). Nie zmienia odbioru RF, nadawania, GPS, NMEA ani przetwarzania wiadomości. Nie jest to blokada TX aplikacji. Nie dodaje echa pozostałych transmisji ani echa ramek wysłanych przez aplikację. Klucz JSON: `bluetooth.acceptOwnFrames` (boolean).

EN: WebUI → Connectivity → Bluetooth → Accept own frames. ON (default for older backups too) retains existing local BLE beacon echo and forwarding of received RF frames to the app. OFF suppresses that echo and received frames whose source exactly matches any configured beacon callsign including SSID on the phone link only. RF, GPS, NMEA and message processing remain unchanged. Not an app TX permission switch; no new echo of other transmissions or app-originated packets. JSON key: `bluetooth.acceptOwnFrames` (boolean).
