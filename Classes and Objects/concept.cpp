/*
Create the medicine class Question: 
Write the description of the class and indicate what does it do ?


*/

#include <iostream>
#include <string>
using namespace std;


class Medicine {
private:
    string name;
    double price;
    int quantity;
    string expiryDate;
    
public:

    Medicine(string n, double p, int q, string exp) {
        name = n;
        price = p;
        quantity = q;
        expiryDate = exp;
        cout << "Medicine created: " << name << endl;
    }

    Medicine(int i):quantity(i)
    {

    }

    Medicine(Medicine& m)
    {
        name = m.name;
        price = m.price;
        expiryDate = m.expiryDate;
        cout<<"Copy Constructor called"<<endl;
    }
    
    Medicine() {
        name = "Unknown";
        price = 0.0;
        quantity = 0;
        expiryDate = "N/A";
    }
    
    ~Medicine() {
        cout << "Medicine destroyed: " << name << endl;
    }
    
    string getName() {
        return name;
    }
    
    double getPrice() {
        return price;
    }
    
    int getQuantity() {
        return quantity;
    }
    
    string getExpiryDate() {
        return expiryDate;
    }
    
    void setPrice(double p) {
        if (p >= 0) {
            price = p;
        }
    }
    
    void setQuantity(int q) {
        if (q >= 0) {
            quantity = q;
        }
    }
    
    void sell(int amount) {
        if (amount <= quantity) {
            quantity -= amount;
            cout << "Sold " << amount << " units of " << name << endl;
            cout << "Remaining quantity: " << quantity << endl;
        } else {
            cout << "Insufficient stock! Only " << quantity << " available." << endl;
        }
    }
    
    void restock(int amount) {
        quantity += amount;
        cout << "Restocked " << amount << " units of " << name << endl;
    }
    
    double calculateTotal(int amount) {
        return price * amount;
    }
    
    void display() {
        cout << "\n--- Medicine Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Price: $" << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Expiry: " << expiryDate << endl;
    }
    
    
    void displayConst() const {
        cout << name << " - $" << price << endl;
        // price = 100; // Error! Can't modify in 
    }
};

int main()
{
    Medicine m, m1("Asprin", 0.05, 90, "30/aug/2030");
    m.display();
    m1.display();
    Medicine* m3 = new Medicine("Azithral", 0.08, 1000, "15/aug/2028");
    m3->display();
    delete m3;
    Medicine m4 = m1;
    m4.display();
    Medicine m5;
    
    return 0;
}