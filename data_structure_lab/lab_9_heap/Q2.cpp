
#include <iostream>
#include <string>
using namespace std;

struct Patient {
    string name;
    int patientID;
    int priority;
    Patient* left;
    Patient* right;
};

Patient* heap[100];
int size = 0;

void heapifyUp(int i) {
    while (i > 0) {
  int parent = (i - 1) / 2;

   if (heap[i]->priority > heap[parent]->priority) {
   swap(heap[i], heap[parent]);
   i = parent;
    }
   else {
   break;
  }
    }
}

void insertPatient(string name, int id, int priority) {
    Patient* p = new Patient;

    p->name = name;
    p->patientID = id;
    p->priority = priority;
    p->left = NULL;
    p->right = NULL;

    heap[size] = p;
    heapifyUp(size);
    size++;
}

void heapifyDown(int i) {
    while (true) {
  int largest = i;
  int left = 2 * i + 1;
 int right = 2 * i + 2;
 
  if (left < size &&
    heap[left]->priority > heap[largest]->priority)
    largest = left;

  if (right < size &&
    heap[right]->priority > heap[largest]->priority)
   largest = right;

   if (largest != i) {
   swap(heap[i], heap[largest]);
    i = largest;
    }
    else {
    break;
   }
    }
}

void displayPatients() {
    cout << "\nPatients (Level Order Traversal):\n";

    for (int i = 0; i < size; i++) {
    cout << heap[i]->name
  << " | ID: " << heap[i]->patientID
   << " | Priority: " << heap[i]->priority << endl;
    }
}

void treatPatient() {
    if (size == 0) {
    cout << "No patients available!";
    return;
    }

    cout << "\nPatient Treated: "
  << heap[0]->name
  << " | Priority: " << heap[0]->priority << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
    heapifyDown(0);
}

int main() {
    insertPatient("Ali", 201, 5);
    insertPatient("Ahmed", 202, 9);
    insertPatient("Sara", 203, 4);
    insertPatient("Ayesha", 204, 10);
    insertPatient("Usman", 205, 7);
    insertPatient("Hassan", 206, 6);

    cout << "HOSPITAL EMERGENCY MANAGEMENT SYSTEM";

    displayPatients();

    cout << "\nHighest Priority Patient: "
   << heap[0]->name
    << " (" << heap[0]->priority << ")";

    treatPatient();

    cout << "\nUpdated Patient Heap:";
    displayPatients();

    if (size > 0) {
   cout << "\nNext Patient for Treatment: "
   << heap[0]->name
    << " | Priority: " << heap[0]->priority;
    }

    return 0;
}

