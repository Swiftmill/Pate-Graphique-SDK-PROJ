#include <iostream>
#include "Movies.h"

// Function prototypes
void increment_watched(Movies &movies, std::string name);
void add_movie(Movies &movies, std::string name, std::string rating, int watched);

/******************************************************************
La fonction increment_watched attend l'adresse d'un objet Movies 
et le nom du film pour incrémenter le nombre de visionnages.
Si l'incrémentation du nombre de visionnages est réussie, elle affiche
un message de réussite.
Sinon, le nombre de visionnages n'a pas pu être incrémenté car le nom
du film n'a pas été trouvé.
****************************************************************/
void increment_watched(Movies &movies, std::string name) {
    if (movies.increment_watched(name)) {
        std::cout << name << "Nombre de visios incremente !" <<  std::endl;
    } else {
        std::cout << name << "Pas trouve !" <<  std::endl;
    }
}

/******************************************************************
La fonction add_movie attend une référence à un objet Movies ainsi 
que le nom du film, la note et le nombre de visionnages.
Si le film a été ajouté avec succès à l'objet Movies, un message de
réussite est affiché.
Sinon, le film n'a pas été ajouté car le nom du film se trouve déjà 
dans la collection de films.
****************************************************************/
void add_movie(Movies &movies, std::string name, float rating, int watched) {
    if (movies.add_movie(name,rating,watched)) {
        std::cout << name << "Ajoute !" << std::endl;
    } else {
        std::cout << name << "Ce film est deja dans la base !" <<  std::endl;
    }
}


int main() {


    Movies my_movies;

    switch (choix)
    {

    }
    //
    // my_movies.display();
    //
    // add_movie(my_movies, "La communauté de l'anneau", 4.0, 10); // OK
    // add_movie(my_movies,"Les deux tours", 4.5, 8);              // OK
    // add_movie(my_movies,"Le retour du roi", 5.0, 9);            // OK
    //
    // my_movies.display();   // La communauté de l'anneau, Les deux tours, Le retour du roi
    //
    // add_movie(my_movies,"Les deux tours", 5.0, 7);                  // Existe déjà
    // add_movie(my_movies,"Le Hobbit, un voyage inattendu", 5.0, 6);  // OK
    //
    // my_movies.display();    // La communauté de l'anneau, Les deux tours, Le retour du roi, Le Hobbit, un voyage inattendu
    //
    // increment_watched(my_movies,"Les deux tours");         // OK
    // increment_watched(my_movies,"Le retour du roi");       // OK
    //
    // my_movies.display();    // Les deux tours, Le retour du roi ont du être incrémentés de 1
    //
    // increment_watched(my_movies,"Le Hobbit : La Désolation de Smaug");  // Le Hobbit : La Désolation de Smaug n'est pas trouvé

	return 0;
}