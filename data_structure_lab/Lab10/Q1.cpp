
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    string disease;
};

class HashTable {
private:
    Patient table[10];
    bool occupied[10];

public:
    HashTable() {
    for (int i = 0; i < 10; i++) {
   occupied[i] = false;
    }
    }

    void insert(int id, string name, string disease) {
   int index = id % 10;
 
   while (occupied[index]) {
    index = (index + 1) % 10;
   }

  table[index].id = id;
   table[index].name = name;
  table[index].disease = disease;
   occupied[index] = true;
    }

    void display() {
  cout << "\nPatient Records:\n";
  for (int i = 0; i < 10; i++) {
  if (occupied[i]) {
    cout << "Index " << i
    << " | ID: " << table[i].id
   << " | Name: " << table[i].name
   << " | Disease: " << table[i].disease
    << endl;
    }
    }
    }
};

int main() {
    HashTable h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}

