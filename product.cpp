#include "Product.h"


Product::Product(const std::string& title, const std::string& description, int quantity,int price):  _title(title),
 _description(description),_quantity(quantity),_price(price) {}

int Product::getId() const { return _id; }
const std::string& Product::getTitle() const { 
        return _title; }
const std::string& Product::getDescription() const { 
        return _description; }
int Product::getQuantity() const { 
        return _quantity; }
int Product::getPrice() const {
         return _price; }

void Product::AddQuantity(int quantity) {
          
        _quantity += quantity;
    
}
void Product::RemoveQuantity(int quantity) {
          
        _quantity -= quantity;
    if (_quantity<0){
        _quantity=0;
    }
}

std::ostream& operator<<(std::ostream& os, const Product& p) {
    os << "[" << p.getId() << "] " << p.getTitle()
       << " - " << p.getDescription()
       << " | Quantité : " << p.getQuantity()
       << " | Prix : " << p.getPrice() << " EUR";
    return os;
}
