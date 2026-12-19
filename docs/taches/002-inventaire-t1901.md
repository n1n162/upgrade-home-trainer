# Tache 002 : inventaire du Tacx T1901 et de sa console

## Contexte
Le frein Tacx T1901 et la console Tacx Basic T1652 sont recuperes et disponibles physiquement. L'inventaire est realise a partir des observations communiquees par Nicolas, sans photos.

## Objectif
Consigner les references, inscriptions, liaisons et connecteurs effectivement observes, en separant clairement les faits des hypotheses.

## Perimetre (fichiers concernes)
- docs/t1901/README.md
- docs/t1901/mesures.md
- docs/phases.md
- docs/journal.md
- docs/cahier_des_charges.md
- docs/taches/002-inventaire-t1901.md

## Hors perimetre (ne pas toucher)
- Firmware et composants ESP-IDF.
- Toute commande du frein ou modification du circuit de puissance.
- Toute mesure sous tension, injection de tension ou connexion de l'ESP32 aux connecteurs inconnus.
- Achat de capteur ou autre composant.

## Criteres de validation (mesurables)
- Le frein T1901 et la console Basic T1652 sont identifies sans les confondre.
- Les inscriptions 210-240 V AC, 50 Hz et 60 W sont consignees comme donnees d'etiquette.
- La liaison modulaire 6 contacts et sa deconnexion cote frein sont documentees sans inventer le brochage.
- La prise jack 3,5 mm est documentee comme presente, inutilisee et de fonction non confirmee.
- L'absence de capteur de cadence d'origine et l'option BLE envisagee sont documentees.
- Les mesures non effectuees et les inconnues sont explicites.

## A faire relire par le cerveau du projet
- Identification exacte de la famille produit indiquee par les mentions Basic / Excel / i-magic.
- Hypothese sur la fonction de la prise jack.
- Suite de l'etude de la liaison 6 contacts et identification du capteur de vitesse.

## Resultat (rempli par l'executant)
- Inventaire physique initial documente a partir des informations communiquees.
- Aucune mesure electrique, aucun demontage et aucun essai sous tension effectues.
- La phase 1 reste en cours ; cette tache d'inventaire ne valide pas le fonctionnement du frein ni son protocole.
