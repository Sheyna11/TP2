#ifndef CHAMBRE_H
#define CHAMBRE_H
#include <string>
class Chambre{
    public:
    Chambre(int numero,const std::string& type,int prix);
    int modifierprix(int nouveauxprix);
    int nouveauprix(int extra);
    int prix()const;
    void afficher()const;
    //Affiche le numero et le type de chambre//////
    private:
    int numero_;
    std::string type_;
    int prix_;

};
#endif