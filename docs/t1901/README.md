# Releves du Tacx T1901

Les informations ci-dessous proviennent des observations communiquees pour le materiel recupere. Les fonctions electriques non verifiees restent explicitement indiquees comme hypotheses.

## Materiel identifie

### Frein
- Modele/type indique : Tacx T1901.
- Mentions visibles sur l'etiquette : « Basic », « Excel », « i-magic ».
- Alimentation indiquee : 210-240 V AC, 50 Hz.
- Puissance indiquee : 60 W.
- Le frein possede un cordon secteur 230 V.
- Une prise jack femelle de 3,5 mm est presente et actuellement inutilisee.
- La prise jack pourrait servir au capteur de cadence d'origine, selon les recherches de l'utilisateur. Cette fonction n'est pas verifiee.

### Console
- Modele : Tacx Basic T1652.
- Reference : P941116.
- Numero de serie : 0209887.
- Aucune prise USB observee.
- La console est reliee au frein par un cable a connecteur modulaire de 6 contacts (6P6C).
- Le cable est deconnectable aux deux extremites, cote frein et cote console.
- Six contacts metalliques et six fils sont visibles dans le cable.
- La console est alimentee par sa liaison au frein, selon l'observation communiquee.

### Capteurs
- Le capteur de cadence d'origine et son aimant ne sont pas fournis.
- Un capteur de cadence Bluetooth Low Energy independant est envisage pour l'ESP32-S3. Aucun achat n'est decide.
- Le capteur de vitesse est situe sur le rouleau, selon l'observation de l'utilisateur.
- La console affiche une vitesse qui suit la rotation du rouleau. Apres l'arret du pedalage, la vitesse diminue avec l'inertie du rouleau jusqu'a son arret.
- La vitesse affichee semble coherente pendant le pedalage.
- La technologie du capteur et la nature de son signal restent inconnues.

## Connecteurs observes

| Emplacement | Observation | Etat de connaissance |
|---|---|---|
| Frein, alimentation | Cordon secteur | Etiquette : 210-240 V AC, 50 Hz, 60 W |
| Frein, liaison console | Connecteur modulaire 6 contacts, cable amovible aux deux extremites, 6 fils visibles | Brochage et signaux inconnus |
| Frein, prise auxiliaire | Jack femelle 3,5 mm, rien de branche | Fonction cadence supposee, non confirmee |
| Console T1652 | Pas de prise USB observee | Observation visuelle communiquee |

Le connecteur 6 contacts est decrit par son nombre de contacts. Son brochage, les niveaux electriques et les fonctions des broches ne sont pas connus. Ne rien connecter a l'ESP32 avant identification.

## Precautions

- Debrancher le frein du secteur avant toute inspection des connecteurs ou mesure de continuite.
- Ne pas ouvrir le frein ni intervenir sur le circuit secteur sans procedure et competence adaptees.
- Ne pas brancher de capteur ou d'interface sur la prise jack ou le connecteur 6 contacts tant que leur brochage n'est pas etabli.
- Ne jamais relier directement une bobine ou une charge de puissance a un GPIO.
- Ne pas appliquer de tension externe sur les connecteurs inconnus.

## A documenter ensuite

1. References et marquages supplementaires du frein et de la console.
2. Identification de la technologie et du signal du capteur de vitesse situe sur le rouleau.
3. Cartes electroniques, connecteurs internes et references des composants, uniquement apres definition d'une procedure sure.
4. Mesures electriques hors tension realisees avec une methode validee.

## Fichiers

Ranger les photos dans `photos/` et les mesures dans `mesures.md`.
