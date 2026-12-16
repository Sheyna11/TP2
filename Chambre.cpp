#include "chambre.h"
#include <iostream>

Chambre::Chambre(int numero,const std::string& type,int prix):numero_(numero),type_(type),prix_(prix){
    if (prix<0){
        std::cout<<"Invalid price"<<std::endl;
    }
}

int Chambre::modifierprix(int nouveauxprix){
    prix_=nouveauxprix;
    return prix_;
}

int Chambre::nouveauprix(int extra){
    int prix_total ;
    prix_total =prix_+extra;
    return prix_total;
}

int  Chambre::prix()const{
    return prix_;
}

void Chambre::afficher()const{
    std::cout<<"La chambre numero:"<<numero_<<"de type:"<<type_<<std::endl;
}