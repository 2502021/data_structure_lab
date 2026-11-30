
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customer;
    string product;
};

class HashTable {
private:
    Order table[10];
    bool occupied[10];

public:
    HashTable() {
  for (int i = 0; i < 10; i++) {
   occupied[i] = false;
    }
    }

    void insert(int id, string customer, string product) {
    int index = id % 10;

  while (occupied[index]) {
    index = (index + 1) % 10;
    }

  table[index].id = id;
    table[index].customer = customer;
  table[index].product = product;
  
    occupied[index] = true;
    }

    void display() {
 cout << "\nShopping Order Records:\n";

    for (int i = 0; i < 10; i++) {
    if (occupied[i]) {
   cout << "Index " << i
   << " | ID: " << table[i].id
    << " | Customer: " << table[i].customer
    << " | Product: " << table[i].product
  << endl;
  }
  }
    }
};

int main() {
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}

