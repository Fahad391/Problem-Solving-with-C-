// This is for revision purpose
#include<iostream>
using namespace std;

// Built a structure data-type to store product-Information
struct Product_Info
{
    string product_name;
    double price;
    int Quantity;

    // created a method for now, define later
    void display_product_info();
   
};

    // time to define the method
    void Product_Info::display_product_info()
{
    cout << product_name << " "
         << price << " " << " BDT per piece "
         << Quantity << " Pieces\n";
}

int main(){

    // created an Array for each variable in the structure
    Product_Info products[] = {
        {"Egg", 10, 12000},
        {"Potato", 25, 48000}, 
        {"Apple", 15, 60000},
        {"Dragon Fruit", 50, 8000}
    }; 

    // to calculate the total size of our array
    int size = sizeof(products) / sizeof(products[0]);

    // created a for loop to show all product
    for(int i = 0; i < size; i++) // index (i) is compared to array size and loops  
    {
        products[i].display_product_info(); // prints the list
    }

}
