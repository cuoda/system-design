#include <iostream>
#include <vector>
// SRP = Single Responsibility Principal
using namespace std;

class Product
{
public:
  string name;
  double price;

  Product(string name, double price)
  {
    this->name = name;
    this->price = price;
  };
};

// Voilating SRP: ShoppingCart is handling multiple responsiblites
class ShoppingCart
{
private:
  vector<Product *> products;

public:
  void addProduct(Product *p)
  {
    products.push_back(p);
  }

  const vector<Product *> &getProducts()
  {
    return products;
  }

  double calculateTotal()
  {
    double total = 0;
    for (auto p : products)
    {
      total += p->price;
    }
    return total;
  }

  void printInvoice()
  {
    cout << "Shopping cart Invoice:\n";

    for (auto p : products)
    {
      cout << p->name << "- $" << p->price << endl;
    }
    cout << "Total: $" << calculateTotal() << endl;
  }

  void saveToDatabase()
  {
    cout << "saving shopping cart data to databsae" << endl;
  }
};

int main(){

  ShoppingCart *cart = new ShoppingCart();
  cart->addProduct(new Product("laptop", 2000));
  cart->addProduct(new Product("mouse", 50));

  cart->printInvoice();
  cart->saveToDatabase();
  return 0;
}
