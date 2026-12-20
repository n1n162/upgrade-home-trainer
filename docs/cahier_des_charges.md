# PROJET : TACX T1901 CONNECTÉ

Version : 1.0  
Date : décembre 2026  
Statut : conception

## 1. Présentation du projet

### 1.1 Objectif général

Moderniser un home trainer Tacx T1901 de la gamme indiquée sur son étiquette comme « Basic / Excel / i-Magic », avec une console Tacx Basic T1652, en développant un système électronique et logiciel indépendant basé sur un ESP32-S3.

Le système devra permettre de transformer ce home trainer ancien en équipement connecté, comparable dans ses fonctions principales à un home trainer moderne.

L'application principale visée est MyWhoosh.

Le projet devra privilégier :
- La réutilisation du matériel Tacx existant.
- Le remplacement de l'ancienne interface électronique si nécessaire.
- Une architecture ouverte et évolutive.
- Des composants abordables.
- Des logiciels et protocoles documentés.
- Une conception réparable et modifiable.

### 1.2 Objectifs fonctionnels

Le système devra proposer :

1. Mesure de vitesse.
2. Mesure de cadence.
3. Mesure ou estimation fiable de puissance.
4. Résistance réglable électroniquement.
5. Simulation automatique des pentes.
6. Mode ERG.
7. Communication Bluetooth LE.
8. Compatibilité avec MyWhoosh.
9. Calcul et suivi de FTP.
10. Historique des entraînements.

À terme, une interface graphique indépendante pourra compléter le dispositif.

---

# 2. Matériel de départ

## 2.1 Équipement principal

| Matériel | État |
|---|---|
| Frein Tacx T1901 | Récupéré et disponible physiquement |
| Console Tacx Basic T1652 | Récupérée et disponible physiquement |
| Câble console-frein à connecteurs modulaires 6 contacts | Disponible ; déconnectable côté frein |
| Capteur de cadence d'origine | Non fourni |
| Capteur de cadence BLE externe | Solution envisagée, non achetée |
| Vélo de route | Disponible |
| ESP32-S3 | À acquérir |
| Capteur de cadence | À déterminer |

## 2.2 Contrôleur électronique

Carte retenue :

ESP32-S3-DevKitC-1 N8R8.

Caractéristiques recherchées :
- 8 Mo de mémoire Flash.
- 8 Mo de PSRAM.
- USB OTG.
- Bluetooth Low Energy.
- GPIO disponibles pour les capteurs.
- Programmation avec ESP-IDF.

L'ESP32-S3 sera le contrôleur principal du home trainer.

## 2.3 Architecture matérielle envisagée

L'architecture devra permettre deux configurations.

**Configuration A : étude de la console d'origine**

ESP32-S3 → interface à définir → console Tacx Basic T1652 → frein T1901.

La console T1652 est reliée au frein par un câble modulaire à 6 contacts et s'éteint lorsque ce câble est débranché du frein : la liaison transporte au minimum son alimentation. Des sources communautaires publient un brochage pour le T1901 et annoncent notamment un signal de vitesse sur la broche 6. Ce brochage et ces signaux restent à vérifier sur notre exemplaire. La console ne possède pas de prise USB.

**Configuration B : remplacement de l'interface**

ESP32-S3 → électronique de commande développée pour le T1901.

Cette configuration permettra de supprimer complètement l'interface d'origine.

Le choix définitif sera fait après identification électrique du frein.

---

# 3. Spécifications fonctionnelles

## 3.1 Mesure de vitesse

Le système devra exploiter prioritairement le capteur de vitesse intégré au T1901.

Fonctions :
- Lecture des impulsions.
- Calcul de la vitesse.
- Calcul de la vitesse moyenne.
- Calcul de la distance.
- Détection des pertes de signal.

Objectif : actualisation au moins une fois par seconde.

Un capteur externe pourra être ajouté si le capteur d'origine est inutilisable.

## 3.2 Mesure de cadence

Un capteur indépendant sera installé sur le pédalier.

Technologie envisagée :
- Capteur magnétique.
- Capteur à effet Hall.
- Capteur Bluetooth LE existant si compatible.

Données :
- Cadence instantanée.
- Cadence moyenne.
- Détection de l'arrêt du pédalage.

## 3.3 Mesure de puissance

La puissance devra être calculée à partir de la vitesse de rotation et du couple résistant du frein.

Formule :

P = Couple × Vitesse angulaire

La puissance ne devra pas être déduite uniquement de la vitesse du rouleau.

Le plateau et le pignon ne devront pas influencer artificiellement la puissance calculée.

Trois méthodes seront étudiées :

**Méthode 1 : étalonnage du frein**

Établir une courbe de puissance en fonction de la vitesse et de la commande de résistance.

**Méthode 2 : mesure du couple**

Ajouter un dispositif de mesure du couple résistant si cela est techniquement réalisable.

**Méthode 3 : capteur de puissance externe**

Utiliser temporairement un capteur de puissance au pédalier ou aux pédales comme référence d'étalonnage.

La méthode retenue devra fournir une puissance reproductible.

Objectifs :
- Puissance instantanée en watts.
- Puissance moyenne.
- Puissance maximale.
- Puissance normalisée si les données nécessaires sont disponibles.
- Enregistrement des données d'entraînement.

## 3.4 Commande automatique de résistance

Le système devra permettre de modifier électroniquement la résistance du T1901.

Deux modes sont obligatoires.

### Mode simulation

La résistance évolue en fonction de la pente du parcours virtuel.

Exemples :
- Route plate : faible résistance.
- Pente de 5 % : résistance augmentée.
- Pente de 10 % : résistance fortement augmentée.
- Descente : résistance réduite.

La plage réelle dépendra des capacités mécaniques du T1901.

### Mode ERG

L'utilisateur définit une puissance cible.

Exemple :
- Puissance demandée : 200 W.
- Puissance mesurée : 180 W.
- Le contrôleur augmente progressivement la résistance.
- Lorsque 200 W sont atteints, le contrôleur stabilise la résistance.

Le système devra éviter les oscillations brutales.

Une régulation de type PID pourra être étudiée.

## 3.5 Communication Bluetooth

Le système devra communiquer directement avec la tablette.

Profil principal envisagé : Bluetooth LE FTMS.

Fonctions attendues :
- Identification comme équipement connecté.
- Transmission de la vitesse.
- Transmission de la puissance.
- Transmission de la cadence.
- Réception des commandes de résistance.
- Gestion de la connexion et des pertes de liaison.

Le profil exact devra être vérifié avec MyWhoosh.

L'ESP32-S3 ne disposant pas du Bluetooth Classic, aucune dépendance à ce protocole ne devra être introduite.

## 3.6 Compatibilité MyWhoosh

MyWhoosh sera l'application principale.

Le système devra idéalement apparaître dans les catégories :
- Power.
- Speed.
- Cadence.
- Controllable.

La catégorie Controllable est indispensable pour la commande automatique de résistance.

La compatibilité devra être validée sur une tablette réelle.

Une simple transmission de vitesse et de puissance ne sera pas considérée comme une compatibilité complète.

## 3.7 Calcul de FTP

Le système devra permettre de calculer et de conserver une estimation de FTP.

Tests envisagés :

**Test de 20 minutes**

FTP estimée = puissance moyenne sur 20 minutes × 0,95.

**Ramp Test**

Estimation à partir de la puissance maximale atteinte selon un protocole défini.

Les résultats devront être enregistrés avec :
- Date.
- Durée du test.
- Puissance moyenne.
- FTP estimée.
- Poids du cycliste.
- Rapport watts/kg.

La fiabilité des résultats dépendra directement de la précision de la mesure de puissance.

## 3.8 Historique des entraînements

Données à enregistrer :
- Durée.
- Distance.
- Vitesse moyenne et maximale.
- Cadence moyenne et maximale.
- Puissance moyenne et maximale.
- FTP de référence.
- Évolution de la FTP.

Un export CSV ou FIT sera étudié.

L'export vers Strava pourra être ajouté ultérieurement.

---

# 4. Sécurité

La sécurité électrique et mécanique est une priorité.

Le frein T1901 comporte un circuit électrique de puissance et une alimentation secteur.

Règles obligatoires :

1. Ne jamais connecter directement les bobines aux GPIO de l'ESP32.
2. Identifier les tensions et courants avant toute intervention.
3. Conserver les protections électriques d'origine tant que leur fonctionnement n'est pas compris.
4. Prévoir une séparation adaptée entre basse tension et puissance.
5. Prévoir une limitation matérielle du courant.
6. Prévoir une protection contre les surintensités.
7. Prévoir un état de sécurité en cas de perte de communication.
8. Prévoir une limitation logicielle et matérielle de la résistance.
9. Ne jamais autoriser une commande incontrôlée du frein au démarrage.
10. Vérifier la température du frein pendant les essais.

En cas de panne de l'ESP32, le système devra revenir à un état de résistance sûr.

La commande de résistance devra toujours être limitée par les caractéristiques réelles du T1901.

---

# 5. Architecture logicielle

Le logiciel sera organisé en modules indépendants.

| Module | Responsabilité |
|---|---|
| main | Initialisation générale |
| tacx_interface | Communication avec l'interface d'origine |
| speed_sensor | Acquisition de vitesse |
| cadence_sensor | Acquisition de cadence |
| power_calculation | Calcul de puissance |
| resistance_control | Commande du frein |
| erg_mode | Régulation de puissance |
| simulation_mode | Simulation de pente |
| ble_ftms | Communication Bluetooth |
| workout | Gestion des entraînements |
| ftp | Calcul et suivi de FTP |
| safety | Surveillance et protections |
| storage | Enregistrement des données |

Le projet sera développé avec ESP-IDF.

Les différents modules devront pouvoir être testés indépendamment.

---

# 6. Plan d'action

## PHASE 0 – Préparation

Objectif : mettre en place l'environnement de développement.

Actions :
- Acheter l'ESP32-S3-DevKitC-1 N8R8.
- Installer ou vérifier ESP-IDF.
- Préparer le dépôt Git.
- Créer la structure logicielle.
- Réaliser un premier programme de test.

Validation :
- Compilation réussie.
- Flash réussi.
- Communication série fonctionnelle.
- Bluetooth LE opérationnel.

## PHASE 1 – Étude du Tacx T1901

Objectif : comprendre le fonctionnement du frein.

Actions :
- Identifier les connecteurs.
- Identifier l'alimentation.
- Identifier les bobines.
- Identifier le capteur de vitesse.
- Identifier les signaux de commande.
- Rechercher la documentation technique et les projets communautaires existants.
- Étudier la liaison 6 contacts entre la console Tacx Basic T1652 et le frein T1901.
- Examiner le brochage publié par totalreverse/ttyT1941 comme piste documentaire, puis vérifier sa correspondance avec la révision réelle du T1901. FortiusANT issue #194 concerne un ensemble T1901 avec console T1682 et ne valide pas les impulsions ni les fonctions électriques des broches de notre ensemble T1901/T1652.
- Documenter l'ordre visuel des conducteurs et établir leur correspondance avec la numérotation du schéma source, sans déduire la continuité électrique des seules couleurs.
- Identifier la fonction de la prise jack 3,5 mm du frein, supposée destinée à un capteur de cadence mais non vérifiée.

Deux possibilités :
- Réutilisation de l'interface.
- Remplacement complet de l'interface.

Validation :
- Schéma électrique documenté.
- Fonctionnement du frein compris.
- Capteur de vitesse identifié.
- Brochage et niveaux électriques de la liaison établis pour notre exemplaire.
- Méthode de lecture de vitesse et méthode de commande déterminées avec protections adaptées.

Les informations issues de projets tiers ne valent pas validation sur notre exemplaire. Aucune mesure sous tension, connexion de l'ESP32 ou modification de puissance avant définition et validation d'une procédure électrique sûre.

## PHASE 2 – Lecture de vitesse

Objectif : récupérer la vitesse du Tacx.

Actions :
- Récupérer le signal du capteur.
- Adapter électriquement le signal.
- Lire les impulsions avec l'ESP32.
- Calculer la vitesse.
- Vérifier la stabilité des mesures.

Validation :
- Vitesse affichée en km/h.
- Signal stable.
- Absence de pertes d'impulsions.
- Comparaison avec une référence externe.

## PHASE 3 – Commande du frein

Objectif : contrôler la résistance avec l'ESP32.

Actions :
- Concevoir l'étage électronique de puissance.
- Prévoir les protections.
- Développer une commande progressive.
- Mesurer la réponse du frein.
- Définir les limites de fonctionnement.
- Tester les différents niveaux de résistance.

Validation :
- Commande reproductible.
- Résistance réglable.
- Absence de surchauffe anormale.
- Arrêt sécurisé.
- Aucun comportement imprévisible.

## PHASE 4 – Étalonnage de puissance

Objectif : obtenir une mesure fiable.

Actions :
- Installer un capteur de puissance de référence.
- Effectuer des mesures à plusieurs vitesses.
- Effectuer des mesures à plusieurs niveaux de résistance.
- Construire une table de calibration.
- Développer l'algorithme de calcul.
- Vérifier les résultats sur plusieurs rapports de transmission.

Validation :
- Puissance reproductible.
- Écart mesuré et documenté par rapport à la référence.
- Pas de dépendance artificielle au plateau ou au pignon.
- Courbe de calibration sauvegardée.

Objectif indicatif : erreur inférieure à 5 % dans la plage d'utilisation validée.

## PHASE 5 – Cadence

Objectif : intégrer la cadence.

Actions :
- Installer le capteur.
- Lire les impulsions.
- Calculer les tours par minute.
- Gérer les arrêts.
- Vérifier la précision.

Validation :
- Cadence stable.
- Détection correcte des arrêts.
- Absence de pertes de signal.

## PHASE 6 – Bluetooth FTMS

Objectif : rendre le système visible par MyWhoosh.

Actions :
- Développer le serveur Bluetooth LE.
- Implémenter les services nécessaires.
- Transmettre les données de vitesse, cadence et puissance.
- Implémenter la réception des commandes de résistance.
- Tester la découverte et l'appairage.

Validation :
- ESP32 détecté par la tablette.
- Données reçues.
- Commandes reçues.
- Connexion stable.

## PHASE 7 – MyWhoosh

Objectif : obtenir une compatibilité réelle.

Actions :
- Installer MyWhoosh.
- Connecter l'ESP32 comme source de puissance.
- Connecter la cadence.
- Connecter la vitesse.
- Vérifier la reconnaissance comme équipement contrôlable.
- Tester un parcours avec variations de pente.
- Tester un entraînement structuré.

Validation :
- Vitesse correcte.
- Puissance correcte.
- Cadence correcte.
- Résistance automatiquement modifiée.
- Mode ERG fonctionnel.

Cette phase sera un jalon majeur du projet.

## PHASE 8 – FTP et entraînement

Objectif : ajouter les fonctions d'entraînement.

Actions :
- Développer le test FTP de 20 minutes.
- Ajouter le Ramp Test.
- Calculer les zones d'entraînement.
- Enregistrer les résultats.
- Suivre l'évolution de la FTP.

Validation :
- Calcul correct.
- Historique conservé.
- Résultats exportables.

## PHASE 9 – Finalisation

Objectif : obtenir un produit utilisable au quotidien.

Actions :
- Optimiser la régulation.
- Améliorer la stabilité Bluetooth.
- Ajouter la gestion des erreurs.
- Ajouter un écran si nécessaire.
- Créer un boîtier.
- Documenter le montage.
- Documenter les procédures de calibration.
- Préparer les sauvegardes du firmware.

Validation finale :
- Utilisation autonome.
- Résistance automatique.
- Puissance fiable.
- Compatibilité MyWhoosh.
- Mode ERG.
- FTP.
- Sécurité validée.

---

# 7. Critères de réussite

Le projet sera considéré comme terminé lorsque les critères suivants seront satisfaits.

| Fonction | Critère |
|---|---|
| Vitesse | Mesure stable |
| Cadence | Mesure stable |
| Puissance | Calibration validée |
| Résistance | Commande électronique |
| Simulation | Résistance adaptée à la pente |
| ERG | Maintien d'une puissance cible |
| Bluetooth | Connexion stable |
| MyWhoosh | Reconnaissance complète |
| FTP | Calcul et historique |
| Sécurité | Arrêt et limites validés |

---

# 8. Gestion des risques

| Risque | Solution envisagée |
|---|---|
| Interface i-Magic HS | Pilotage direct du T1901 |
| Brochage publié de la liaison T1901 non vérifié sur notre exemplaire | Comparaison des sources, orientation du connecteur et validation électrique sûre avant toute connexion à l'ESP32 |
| Présence de tensions supérieures aux niveaux GPIO sur le câble | Interface d'adaptation et protections à concevoir après identification des signaux ; aucun raccordement direct |
| Capteur de vitesse inaccessible | Capteur Hall externe |
| Commande du frein complexe | Reproduction progressive de l'électronique |
| Puissance imprécise | Calibration avec capteur externe |
| MyWhoosh refuse le périphérique | Étude des profils BLE attendus et tests de compatibilité |
| Résistance instable | Régulation PID et limites matérielles |
| Surchauffe | Surveillance thermique et limitation de puissance |

---

# 9. Philosophie de développement

Le projet devra respecter les règles suivantes :

- Une étape à la fois.
- Une modification ciblée à la fois.
- Pas d'achat de composants sans besoin identifié.
- Pas de modification électrique sans documentation.
- Validation de chaque étape avant de poursuivre.
- Tests reproductibles.
- Documentation mise à jour avant les commits.
- Aucun commit ou push sans validation explicite.

Le matériel d'origine sera conservé autant que possible.

Les fonctions essentielles devront rester indépendantes de MyWhoosh afin de permettre une compatibilité future avec d'autres applications.

---

# 10. Résultat final attendu

Un home trainer DIY basé sur le Tacx T1901, piloté par un ESP32-S3, capable de :

- Communiquer directement avec une tablette.
- Fonctionner avec MyWhoosh.
- Adapter automatiquement la résistance aux parcours.
- Fonctionner en mode ERG.
- Mesurer vitesse et cadence.
- Fournir une puissance étalonnée.
- Calculer et suivre la FTP.
- Enregistrer les entraînements.
- Fonctionner sans ordinateur intermédiaire.

Le projet devra aboutir à un système autonome, documenté, évolutif et réparable.
