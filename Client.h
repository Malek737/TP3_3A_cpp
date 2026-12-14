#ifndef CLIENT_H
#define CLIENT_H
#include <string>
#include <vector>
#include"Product.h"
class Client {
public:
Client(std::string nom , std::string prénom, std::string id_, bool);
void addPanier(Product produit);
void retirerProduit(Product produit);
void afficherPanier();
private:
std::string nom_;
std::string prénom_;
std::string id_;
std::vector<Product> panier;
bool commande_valid;


};
#endif