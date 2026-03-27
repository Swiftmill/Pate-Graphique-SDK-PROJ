#ifndef _MOVIES_H_
#define _MOVIES_H_
#include <vector>
#include <string>
#include "Movie.h"

class Movies
{
private:
    std::vector<Movie> movies; // Vecteur de films, chaque élément est un objet film
public:
    Movies();             // Constructeur
    ~Movies();          // Destructeur
    
    /*************************************************************************
    La méthode "add_movie" attend en paramètres le nom du film, la note et 
    le nombre de visionnages.
    Elle va chercher dans le vecteur de films pour voir si un objet film 
    existe déjà avec le même nom.
    Si c'est le cas, elle renverra "false" car le film existe déjà.
    Sinon, elle créera un objet film à partir des informations fournies, 
    ajoutera cet objet film au vecteur de films, puis renverra "true".
    *********************************************************************/
    bool add_movie(std::string name, float rating, int watched);
    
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
    bool increment_watched(std::string name);
    
    /*************************************************************************
    display
    
    Affichez tous les objets film présents dans le vecteur de films.
    Pour chaque film, appelez la méthode display() du film afin que l'objet
    film s'affiche lui-même.
    *********************************************************************/
    void display() const;
};

#endif // _MOVIES_H_
