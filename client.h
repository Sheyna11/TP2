#ifndef CLIENT_H
#define CLIENT_H
#include <string>

class Client {
    public:
    Client (const std::string& id, std::string& name,std::string& prenom);
    const std::string id()const;
    void afficher() const; 
    private:
    std::string id_;
    std::string name_;
    std::string prenom_;

};
#endif

 