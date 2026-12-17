# Projet Snake C++


## Lancement du jeu 

Personnellement je préfère lancer le jeu avec "start snake.exe" après avoir build pour que ça ouvre une nouvelle fenêtre 
plutôt que de rester dans la console car ce n'est pas très agtéable surtout si la taille du plateau est plus grande que la hauteur de la console
## Commandes

Il y a le choix entre les flèches, ZQSD pour les personnes qui sont en AZERTY et WASD pour celles qui sont en QWERTY.

Le choix des commandes se fait juste après celui de la taille du tableau avant la partie.

## Organisation

Pour ne pas avoir à gérer de gros fichiers compliqué à modifier, j'ai diviser au maximum pour que ça soit plus pro et que si quelqu'un doit continuer sur mon travail ça soit plus facile. 

J'ai aussi mis le code en anglais pour un aspect plus professionnel.

Avec des .hpp pour déclarer et des .cpp pour exécuter 

voici à quoi ressemble mon dossier : 

- snake/
    - CMakeLists.txt    
    - README.md           
    - src/
        - main.cpp        
        - Position.hpp    
        - Board.hpp/.cpp  
        - Snake.hpp/.cpp  
        - Game.hpp/.cpp   
        - Render.hpp/.cpp 
        - Menu.hpp/.cpp

J'ai repris le fichier CmakeLists du site et aussi pas mal de choses de l'exemple de fichier main.

J'ai travaillé en local sans utiliser GitHub tout de suite, car je ne suis  pas à l'aise avec les commits et les push deouis vscode.
J e suis partie du principe que mon jeu devait d'abord marcher pour pouvoir faire des améliorations après.


## Logique mise en place
### Déplacement 
Pour faire avancer le seprent, chaque partie de son corps prend la place de celle de devant en partant de la queue alors que la tête avance sur une nouvelle case. 

Si on mange la nourrtiure une case se rajoute à la fin de son corps.


### La nourriture
Elle spawn au hasard sur le plateau en vérifiant d'abord que la case est vide. 

Si ça tombe sur le coprs du serpent ou un mur, on recommence jusqu'a avoir une place libre.

Si il n'y a plus de case libre, on considère que le serpent prend toute la place du plateau et que le joueur a gagné.

### Collisions
A chaque fois, on vérfie d'abord si la prochaine case est un mur puis après si la tête du serpent touche son propre corps.



## Problèmes / Solutions

### Conflit avec Avast
Tout d'abord, après la création de mes fichiers quand j'ai voulue tester mes codes j'avais un blocage avec Avast, qui considérait le dossier de mon projet comme non sûr et m'a conduit à créer une exception pour pouvoir continuer.

### Le plateau qui clignote 
Au départ, le jeu effaçait tout l'écran puis redessinait le terrain. 
le temps entre l'effacement et le dessin créait un clignotement désagréable pour le joueur.



pour régler ce bug, j'ai effacé l'ecran une seule fois avant le début de la partie, et a chaque nouvelle image : 
  * le nouveau dessin est écrit par dessus l'ancien (comme toutes les images font exactement la même taille, rien ne dépasse) et tout le plateau est envoyé à l'écran d'un seul coup.

### Changement de couleurs 

Ca a bien marché pour le background mais quand j'essayais pour le serpent et la nourriture dans la boucle dans draw, les couleurs étaient noires pour tout sauf le fond. Et suite à ces changements le jeu s'arrêtait au bout d'un certain temps donc je suis revenue à ma version précédente en laissant uniquement la couleur de fond.

Puis après je me suis rendue compte que c'était juste le terminal vscode qui n'affiche pas bien les couleurs car quand j'exécutais dans le terminal windows les couleurs étaient correctement affichées.


## Améliorations 
 
### Commandes personnalisées

J'ai rajouté une fonction bool dans menu.cpp du même type que celle pour le taille du tableau et une classe controls dans le hpp puis changer la fonction key_to_direction dans le main en définissant les directions pour les 3 set de commandes. 

### Couleurs
j'ai tenté de rendre le jeu un plus sympa visuellement en y ajoutant des couleurs grâce aux exemples sur le github pour tout ce qui est terminal_ctrl.

le code couleur est : 
- rouge pour la nourriture
- bleu pour le plateau
- vert pour le serpent
- blanc pour les murs