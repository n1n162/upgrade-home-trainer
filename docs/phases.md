# Avancement

Statuts : a faire / en cours / valide (valide = valide par Nicolas).

| Phase | Objectif | Statut |
|---|---|---|
| 0 | Preparation (ESP-IDF, depot, squelette, test) | en cours |
| 1 | Etude du Tacx T1901 | en cours |
| 2 | Lecture de vitesse | a faire |
| 3 | Commande du frein | a faire |
| 4 | Etalonnage de puissance | a faire |
| 5 | Cadence | a faire |
| 6 | Bluetooth FTMS | a faire |
| 7 | MyWhoosh | a faire |
| 8 | FTP et entrainement | a faire |
| 9 | Finalisation | a faire |

## Materiel
- Frein Tacx T1901 : recupere, etiquette 210-240 V AC, 50 Hz, 60 W.
- Console Tacx Basic T1652 : recuperee, reference P941116, numero de serie 0209887.
- Cable console-frein : connecteur modulaire 6 contacts, 6 fils visibles, deconnectable aux deux extremites. La console s'eteint quand le cable est debranche du frein.
- Prise jack 3,5 mm sur le frein : presente, inutilisee, fonction a confirmer.
- Capteur de vitesse : fourche Omron soudee sur le PCB, placee au niveau du rouleau ; references PCB communiquees P941206/P940520V07, YL-1, 94V-0, 2002.
- Capteur de cadence d'origine : non fourni.
- Capteur de cadence BLE : solution envisagee, non achetee.
- ESP32-S3-DevKitC-1 N8R8 : non commande.
- Capteur de puissance de reference (phase 4) : a prevoir.

## Recherche documentaire T1901
- Le depot totalreverse/ttyT1941 publie un brochage 6P6C comportant une colonne T1901.
- FortiusANT issue #194 concerne un ensemble T1901 avec console T1682 ; elle ne confirme pas le nombre d'impulsions par tour ni les fonctions electriques des broches pour notre ensemble T1901/T1652.
- Les sources annoncent aussi des niveaux superieurs a 12 V et un signal alternatif d'environ +/-20 V sur certaines broches.
- Ces informations ne sont pas verifiees sur notre exemplaire. Aucun raccordement, mesure sous tension ou essai de commande n'a ete effectue.
- Le cable possede deux fiches males et les appareils deux prises femelles. L'ordre visuel des fils, contacts en haut et languette en bas, est blanc, noir, rouge, vert, jaune, bleu aux deux extremites. La continuite electrique et la correspondance avec la numerotation du schema source ne sont pas verifiees.
- La liaison transporte au minimum l'alimentation de la console ; le signal de vitesse sur cette liaison reste a confirmer physiquement et electriquement.

La phase 1 reste en cours. L'inventaire physique et la recherche documentaire sont avances, mais le brochage de notre cable, les niveaux reels, la nature du signal de vitesse et la methode de commande sure ne sont pas valides par Nicolas.
