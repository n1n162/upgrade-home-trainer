# Regles du projet Tacx T1901 connecte

Lis ce fichier en entier au debut de chaque session. Contexte complet : `docs/cahier_des_charges.md`.

## Organisation
- Le cerveau du projet (conception, specifications, decisions) est dans une conversation Claude separee. Tu es l'executant du code (ChatGPT).
- Tu travailles uniquement sur la tache indiquee dans `docs/taches/`. Si la tache est ambigue ou depasse son perimetre, arrete-toi et pose la question. Ne decide pas d'architecture seul.
- A la fin de chaque tache : resume ce qui a ete fait, les fichiers modifies, les resultats de build et de tests, et les points a faire relire.

## Regles imperatives
1. Aucun commit ni push sans validation explicite de Nicolas.
2. Documentation a jour (`docs/phases.md`, `docs/journal.md` si pertinent) avant de proposer un commit.
3. Une etape et une modification ciblee a la fois. Pas de refactor hors perimetre.
4. Ne devine jamais une API, une version, un flag, un nom de composant ou de paquet. Verifie en lisant le code ou la documentation de l'ESP-IDF installe (headers, exemples dans le dossier ESP-IDF, `idf.py --help`). Si tu ne peux pas verifier, dis-le.
5. Ne jamais inventer un brochage, une tension, un protocole ou une caracteristique du Tacx. Seuls les releves dans `docs/t1901/` font foi. Si une valeur manque, bloque et demande.
6. Aucune modification de la commande de puissance du frein avant validation de la phase 1 et de la phase 3 par Nicolas.
7. Securite : jamais de bobine ou de charge de puissance sur un GPIO. Tout code de commande de frein passe par le module `safety` (limites, etat sur au demarrage, etat sur si perte de communication).
8. Pas d'achat de composant ni de dependance externe sans besoin identifie et accord de Nicolas.

## Technique
- Cible : ESP32-S3 (ESP32-S3-DevKitC-1 N8R8), ESP-IDF. Bluetooth LE uniquement, aucune dependance au Bluetooth Classic.
- Un composant ESP-IDF par module de la section 5 du cahier des charges, dans `components/`. Un module = une responsabilite.
- La logique pure (calculs de vitesse, puissance, PID, parsing FTMS, FTP) doit etre separee du materiel pour etre testable sans carte.
- Code et commentaires : identifiants en anglais, commentaires et docs en francais. Pas d'emojis, pas de tirets longs dans les docs.

## Etat du materiel
Voir `docs/phases.md` et `docs/journal.md`. En cas de doute sur ce qui est disponible physiquement, demande.

## Workflow Git
- Une branche par tache, nommee `tache/NNN-titre-court`. Jamais de commit direct sur `main`.
- Ouvre une pull request par tache, avec le contenu du resume de fin de tache. Ne fusionne jamais : la fusion est faite par Nicolas apres relecture.
- Ne supprime ni ne reecris l'historique. Pas de force push.
- Tu n'as peut-etre pas acces a un environnement de compilation ESP-IDF. Si tu ne peux pas executer `idf.py build`, ne pretends pas que le build passe : indique "build non execute" et laisse Nicolas le lancer localement et te rapporter la sortie.
- Limite tes modifications aux fichiers listes dans le perimetre de la tache.
