
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

class Student {
public:
    int id;
    string name;
    string department;
    Student* next;

    Student(int i, string n, string d) {
   id = i;
    name = n;
    department = d;
    next = NULL;
    }
};

class HashTable {
private:
    Student* table[SIZE];

public:
    HashTable() {
    for (int i = 0; i < SIZE; i++)
   table[i] = NULL;
    }

    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string name, string department) {
    int index = hashFunction(id);

    Student* temp = table[index];

   while (temp != NULL) {
    if (temp->id == id) {
    cout << "Student ID already exists!\n";
    return;
    }
    temp = temp->next;
    }

    Student* newStudent = new Student(id, name, department);
  newStudent->next = table[index];
    table[index] = newStudent;
   cout << "Student inserted successfully.\n";
    }

    void search(int id) {
    int index = hashFunction(id);
  Student* temp = table[index];

  while (temp != NULL) {
    if (temp->id == id) {
    cout << "Student Found!\n";
    cout << "ID: " << temp->id << endl;
    cout << "Name: " << temp->name << endl;
    cout << "Department: " << temp->department << endl;
    return;
     }
   temp = temp->next;
   }

    cout << "Student not found.\n";
    }

    void deleteStudent(int id) {
   int index = hashFunction(id);
    Student* temp = table[index];
  Student* previous = NULL;

   while (temp != NULL) {
  if (temp->id == id) {
   if (previous == NULL)
    table[index] = temp->next;
    else
    previous->next = temp->next;

    delete temp;
    cout << "Student deleted successfully.\n";
  return;
   }

  previous = temp;
    temp = temp->next;
    }

        cout << "Student not found.\n";
    }

    void update(int id) {
   int index = hashFunction(id);
  Student* temp = table[index];

  while (temp != NULL) {
    if (temp->id == id) {
    cout << "Enter new name: ";
    getline(cin >> ws, temp->name);

   cout << "Enter new department: ";
   getline(cin >> ws, temp->department);

  cout << "Student updated successfully.\n";
    return;
     }
   temp = temp->next;
    }

    cout << "Student not found.\n";
    }

    void display() {
   cout << "\n--- STUDENT HASH TABLE ---\n";

   for (int i = 0; i < SIZE; i++) {
    Student* temp = table[i];
   int count = 0;

  cout << "Index " << i << ": ";

   while (temp != NULL) {
     cout << "[" << temp->id << ", "
   << temp->name << ", "
   << temp->department << "] -> ";

   count++;
   temp = temp->next;
     }

  cout << "NULL";
   cout << " | Total Students: " << count << endl;
   }
    }

    ~HashTable() {
    for (int i = 0; i < SIZE; i++) {
    Student* temp = table[i];

  while (temp != NULL) {
    Student* nextNode = temp->next;
    delete temp;
    temp = nextNode;
    }
     }
    }
};

int main() {
    HashTable ht;

    ht.insert(105, "Ali", "BSCS");
    ht.insert(115, "Ahmed", "BSAI");
    ht.insert(125, "Sara", "BSSE");
    ht.insert(135, "Ayesha", "BSAI");
    ht.insert(106, "Usman", "BSCS");
    ht.insert(116, "Hassan", "BSIT");
    ht.insert(126, "Zara", "BSAI");

    int choice, id;
    string name, department;

    do {
    cout << "\n1. Insert Student\n";
    cout << "2. Search Student\n";
    cout << "3. Delete Student\n";
   cout << "4. Update Student\n";
   cout << "5. Display Hash Table\n";
    cout << "6. Exit\n";
  cout << "Enter choice: ";
   cin >> choice;

   switch (choice) {
   case 1:
    cout << "Enter Student ID: ";
    cin >> id;
    cout << "Enter Name: ";
    getline(cin >> ws, name);
   cout << "Enter Department: ";
    getline(cin >> ws, department);
    ht.insert(id, name, department);
    ht.display();
   break;

  case 2:
   cout << "Enter Student ID: ";
   cin >> id;
    ht.search(id);
    break;

   case 3:
    cout << "Enter Student ID: ";
    cin >> id;
    ht.deleteStudent(id);
    ht.display();
    break;

    case 4:
   cout << "Enter Student ID: ";
    cin >> id;
    ht.update(id);
    ht.display();
   break;

   case 5:
    ht.display();
    break;

    case 6:
    cout << "Exiting program.\n";
   break;

   default:
   cout << "Invalid choice.\n";
   }

    } while (choice != 6);

    return 0;
}

