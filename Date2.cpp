#include "Date.h2"
#include  <iostream>

Date::Date(int month,int day,int year):day_(day),month_(month),year_(year){
    if(day<1||day>31||month<1||month>12||year<0){
        std::cout<<"Invalid date"<<std::endl;
    }
}
int Date:: day() const{
    return day_;
}

int Date::month() const{
    return month_;
}

int Date::year() const{
    return year_;
}