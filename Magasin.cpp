#include "Magasin.h"
#include "Product.h"
Magasin::Magasin() {
    
}
void Magasin::addProduct(Product produit){
    _products.push_back(produit);
}

void Magasin::afficher()
{
for ( int i=0;i<_products.size();i++){
  
    //std::cout<< _products[i][0] << " : " <<_products[i]._description <<endl;
std::cout << "dure pour le moment";

}
}
void Magasin::find_Me(std::string name){
    for ( int i=0;i<_products.size();i++){
        if (name==_products[i][1] ){
            std::cout<< _products[i]<<std::endl;
        }
}