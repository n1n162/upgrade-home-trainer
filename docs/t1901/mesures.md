# Mesures et observations du Tacx T1901

## Donnees relevees sur les etiquettes

| Element | Donnee | Source |
|---|---|---|
| Frein | Type T1901 | Etiquette communiquee |
| Frein | 210-240 V AC | Etiquette communiquee |
| Frein | 50 Hz | Etiquette communiquee |
| Frein | 60 W | Etiquette communiquee |
| Frein | Mentions « Basic », « Excel », « i-magic » | Etiquette communiquee |
| Console | Tacx Basic T1652 | Etiquette communiquee |
| Console | P941116 | Etiquette communiquee |
| Console | S/N 0209887 | Etiquette communiquee |

Les 60 W sont la puissance inscrite sur l'etiquette. Cette valeur ne doit pas etre assimilee sans verification a la puissance mecanique de freinage ni a une consommation permanente.

## Observations physiques

- Le frein est relie au secteur par un cordon.
- La console T1652 est separee du frein.
- La liaison console-frein utilise un connecteur modulaire a 6 contacts (6P6C).
- Le cable est deconnectable aux deux extremites, cote frein et cote console.
- Six contacts metalliques et six fils sont visibles dans le cable.
- Aucune prise USB n'est presente sur la console, selon l'inspection communiquee.
- Le frein comporte une prise jack femelle de 3,5 mm, sans cable branche.
- La fonction de la prise jack n'est pas confirmee. L'hypothese d'un raccordement de capteur de cadence reste a verifier.
- Le capteur de cadence d'origine n'a pas ete recupere.
- Le capteur de vitesse est situe sur le rouleau, selon l'observation de l'utilisateur.
- La vitesse affichee suit la rotation du rouleau et diminue apres l'arret du pedalage jusqu'a l'arret du rouleau.
- La vitesse affichee semble coherente pendant le pedalage.
- La technologie du capteur de vitesse et la nature de son signal ne sont pas identifiees.

## Mesures electriques

Aucune mesure de tension, courant, resistance ou continuite n'a ete effectuee a ce stade.

| Mesure | Resultat |
|---|---|
| Brochage du connecteur 6 contacts | Inconnu |
| Tension sur les broches du connecteur | Non mesuree |
| Fonction des broches du connecteur | Inconnue |
| Fonction de la prise jack 3,5 mm | Non verifiee |
| Technologie et signal du capteur de vitesse | Inconnus |
| Resistance des bobines | Non mesuree |
| Continuite vers capteur ou bobines | Non mesuree |

## Securite

Aucune mesure sous tension n'est demandee a cette etape. Toute inspection de continuite doit etre faite frein debranche du secteur. Ne pas injecter de tension et ne pas connecter l'ESP32 ou un capteur aux connecteurs non identifies.
