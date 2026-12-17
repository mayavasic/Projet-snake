# Projet Snake C++



## Lancement du jeu 

perso je préfère lancer le jeu comme ça : "start snake.exe" pour que ça ouvre une nouvelle fenêtre 
sinon ça reste dans la console et c'est pas très joli surtout si la taille du plateau est plus grande que la hauteur de la console
## Commandes


## Organisation

Pour ne pas avoir à gérer de gros fichiers compliqué à modifier, j'ai diviser au maximum pour que ça soit plus pro et que si quelqu'un doit repasser sur mon travail ça soit plus facile. 

J'ai aussi mis le code en anglais pour un aspect plus professionnel.

Avec des .hpp pour déclarer et des .cpp pour exécuter 

voici à quoi ressemble mon dossier : 

snake/
    *CMakeLists.txt    
    *README.md           
    *src/
        *main.cpp        
        *Position.hpp    
        *Board.hpp/.cpp  
        *Snake.hpp/.cpp  
        *Game.hpp/.cpp   
        *Render.hpp/.cpp 
        *Menu.hpp/.cpp

J'ai repris le fichier CmakeLists du site et aussi pas mal de choses de l'exemple de fichier main.

J'ai travaillé en local sans utiliser GitHub tout de suite, car je ne suis  pas à l'aise avec les commits et les push deouis vscode.
J e suis partie du principe que mon jeu devait d'abord marcher pour pouvoir faire des améliorations après.


## Règles choisies



## Problèmes / Solutions

### Conflit avec Avast
Tout d'abord, après la création de mes fichiers quand j'ai voulue tester mes codes j'avais un blocage pendnat quelques jours avec Avast, qui considérait le dossier de mon projet comme non sûr et m'a conduit à créer une exception pour pouvoir continuer.


