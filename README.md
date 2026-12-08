*This activity has been created as part of the 42 curriculum by `mambah`.*

# get_next_line

## Description
**get_next_line** est un projet de l'école 42 qui consiste à coder une fonction permettant de lire et retourner une ligne à la fois depuis un descripteur de fichier. Il permet d'appréhender l'utilisation des variables statiques (`static`), l'allocation dynamique et la gestion de la mémoire.

## Instructions
* **Fichiers de test :** Disponibles sur le dépôt [msaliou10/get_next_line](https://github.com/msaliou10/get_next_line).
* **Compilation :** 
  ```bash
  cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
  ```
* **Utilisation :** Inclure `"get_next_line.h"` dans votre programme et appeler `get_next_line(fd)` en boucle jusqu'à `NULL`, sans oublier de libérer chaque ligne avec `free()`.

## Explication et justification de l'algorithme
L'algorithme s'appuie sur une variable `static char *stash` pour mémoriser les caractères lus en trop entre deux appels successifs de `read()`, assurant une lecture séquentielle optimisée et sans fuite mémoire.

## Resources
* **Documentation :** Manuels Linux (`read`, `malloc`, `free`, `open`) et norme de l'école 42.
* **Usage de l'IA :** Assistant utilisé pour clarifier les variables statiques et valider l'absence de fuites mémoire.
