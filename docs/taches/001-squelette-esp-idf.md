# Tache 001 : squelette ESP-IDF (phase 0)

## Contexte
Phase 0. La carte ESP32-S3 n'est pas encore disponible : cette tache doit se limiter a ce qui compile sans materiel.

## Objectif
Creer le squelette du projet ESP-IDF pour ESP32-S3 avec un composant par module du cahier des charges (section 5), compilable, sans logique metier.

## Etapes
1. Verifier l'installation : relever la sortie de `idf.py --version` et la rapporter. Si ESP-IDF n'est pas installe ou pas active dans le shell, arrete-toi et dis-le.
2. Verifier dans la documentation et les exemples de l'ESP-IDF installe la structure attendue d'un projet (CMakeLists racine, `main`, composants) et la commande pour definir la cible esp32s3. Ne pas ecrire de CMake de memoire.
3. Creer le projet a la racine du depot, cible esp32s3.
4. Creer un composant vide par module : tacx_interface, speed_sensor, cadence_sensor, power_calculation, resistance_control, erg_mode, simulation_mode, ble_ftms, workout, ftp, safety, storage. Chacun avec son CMakeLists et un header public minimal (nom de module et fonction d'init vide). Aucune logique.
5. `main` : appelle les fonctions d'init vides et affiche un message de log au demarrage.
6. Ajouter `docs/build.md` : commandes exactes utilisees pour configurer, compiler, flasher, ouvrir le moniteur serie, telles que verifiees a l'etape 2.

## Hors perimetre
- Bluetooth, GPIO, capteurs, frein : rien.
- Dependances externes : aucune.
- Flash : impossible sans carte, ne pas tenter.
- Branche `tache/001-squelette-esp-idf` et pull request : oui. Fusion sur `main` : non, c'est Nicolas qui fusionne.

## Criteres de validation
- `idf.py build` reussit pour esp32s3. Si l'executant ne peut pas le lancer, Nicolas le lance localement sur la branche et rapporte la sortie.
- Arborescence conforme (un composant par module).
- `docs/build.md` rempli avec des commandes verifiees.
- `docs/phases.md` : phase 0 reste "en cours" (le flash et le BLE restent a valider avec la carte).

## A faire relire
Arborescence, CMakeLists d'un composant, `main`, `docs/build.md`.

## Resultat
- ESP-IDF v5.5.4 actif et verifie.
- Documentation et exemples ESP-IDF consultes pour confirmer la structure CMake et la cible esp32s3.
- Cible esp32s3 configuree avec idf.py set-target esp32s3.
- Projet ESP-IDF cree a la racine du depot.
- 12 composants crees avec CMakeLists, source C et header public.
- main appelle les 12 fonctions init et affiche les messages de demarrage.
- docs/build.md ajoute avec les commandes de configuration, compilation, flash et moniteur serie.
- idf.py build : reussi.
- Firmware genere : upgrade_home_trainer.bin, taille 0x2e6a0 octets.
- Partition applicative : 1 Mio, 82 % libres.
- Aucun flash effectue, carte indisponible.
- Aucun Bluetooth, GPIO, capteur ou controle du frein implemente.
- Phase 0 reste en cours, en attente des validations materielles.
