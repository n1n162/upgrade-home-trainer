# Journal

Une entree par session : date, ce qui a ete fait, mesures, decisions.

## 2026-12-18
- Mise en place du depot et des regles de travail.
- Creation du squelette ESP-IDF pour ESP32-S3 sur la branche tache/001-squelette-esp-idf.
- Verification ESP-IDF v5.5.4 et structure CMake.
- Creation des 12 composants et du point d entree main.
- Ajout de docs/build.md.
- Configuration esp32s3 et compilation idf.py build reussie.
- Firmware genere : 0x2e6a0 octets, 82 % de la partition applicative libre.
- Aucun flash effectue, carte indisponible. Phase 0 reste en cours.

## 2026-12-19
- Inventaire physique initial du home trainer.
- Frein identifie comme Tacx T1901 ; etiquette : mentions « Basic », « Excel », « i-magic », 210-240 V AC, 50 Hz, 60 W.
- Console identifiee comme Tacx Basic T1652, reference P941116, numero de serie 0209887.
- Console separee du frein, reliee par un cable modulaire a 6 contacts, avec 6 contacts metalliques et 6 fils visibles ; cable deconnectable aux deux extremites. Aucune prise USB observee sur la console.
- Prise jack femelle 3,5 mm presente sur le frein et inutilisee. Une fonction de raccordement de capteur de cadence est supposee d'apres les recherches de l'utilisateur, sans verification.
- Capteur de cadence d'origine non fourni ; capteur BLE independant envisage pour l'ESP32-S3, sans achat decide.
- Capteur de vitesse observe sur le rouleau. La vitesse affichee suit la rotation du rouleau, diminue apres l'arret du pedalage avec son inertie et semble coherente pendant le pedalage.
- Technologie et signal du capteur de vitesse non identifies.
- Aucune mesure electrique, aucun test sous tension et aucun demontage effectues.
- Phase 1 passee a « en cours ». Le brochage, les signaux et le mode de commande du frein ne sont pas valides.
