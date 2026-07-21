#include <iostream>
#include <string>
#include<vector>//ds standard template
using namespace std;


class Medicine {
private:
    string name;
    double price;
    int quantity;
    
public:
    Medicine(string n = "Unknown", double p = 0.0, int q = 0) 
        : name(n), price(p), quantity(q) {}
    
    // Getters
    string getName() const { return name; }
    double getPrice() const { return price; }
    int getQuantity() const { return quantity; }
    
   
    bool operator<(const Medicine& other) const {
        return price < other.price;
    }
    
    bool operator>(const Medicine& other) const {
        return price > other.price;
    }
    
   
    bool operator==(const Medicine& other) const {
        return name == other.name && price == other.price;
    }
    
    bool operator!=(const Medicine& other) const {
        return name != other.name;
    }
    
    Medicine operator+(const Medicine& other) const {
        if (name == other.name) {
            return Medicine(name, price, quantity + other.quantity);
        }
        cout << "Warning: Adding different medicines!" << endl;
        return *this;
    }
    
    Medicine operator-(const Medicine& other) const {
        if(name == other.name)
        {
            return Medicine(name, price, quantity - other.quantity);
        }
        cout<<"Warning: Subtracting different medicines!"<<endl;
        return *this;
    }
    
    Medicine& operator+=(int amount) {
        quantity += amount;
        return *this;  
    }
    
    Medicine& operator-=(int amount) {
        quantity -= amount;
        return *this;
    }
    
    Medicine& operator++() {
        ++quantity;
        return *this;
    }
    
    // Postfix increment (med++)
    Medicine operator++(int) {  // int parameter distinguishes postfix
        Medicine temp = *this;  // Save current state
        ++quantity;
        return temp;  // Return old value
    }
    
    Medicine& operator--() {
        --quantity;
        return *this;
    }
    
    // Postfix decrement (med--)
    Medicine operator--(int) {
        Medicine temp = *this;
        --quantity;
        return temp;
    }
    
    friend ostream& operator<<(ostream& s, const Medicine& m);
    
    friend istream& operator>> (istream& s,  Medicine& m);
    
    friend void setname(string n, Medicine& k);
};

void setname(string n, Medicine& k){
    k.name = n;
}

ostream& operator<<(ostream& s, const Medicine& m) {
    s<<m.name<<m.price<<endl;
    return s;
}

istream& operator>>(istream& s,  Medicine& m) {
    
    cout<<"Enter the name of medicine: "<<endl;
    cin >> m.name;
    
    cout<<"Enter the price of medicine: "<<endl;
    
    cin >> m.price ; 
    
    cout<<"Enter the quantity of medicine: "<<endl;
    
    cin >> m.quantity ;  
    return s;
}

int main()
{
    Medicine med1("Aspirin", 5.99, 100);
    Medicine med2("Aspirin", 5.99, 50);
    Medicine med3("Ibuprofen", 7.25, 75);
    
    if (med1 == med2) {
        cout << "Medicines are same type" << endl;
    }
    
    if (med2 == med3) {
        cout << "Medicines are same type" << endl;
    }
    
    med1 += 30;
    cout<<"After restocking: "<<med1.getName()<<" "<<med1.getQuantity()<<endl;
    
    med2 -= 30;
    cout<<"After restocking: "<<med1.getName()<<" "<<med1.getQuantity()<<endl;
    
    med1 = med1 + med2;
    cout<<"price after addition: "<<med1.getPrice()<<endl;
    
    med1 = med1 - med2;
    cout<<"price after subtraction: "<<med1.getPrice()<<endl;
    
    med1++;
    cout<<"post increment: "<<med1.getQuantity()<<endl;
    
    med1--;
    cout<<"post decrement: "<<med1.getQuantity()<<endl;
    
    ++med1;
    cout<<"pre increment: "<<med1.getQuantity()<<endl;
    
    --med1;
    cout<<"pre decrement: "<<med1.getQuantity()<<endl;
    
    
    vector<Medicine> list; 
    list.push_back(med1);
    list.push_back(med2);
    list.push_back(med3);
    
    cout<<med1;
    
    Medicine m;
    cin>>m;
    cout<<m;
}