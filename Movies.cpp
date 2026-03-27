#include <iostream>
#include "Movies.h"

#include <bits/regex_constants.h>

/*************************************************************************
    Movies constructeur par défaut
**************************************************************************/
Movies::Movies() {
}

/*************************************************************************
    Movies destructeur
**************************************************************************/
Movies::~Movies() {
}

/*************************************************************************
    La méthode "add_movie" attend en paramètres le nom du film, la note et
    le nombre de visionnages.
    Elle va chercher dans le vecteur de films pour voir si un objet film
    existe déjà avec le même nom.
    Si c'est le cas, elle renverra "false" car le film existe déjà.
    Sinon, elle créera un objet film à partir des informations fournies,
    ajoutera cet objet film au vecteur de films, puis renverra "true".
*********************************************************************/
bool Movies::add_movie(std::string name, float rating, int watched) {
    if (movies.size()!=0) {
        for (int i=0; i < movies.size(); i++) {
            if (movies[i].get_name() == name) return false;
        }
    }

    movies.emplace_back (name,rating,watched);

    return true;
}

/*************************************************************************
    La fonction increment_watched attend en paramètre le nom du film à
    incrémenter dans le nombre de visionnages.
    Elle va chercher dans le vecteur de films pour voir si un objet film
    existe déjà avec le même nom.
    Si c'est le cas, elle incrémentera de 1 le nombre de visionnages de cet
    objet et renverra "true".
    Sinon, elle renverra "false" car aucun objet film avec le nom de film
    spécifié n'existe pour être incrémenté.
*********************************************************************/
bool Movies::increment_watched(std::string name) {
    for (int i=0; i < movies.size(); i++) {
        if (movies[i].get_name() == name) movies[i].increment_watched();
        return true;
    }
   return false;
}

/*************************************************************************
    display

    Affichez tous les objets film présents dans le vecteur de films.
    Pour chaque film, appelez la méthode display() du film afin que l'objet
    film s'affiche lui-même.
*********************************************************************/
void Movies::display() const {
    for (int i=0; i < movies.size(); i++) {
        movies[i].display();
    }
}