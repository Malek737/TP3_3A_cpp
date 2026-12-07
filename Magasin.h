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
void afficher();
void find_Me(std::string name);
private:
    std::vector<Product> _products;
    std::vector<Client> _clients;
    std::vector<Order>  _orders;
};

#endif