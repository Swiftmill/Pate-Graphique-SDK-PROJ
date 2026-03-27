# TP 12 - Projet classement de films

Pour ce projet, vous devez développer un programme permettant aux fanatiques de cinéma de suivre les films qu'ils ont visionnés.

Le programme doit prendre en charge les éléments suivants :

- La classe `Movie` - représente un film et comprend les attributs suivants :
  - Nom du film
  - Classification du film (Un flottant entre 0 et 5)
  - `watched` : le nombre de fois que le film a été visionné

- La classe `Movies` - représente une collection d'objets `Movie`, stockés dans un vecteur.

Évidemment, la classe `Movies` doit avoir connaissance de la classe `Movie` puisqu'elle est une collection d'objets `Movie`. Cependant, notre programme principal `main()` devrait seulement interagir avec la classe `Movies`.

Par exemple, un `main()` simple devrait être capable de :
- Créer un objet `Movies`
- Demander à l'objet `Movies` d'ajouter un film en fournissant le nom du film, sa classification et le nombre de fois qu'il a été visionné
- Demander à l'objet `Movies` d'incrémenter de 1 le nombre de fois visionné pour un film donné son nom
- Demander à l'objet `Movies` d'afficher tous ses films

De plus,
- Si nous essayons d'ajouter un film dont le nom est déjà présent dans la collection de films, nous devons afficher cette erreur à l'utilisateur
- Si nous essayons d'incrémenter le nombre de fois visionné pour un film dont le nom n'est pas présent dans la collection de films, nous devons afficher cette erreur à l'utilisateur

Nous fournissons une structure de base comme point de départ pour l'une des solutions possibles qui met en œuvre complètement :
- La classe `Movie` dans le fichier `Movie.h` et l'implémentation des méthodes dans `Movie.cpp`
- Le `main()` dans le fichier `main.cpp`

Voici à quoi devraient ressembler vos fichiers de projet :

- `Movie.h` : fichier header avec la déclaration de la classe `Movie`
- `Movie.cpp` : fichier avec l'implémentation de la classe `Movie`
- `Movies.h` : fichier header avec la déclaration de la classe `Movies`
- `Movies.cpp` : fichier avec l'implémentation de la classe `Movies`
- `main.cpp` : le programme principal qui crée un objet `Movies` (La "base de données") et ajoute et incrémente des films

▶︎ **Vous devez comprendre l'articulation de ce projet complexe, et implémenter les méthodes de la classe `Movies`.**

Let's code it, have fun !