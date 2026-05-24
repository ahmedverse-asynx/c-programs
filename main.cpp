#include <iostream>
#include <vector>
using namespace std;

class Product {
private:
    int id;
    string name;
    double price;

public:
    Product(int i, string n, double p) {
        id = i;
        name = n;
        price = p;
    }

    int getId() { return id; }
    string getName() { return name; }
    double getPrice() { return price; }

    void displayProduct() {
        cout << id << " | " << name << " | " << price << endl;
    }
};

class Cart {
private:
    vector<Product> items;

public:
    void addProduct(Product p) {
        items.push_back(p);
        cout << "Product added to cart!" << endl;
    }

    void showCart() {
        cout << "\n--- CART ITEMS ---\n";
        double total = 0;

        for (int i = 0; i < items.size(); i++) {
            cout << items[i].getName()
                 << " - " << items[i].getPrice() << endl;
            total += items[i].getPrice();
        }

        cout << "-------------------" << endl;
        cout << "Total Bill: " << total << endl;
    }
};

int main() {
    Product p1(1, "Laptop", 75000);
    Product p2(2, "Mobile", 30000);
    Product p3(3, "Headphones", 5000);

    Cart cart;
    int choice;

    do {
        cout << "\n===== ONLINE SHOP MENU =====" << endl;
        cout << "1. View Products" << endl;
        cout << "2. Add Laptop to Cart" << endl;
        cout << "3. Add Mobile to Cart" << endl;
        cout << "4. Add Headphones to Cart" << endl;
        cout << "5. View Cart" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                p1.displayProduct();
                p2.displayProduct();
                p3.displayProduct();
                break;
            case 2:
                cart.addProduct(p1);
                break;
            case 3:
                cart.addProduct(p2);
                break;
            case 4:
                cart.addProduct(p3);
                break;
            case 5:
                cart.showCart();
                break;
            case 0:
                cout << "Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 0);

    return 0;
}
