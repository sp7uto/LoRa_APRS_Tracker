# Generator konfiguracji / Configuration generator

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

[Wspólny generator — kod rozwojowy](https://github.com/sp7uto/LoRa_APRS_iGate/blob/feature/wifi-network-management/docs/config-generator/index.html). Wybierz CA2RXU (3 profile) lub SP7UTO (4 profile). W trybie SP7UTO czwarty niewybrany typ dodaje się automatycznie. Import rozpoznaje liczbę profili, a walidacja blokuje eksport niezgodny z wybranym firmware. Nie importuj czterech profili do oryginalnego CA2RXU. Przed Restore i Save wykonaj backup; JSON zawiera hasła. Test logiki generatora 3/4 profili wykonano; testy przeglądarkowe i publikacja Pages wymagają potwierdzenia.

## English

[Shared generator — development source](https://github.com/sp7uto/LoRa_APRS_iGate/blob/feature/wifi-network-management/docs/config-generator/index.html). Select CA2RXU (3 slots) or SP7UTO (4 slots). In SP7UTO mode the remaining preset is appended automatically. Import detects slot count, and validation blocks export for mismatched target firmware. Do not import four slots into upstream CA2RXU. Back up before Restore and Save; JSON contains passwords. Generator 3/4-slot logic checked; browser tests and Pages publishing remain unconfirmed.
