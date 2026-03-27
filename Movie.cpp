#include <iostream>
#include "Movie.h"

// Implémentation du constructeur

Movie::Movie(std::string name, float rating, int watched) 
    : name(name), rating(rating), watched(watched)  {
}

//Implémentation du constructeur de copie
Movie::Movie(const Movie &source) 
    : Movie{source.name, source.rating, source.watched} {
}

// Implementation du destructeur
Movie::~Movie() {
}

// Implementation de la méthode d'affichage
// Affiche juste les attributs avec un cout

void Movie::display() const {
    std::cout << name << ", " << rating <<  ", " << watched  <<   std::endl;
}
