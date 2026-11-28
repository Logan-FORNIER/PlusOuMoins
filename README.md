# Plus ou Moins (Console C++)

Un jeu console classique du **Plus ou Moins** développé en **C++** pour Windows, structuré de manière modulaire autour de classes gestionnaires (`GameManager`, `NumberManager`, `InputManager`).

## Fonctionnalités

- **Menu interactif au clavier** : lancer une partie (`P`), afficher les crédits (`C`) ou quitter (`Q`).
- **Génération aléatoire** d'un nombre mystère à deviner.
- **Système de manches limitées** (`maxRound`) avec indications *« C'est plus grand »* / *« C'est plus petit »* à chaque tentative.
- **Architecture modulaire** séparant la boucle de jeu, la gestion des nombres et la lecture clavier.

## Architecture du code

- `GameManager` : gère le menu principal, l'initialisation des parties, la boucle de jeu et l'écran des crédits.
- `NumberManager` (`nm`) : gère la génération du nombre mystère et la saisie des propositions du joueur.
- `InputManager` (`im`) : gère la capture des touches clavier dans le menu.

## Commandes

| Touche | Action |
| :---: | :--- |
| `P` | Lancer une nouvelle partie |
| `C` | Afficher les crédits |
| `Q` | Quitter le jeu |

## Auteur

Développé par **Logan FORNIER** (**EL_IKO**).
