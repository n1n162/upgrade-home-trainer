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
- La console s'eteint lorsque le cable est debranche du frein : la liaison transporte au minimum son alimentation.
- Prise jack femelle 3,5 mm presente sur le frein et inutilisee. Une fonction de raccordement de capteur de cadence est supposee d'apres les recherches de l'utilisateur, sans verification.
- Capteur de cadence d'origine non fourni ; capteur BLE independant envisage pour l'ESP32-S3, sans achat decide.
- Capteur de vitesse observe sur le rouleau. Il est decrit comme un composant Omron en forme de fourche, soude directement sur le PCB ; une piece en plastique solidaire du rouleau passe dans la fourche.
- References PCB communiquees : P941206/P940520V07, YL-1, 94V-0, 2002. Le composant est repere IC4 sur le PCB ; sa reference commerciale exacte reste inconnue.
- La vitesse affichee suit la rotation du rouleau, diminue apres l'arret du pedalage avec son inertie et semble coherente pendant le pedalage.
- Recherche documentaire : le depot totalreverse/ttyT1941 publie un brochage 6P6C avec une colonne T1901. FortiusANT issue #194 porte sur un ensemble T1901/T1682, mais ne confirme pas le nombre d'impulsions par tour ni les fonctions electriques des broches pour notre ensemble T1901/T1652.
- Les informations de brochage et de signaux externes sont documentees comme pistes, non verifiees sur notre exemplaire. Les sources mentionnent notamment une alimentation superieure a 12 V et un signal alternatif d'environ +/-20 V ; aucun GPIO ne doit etre raccorde directement.
- Cable : fiches males aux deux extremites et prises femelles sur le frein et la console. Contacts metalliques en haut, languette en bas, l'ordre visuel des fils est blanc, noir, rouge, vert, jaune, bleu aux deux extremites. La continuite electrique n'a pas ete testee.
- Aucune mesure electrique, aucun essai sous tension et aucun raccordement a l'ESP32 effectues.
- Phase 1 reste en cours : orientation, correspondance des broches, niveaux reels et methode sure d'interface a determiner.
