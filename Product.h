#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>
#include <ostream>

class Product {
public:
    Product(const std::string& title,const std::string& description,int quantity,int price);


    int getId() const;
    const std::string& getTitle() const;
    const std::string& getDescription() const;
    int getQuantity() const;
    int getPrice() const;

    void AddQuantity(int quantity);
    void RemoveQuantity( int quantity);

private: 
    int _id;
    std::string _title;
    std::string _description;
    int  _quantity;
    int _price;
};


std::ostream& operator<<(std::ostream& os, const Product& p);


#endif