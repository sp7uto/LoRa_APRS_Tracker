# Kopie i migracja / Backup and migration

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Pobierz backup przed aktualizacją i zachowaj go poza urządzeniem. Import trzech profili bezpośrednio w WebUI forka dodaje NOCALL-7 Train jako czwarty (wymaga konfiguracji). Wspólny generator pozwala przygotować właściwy czwarty znak przed Restore; zapisz i sprawdź po restarcie. Pobieranie backupu odzwierciedla ostatnio załadowaną konfigurację, nie niezapisane pola. Powrót: przywróć oryginalny firmware i oryginalny trzyprofilowy JSON.

## English

Download and retain a backup before upgrading. Three-slot import directly in the fork WebUI adds NOCALL-7 Train as fourth (requires configuration). The shared generator lets you prepare the actual fourth callsign before Restore; save and verify after restart. Backup reflects loaded configuration, not unsaved edits. Rollback: restore upstream firmware and original three-slot JSON.

## Migracja konfiguracji JSON / JSON configuration migration

PL: Przed migracją zachowaj oryginalną kopię. Skorzystaj ze wspólnego generatora, wybierz docelowy fork i eksportuj osobny plik. Dodaj czwarty profil, zachowując trzy istniejące i parametry RF. Nie nadpisuj oryginalnego backupu. Powrót do CA2RXU wymaga oryginalnego firmware i pierwotnego JSON.

EN: Retain the original backup, use the shared generator, select the target fork and export a separate file. Append a fourth slot while preserving the existing three and RF settings. Never overwrite the original backup. Rollback requires upstream firmware and original JSON.

[Migracja CA2RXU → SP7UTO / Migration guide](Configuration-Generator#migracja-ca2rxu--sp7uto--migration-from-ca2rxu-to-sp7uto)
