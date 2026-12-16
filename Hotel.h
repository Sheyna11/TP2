#ifndef HOTEL_H
#define HOTEL_H
#include "chambre.h"
#include <string>
#include <vector>

class Hotel{
    public:
    Hotel(const std::string& id , std::string& nom, std::string& ville); 
    const int id();
    void afficher()const;
    //////Affiche la ville est le nom de l'hotel///
    std::vector<Chambre> ajouterChambres(Chambre &chambre);
    
    private:
    std::string id_;
    std::string nom_;
    std::string ville_;
    std::vector<Chambre> chambres_;


};
#endif 