#include "Date.h2"
#include <iostream>

int main(){
    Date madate(31,12,2026);
    std::cout<<"La jour est  :"<<madate.day()<<std::endl;
    return 0;
}