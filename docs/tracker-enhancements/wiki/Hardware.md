# Sprzęt / Hardware

**SP7UTO experimental fork · CA2RXU upstream · GPL-3.0-or-later**

## Polski

Heltec V3: ESP32-S3, SX1262, zewnętrzny GPS (RX GPIO47, TX GPIO48 według pinoutu wariantu GPS). Podłącz odpowiednią antenę przed transmisją. GPIO13/14 obsługują radio; nie włączaj na nich LED TX ani latarki. Pozostałe platformy upstream zachowano, ale nie przetestowano.

## English

Heltec V3: ESP32-S3, SX1262, external GPS (RX GPIO47, TX GPIO48 per GPS variant pinout). Attach the correct antenna before transmitting. GPIO13/14 are radio pins; do not enable TX LED or flashlight on them. Other upstream targets are retained but untested.

## Informacje sprzętowe / Hardware Information

PL: Firmware SP7UTO udostępnia diagnostykę tylko do odczytu w menu Configuration → Hardware Info oraz w WebUI. Aby poznać wariant kompilacji, parametry MCU i pamięci oraz mapowanie GPIO, zobacz [Hardware Information](Hardware-Information). Rewizję fizycznej płytki ustala się z oznaczenia PCB, a nie z rewizji MCU.

EN: SP7UTO firmware provides read-only diagnostics under Configuration → Hardware Info and in the WebUI. See [Hardware Information](Hardware-Information) for the compiled target, MCU/memory information and GPIO mapping. Identify physical PCB revision from board markings, not MCU revision.
