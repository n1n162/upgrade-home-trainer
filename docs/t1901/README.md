# Releves du Tacx T1901

Les informations ci-dessous distinguent les observations faites sur le materiel de Nicolas des informations publiees par des projets tiers. Les indications issues de sources externes sont des pistes documentaires : elles ne constituent pas une verification electrique du T1901 de Nicolas.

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
- La console s'eteint lorsque le cable est debranche du frein : la liaison transporte donc au minimum son alimentation. Le transport des donnees de vitesse par cette liaison est tres probable au vu des sources externes, mais n'a pas ete mesure sur cet exemplaire.

### Capteurs et carte
- Le capteur de cadence d'origine et son aimant ne sont pas fournis.
- Un capteur de cadence Bluetooth Low Energy independant est envisage pour l'ESP32-S3. Aucun achat n'est decide.
- Le capteur de vitesse est situe sur le rouleau.
- Le capteur est decrit par l'utilisateur comme un composant Omron en forme de fourche, soude directement sur le PCB. Une piece en plastique solidaire du rouleau passe dans la fourche.
- Reference inscrite sur le PCB : P941206/P940520V07, YL-1, 94V-0, 2002.
- Le marquage « IC4 » est le repere du composant sur le PCB ; la reference commerciale exacte du composant Omron n'est pas identifiee.
- La console affiche une vitesse qui suit la rotation du rouleau. Apres l'arret du pedalage, la vitesse diminue avec l'inertie du rouleau jusqu'a son arret.
- La vitesse affichee semble coherente pendant le pedalage.
- Le principe optique a fourche est coherent avec la description, mais la forme electrique du signal en sortie de carte n'a pas ete relevee.

## Liaison 6 contacts : informations publiees

Le depot [totalreverse/ttyT1941](https://github.com/totalreverse/ttyT1941) publie un schema de connecteur 6P6C avec une colonne specifique au frein T1901. Le schema presente la vue de la prise femelle cote frein, comme indique dans le README du depot. Les fonctions annoncees pour le T1901 sont :

| Broche dans le schema source | Couleur indiquee par la source | Fonction annoncee pour T1901 | Etat |
|---:|---|---|---|
| 1 | Blanc | Capteur de cadence | Source externe, non verifie sur notre exemplaire |
| 2 | Noir | Masse (GND) | Source externe, non verifie sur notre exemplaire |
| 3 | Rouge | Commande PWM du champ magnetique | Signal de commande, ne pas utiliser a ce stade |
| 4 | Vert | Signal sinusoidal de la ligne de puissance, environ +/-20 V | Niveau dangereux pour une entree ESP32 |
| 5 | Jaune | Alimentation superieure a 12 V | Niveau incompatible avec une entree ESP32 |
| 6 | Bleu | Signal de vitesse du rouleau | Source externe, non verifie sur notre exemplaire |

Une discussion de [FortiusANT, issue #194](https://github.com/WouterJD/FortiusANT/issues/194) precise, pour le T1901, que la broche 1 fournit une impulsion par tour de pedalier et que la broche 6 fournit quatre impulsions par tour de rouleau. Elle indique aussi que la broche 4 sert de reference de synchronisation et que la broche 3 porte une commande PWM synchronisee. Ces indications sont des informations communautaires, pas des mesures effectuees sur notre frein.

**Ne pas transposer les couleurs ni le numero des broches au cable de Nicolas sans verifier l'orientation exacte du connecteur et la correspondance physique.** La presence de six fils est observee, mais leurs couleurs et leur ordre n'ont pas ete releves.

## Projets et ressources externes

- [totalreverse/ttyT1941](https://github.com/totalreverse/ttyT1941) : schema du cable 6P6C avec fonctions annoncees pour T1901 et T1941. Le logiciel vise principalement le frein moteur T1941 ; le tableau distingue explicitement le T1901.
- [WouterJD/FortiusANT](https://github.com/WouterJD/FortiusANT) : projet d'interface entre anciens equipements Tacx et des logiciels d'entrainement. Son code distingue plusieurs consoles et freins, dont le frein magnetique T1901.
- [FortiusANT, issue #194](https://github.com/WouterJD/FortiusANT/issues/194) : discussion sur un T1901 avec une console T1682. La console T1682 n'est pas notre T1652 ; seules les informations explicitement attribuees au frein T1901 sont retenues comme pistes.
- [Tacx Flow ANT conversion sur Hackaday](https://hackaday.io/project/164276-tacx-flow-ant-conversion) : projet de conversion d'un Tacx Flow, mentionne dans la discussion FortiusANT.

## Ce qui reste a verifier sur notre exemplaire

1. Orientation de reference du connecteur et correspondance physique des six broches.
2. Couleurs et ordre des six conducteurs du cable de Nicolas.
3. Confirmation que le brochage publie correspond a la revision exacte de notre T1901 et de sa carte.
4. Nature electrique, amplitude et forme du signal de vitesse sur la broche annoncee comme broche 6.
5. Confirmation des quatre impulsions par tour de rouleau.
6. Methode d'isolation et d'adaptation du signal avant toute connexion a l'ESP32-S3.
7. Identification exacte du composant Omron repere IC4 et du traitement effectue par le PCB.

## Precautions

- Le T1901 est raccorde au secteur 230 V. Ne pas ouvrir ni sonder le circuit sous tension.
- Ne pas effectuer de mesure sous tension sur le connecteur 6 contacts a ce stade.
- Les sources externes annoncent des niveaux superieurs a 12 V et un signal alternatif d'environ +/-20 V sur certaines broches. Ne jamais les raccorder directement a un GPIO.
- Ne pas brancher l'ESP32, un adaptateur USB-serie ou un analyseur logique directement sur le cable.
- Ne pas envoyer de PWM ni aucune commande sur la broche annoncee comme commande du champ magnetique.
- Toute future interface devra etre concue avec isolation/protections et validation des niveaux avant raccordement au microcontroleur.
- Ne jamais relier directement une bobine ou une charge de puissance a un GPIO.

## Fichiers

Ranger les photos dans `photos/` et les mesures dans `mesures.md`.
