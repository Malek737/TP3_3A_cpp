#include <iostream>
#include "Magasin.h"
#include "Product.h"

int main() {
    Magasin easyStore;

    std::cout << " Test classe Product " << std::endl;
    Product p1("Clavier", "Clavier mécanique RGB", 10, 80);
    Product p2("Souris", "Souris sans fil", 25, 30);

    std::cout << p1 << std::endl;
    std::cout << p2 << std::endl;

    std::cout << "\n  Getters  " << std::endl;
    std::cout << "Id p1 : " << p1.getId() << std::endl;
    std::cout << "Id p2 : " << p2.getId() << " (attendu : " << p1.getId() + 1 << ")" << std::endl;
    std::cout << "Titre p1 : " << p1.getTitle() << std::endl;
    std::cout << "Desc p1  : " << p1.getDescription() << std::endl;
    std::cout << "Quantite p1 : " << p1.getQuantity() << std::endl;
    std::cout << "Prix p1     : " << p1.getPrice() << std::endl;


    std::cout << "  AddQuantity(5) sur p1 (attendu : 15) " << std::endl;
    p1.AddQuantity(5);
    std::cout << p1 << std::endl;

    std::cout << " RemoveQuantity(3) sur p1 (attendu : 12) " << std::endl;
    p1.RemoveQuantity(3);
    std::cout << p1 << std::endl;

  
    std::cout << " RemoveQuantity(100) sur p2 (stock = 25) " << std::endl;
    p2.RemoveQuantity(100);
    std::cout << p2 << std::endl;

    std::cout << "  Verifications  " << std::endl;
    std::cout << (p1.getQuantity() == 12 ? "OK" : "ECHEC") << " : quantite p1" << std::endl;
    std::cout << (p2.getId() == p1.getId() + 1 ? "OK" : "ECHEC") << " : ids uniques" << std::endl;

    return 0;
}