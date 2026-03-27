#ifndef _MOVIE_H_
#define _MOVIE_H_

#include <string>

class Movie
{
private:
    std::string name;   // Le nom du film
    float rating;   // La note du film entre 1.0 et 5.0
    int watched;    // Le nombre de fois que le film a été regardé
public:
    // Constructeur - Attend les 3 attributs de Movie
    Movie(std::string name, float rating, int watched);
    
    // Constructeur de copie 
    Movie(const Movie &source); 
    
    // Destructeur
    ~Movie();
    
    // Getters et setters pour accéder aux attributs privés
    void set_name(std::string name) {this->name = name; }
    std::string get_name() const { return name; }
    
    void set_rating(float rating) {this->rating = rating; }
    float get_rating() const { return rating; }
    
    void set_watched(int watched) {this->watched = watched; }
    int get_watched() const { return watched; }
    
    // Méthode incrémentant simplement de 1 l'attribut watched
    void increment_watched() { ++watched; }
    
    //Affiche simplement les attributs du films ex: Shrek 1, 4.25, 6
    void display() const;
};

#endif // _MOVIE_H_