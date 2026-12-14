#ifndef COMMANDE_H
#define COMMANDE_H
#include <vector>
#include "Product.h"
#include "Client.h"


class Commande {
public:
    Commande();

private:
    std::vector<Product> _productsBuyed;

    std::vector<Client>  _Client;
    std::string statut;
};

#endif