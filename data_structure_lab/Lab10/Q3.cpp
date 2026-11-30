
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string student;
    string course;
};

class HashTable {
private:
    Registration table[10];
    bool occupied[10];

public:
    HashTable() {
    for (int i = 0; i < 10; i++) {
    occupied[i] = false;
    }
    }

    void insert(int id, string student, string course) {
  int index = id % 10;

  while (occupied[index]) {
    index = (index + 1) % 10;
   }

   table[index].id = id;
   table[index].student = student;
    table[index].course = course;

 occupied[index] = true;
    }

    void display() {
    cout << "\nCourse Registration Records:\n";

  for (int i = 0; i < 10; i++) {
    if (occupied[i]) {
    cout << "Index " << i
    << " | ID: " << table[i].id
    << " | Student: " << table[i].student
    << " | Course: " << table[i].course
    << endl;
    }
    }
    }
};

int main() {
    HashTable h;

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}

