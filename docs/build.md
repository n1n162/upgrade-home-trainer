# Compilation du projet

## Environnement

ESP-IDF v5.5.4

Depuis un nouveau terminal :

    source "$HOME/.espressif/v5.5.4/esp-idf/export.sh"
    cd "$HOME/upgrade-home-trainer"

## Configuration

    idf.py set-target esp32s3

## Compilation

    idf.py build

## Flash

Carte ESP32-S3 connectée :

    idf.py flash

Si plusieurs ports série sont disponibles :

    idf.py -p PORT flash

## Moniteur série

    idf.py monitor

Si nécessaire :

    idf.py -p PORT monitor

Pour quitter le moniteur : Ctrl+].

Le flash et le moniteur série nécessitent une carte connectée.
