# Tache 002 : inventaire du Tacx T1901 et recherche de sa liaison

## Contexte
Le frein Tacx T1901 et la console Tacx Basic T1652 sont recuperes et disponibles physiquement. L'inventaire est realise a partir des observations communiquees par Nicolas, sans analyse des photos. Des recherches dans des projets communautaires ont egalement fait apparaitre un brochage publie pour le T1901, qui reste a verifier sur notre exemplaire.

## Objectif
Consigner les references, inscriptions, liaisons, connecteurs et observations de fonctionnement effectivement rapportees. Recenser separement les informations techniques publiees par des tiers, sans les presenter comme des mesures ou validations faites sur le materiel de Nicolas.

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
- Toute modification du materiel ou du cablage d'origine.

## Criteres de validation (mesurables)
- Le frein T1901 et la console Basic T1652 sont identifies sans les confondre.
- Les inscriptions 210-240 V AC, 50 Hz et 60 W sont consignees comme donnees d'etiquette.
- La liaison modulaire 6 contacts, ses 6 fils visibles, sa deconnexion aux deux extremites et son role d'alimentation de la console sont documentes.
- La prise jack 3,5 mm est documentee comme presente, inutilisee et de fonction non confirmee.
- L'absence de capteur de cadence d'origine et l'option BLE envisagee sont documentees.
- Le capteur de vitesse sur le rouleau, sa description comme fourche Omron soudee au PCB et les references du PCB sont consignes.
- Les informations externes sur le brochage 6P6C, les impulsions et les signaux du T1901 sont recensees avec leurs sources et leur statut non verifie.
- Les mesures non effectuees, les inconnues et les precautions de securite sont explicites.
- Aucune conclusion de validation electrique ou de commande du frein n'est tiree des seules sources communautaires.

## A faire relire par le cerveau du projet
- Identification exacte de la famille produit indiquee par les mentions Basic / Excel / i-magic.
- Hypothese sur la fonction de la prise jack.
- Correspondance entre le brochage communautaire publie et la revision de notre T1901.
- Correspondance entre l'ordre visuel des couleurs observe sur le cable et la numerotation du schema source.
- Methode sure pour verifier le signal de vitesse et concevoir une interface protegee.

## Resultat (rempli par l'executant)
- Inventaire physique et observations de fonctionnement documentes a partir des informations communiquees.
- Le cable modulaire a 6 contacts est deconnectable aux deux extremites ; la console s'eteint lorsqu'il est debranche du frein, ce qui confirme que la liaison transporte son alimentation.
- Le capteur de vitesse est situe sur le rouleau ; il est decrit comme un composant Omron en forme de fourche, soude sur le PCB. References PCB communiquees : P941206/P940520V07, YL-1, 94V-0, 2002.
- Le depot totalreverse/ttyT1941 publie un brochage 6P6C avec une colonne T1901. FortiusANT issue #194 concerne un ensemble T1901/T1682, mais ne confirme pas les impulsions ni les fonctions electriques des broches pour notre ensemble T1901/T1652.
- Ces informations externes sont consignees comme pistes documentaires, non verifiees sur notre exemplaire.
- Les fiches du cable sont males aux deux extremites ; les prises du frein et de la console sont femelles. Contacts metalliques en haut et languette en bas, l'ordre visuel releve de gauche a droite est blanc, noir, rouge, vert, jaune, bleu aux deux extremites. Aucune mesure de continuite n'a ete effectuee ; cet ordre visuel ne prouve pas la correspondance electrique des conducteurs.
- Aucune mesure electrique, aucun demontage supplementaire et aucun essai sous tension effectues.
- La tache reste ouverte jusqu'a validation par Nicolas du brochage de reference, de la correspondance physique et de la methode sure de verification. La phase 1 reste en cours.
