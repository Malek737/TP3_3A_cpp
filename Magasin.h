#ifndef MAGASIN_H
#define MAGASIN_H
#include <vector>
#include "Product.h"
#include "Client.h"
#include "Order.h"

class Magasin {
public:
    Magasin();
void addProduct(Product produit);
void eraseProduct(Product produit);
void afficher();
void find_Me(std::string name);
void addClient(Client client);
void afficherClients(std::string nom);
void modifQuantityProduct(int nb);//attention  + ok mais avec - nbTotal>0
private:
    std::vector<Product> _products;
    
    std::vector<Order>  _orders;
};

#endif