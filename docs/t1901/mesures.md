# Mesures et observations du Tacx T1901

Ce document separe les observations faites sur le materiel de Nicolas des indications issues de sources externes. Aucune des informations de brochage ci-dessous n'a encore ete verifiee electriquement sur son exemplaire.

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
| PCB du capteur | P941206/P940520V07, YL-1, 94V-0, 2002 | Marquages communiques par l'utilisateur |

Les 60 W sont la puissance inscrite sur l'etiquette. Cette valeur ne doit pas etre assimilee sans verification a la puissance mecanique de freinage ni a une consommation permanente.

## Observations physiques communiquees

- Le frein est relie au secteur par un cordon.
- La console T1652 est separee du frein.
- La liaison console-frein utilise un connecteur modulaire a 6 contacts (6P6C).
- Le cable est deconnectable aux deux extremites, cote frein et cote console.
- Six contacts metalliques et six fils sont visibles dans le cable.
- La console s'eteint lorsque le cable est debranche du frein : la liaison transporte au minimum son alimentation.
- Aucune prise USB n'est presente sur la console, selon l'inspection communiquee.
- Le frein comporte une prise jack femelle de 3,5 mm, sans cable branche.
- La fonction de la prise jack n'est pas confirmee. L'hypothese d'un raccordement de capteur de cadence reste a verifier.
- Le capteur de cadence d'origine n'a pas ete recupere.
- Le capteur de vitesse est situe sur le rouleau.
- Le capteur de vitesse est decrit comme un composant Omron en forme de fourche, soude directement sur le PCB ; une piece en plastique solidaire du rouleau passe dans cette fourche.
- « IC4 » est le repere du composant sur le PCB, pas une reference commerciale identifiee.
- La vitesse affichee suit la rotation du rouleau et diminue apres l'arret du pedalage jusqu'a l'arret du rouleau.
- La vitesse affichee semble coherente pendant le pedalage.

## Informations de brochage trouvees dans des sources externes

Le README de [totalreverse/ttyT1941](https://github.com/totalreverse/ttyT1941) publie un schema 6P6C qui comporte une colonne T1901. La vue de reference est la prise femelle cote frein, selon le schema de ce depot.

| Broche source | Couleur source | Fonction annoncee pour T1901 | Verification sur notre exemplaire |
|---:|---|---|---|
| 1 | Blanc | Capteur de cadence | Non verifiee |
| 2 | Noir | Masse (GND) | Non verifiee |
| 3 | Rouge | Commande PWM du champ magnetique | Non verifiee ; commande interdite a ce stade |
| 4 | Vert | Signal sinusoidal environ +/-20 V | Non verifiee ; niveau potentiellement dangereux |
| 5 | Jaune | Alimentation superieure a 12 V | Non verifiee ; incompatible GPIO |
| 6 | Bleu | Signal de vitesse du rouleau | Non verifiee |

La [discussion FortiusANT issue #194](https://github.com/WouterJD/FortiusANT/issues/194) porte sur un ensemble T1901 avec une console T1682. Elle ne confirme pas le nombre d'impulsions par tour ni les fonctions electriques des broches pour notre ensemble T1901/T1652. Elle est conservee comme contexte de recherche, pas comme source de validation du brochage ou des signaux.

Sur le cable de Nicolas, les deux extremites sont des fiches males ; les prises du frein et de la console sont femelles. En tenant chaque fiche avec les contacts metalliques en haut et la languette en bas, l'ordre visuel releve de gauche a droite est : blanc, noir, rouge, vert, jaune, bleu. Le meme ordre visuel a ete observe aux deux extremites. Cela ne prouve pas la continuite electrique des conducteurs et ne suffit pas a etablir leur numerotation selon le schema source.

## Etat des mesures electriques

Aucune mesure de tension, courant, resistance ou continuite n'a ete effectuee a ce stade.

| Mesure / information | Resultat |
|---|---|
| Brochage physique du connecteur de Nicolas | Inconnu |
| Couleurs et ordre visuel des six fils | Blanc, noir, rouge, vert, jaune, bleu aux deux extremites ; continuite non testee |
| Tension sur les broches du connecteur | Non mesuree |
| Forme et amplitude du signal de vitesse | Non mesurees |
| Nombre d'impulsions par tour de rouleau | Non confirme par les sources actuellement retenues |
| Fonction electrique des broches | Indications externes disponibles ; non verifiees |
| Fonction de la prise jack 3,5 mm | Non verifiee |
| Reference commerciale du composant Omron IC4 | Inconnue |
| Resistance des bobines | Non mesuree |
| Continuite vers capteur ou bobines | Non mesuree |

## Securite et prochaine etape

Aucune mesure sous tension n'est demandee a cette etape. Ne pas sonder le connecteur du T1901 relie au secteur, ne pas injecter de tension et ne pas connecter l'ESP32 ou un adaptateur USB-serie aux broches inconnues.

La prochaine etape documentaire est de comparer l'orientation du connecteur du schema source avec le connecteur reel, puis d'etablir une procedure de mesure sure. Toute mesure necessitant l'ouverture du frein ou l'acces a son circuit secteur devra etre confiee a une personne qualifiee. Les niveaux annonces par les sources externes imposent une interface adaptee ; aucun GPIO ne doit etre expose directement a ces signaux.
