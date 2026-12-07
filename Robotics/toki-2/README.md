# Toki 2.0 — firmware temps réel + perception embarquée

## Description
Refonte du robot de bureau Toki (ESP32) : firmware FreeRTOS structuré en tâches, détection visage/geste quantifiée int8 (on-device sur ESP32-S3 ou déportée en Wi-Fi), Unity comme jumeau numérique.

## Objectifs techniques
- Tâches FreeRTOS séparées (moteurs, capteurs, comm, IA) avec priorités justifiées.
- Latence capteur → action mesurée.
- Modèle TFLite Micro < quelques centaines de Ko, FPS mesuré.
- Un driver de capteur écrit par moi.

## Technologies
C · ESP-IDF · FreeRTOS · TFLite Micro · Python · Unity

## Jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : RTOS, ordonnancement, interruptions | ⚪ |
| M1 | Migration vers ESP-IDF + tâches FreeRTOS | ⚪ |
| M2 | Driver capteur maison + mesure de timing | ⚪ |
| M3 | Protocole de comm PC/Unity (format binaire) | ⚪ |
| M4 | Modèle de détection entraîné + quantifié | ⚪ |
| M5 | Déploiement, latences, vidéo démo | ⚪ |

## Concepts à comprendre
Ordonnancement préemptif · priorités et inversion de priorité · ISR · queues/sémaphores · DMA · I2C/SPI · quantification int8.

## Progression
- [ ] M0 - [ ] M1 - [ ] M2 - [ ] M3 - [ ] M4 - [ ] M5

## Ce que j'ai appris
_(à remplir)_
