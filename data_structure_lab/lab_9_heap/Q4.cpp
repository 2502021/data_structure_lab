
#include <iostream>
#include <string>
using namespace std;

struct Medicine {
    string name;
    int medicineID;
    int expiryDate;
    Medicine* left;
    Medicine* right;
};

Medicine* heap[100];
int size = 0;

void heapifyUp(int i) {
    while (i > 0) {
    int parent = (i - 1) / 2;

  if (heap[i]->expiryDate < heap[parent]->expiryDate) {
   swap(heap[i], heap[parent]);
    i = parent;
    }
  else {
    break;
   }
    }
}

void insertMedicine(string name, int id, int date) {
    Medicine* m = new Medicine;

    m->name = name;
    m->medicineID = id;
    m->expiryDate = date;
    m->left = NULL;
    m->right = NULL;

    heap[size] = m;
    heapifyUp(size);
    size++;
}

void heapifyDown(int i) {
    while (true) {
    int smallest = i;
   int left = 2 * i + 1;
   int right = 2 * i + 2;

  if (left < size &&
    heap[left]->expiryDate < heap[smallest]->expiryDate)
    smallest = left;

  if (right < size &&
   heap[right]->expiryDate < heap[smallest]->expiryDate)
    smallest = right;

   if (smallest != i) {
    swap(heap[i], heap[smallest]);
  i = smallest;
 }
   else {
   break;
  }
    }
}

void displayHeap() {
    cout << "\nMedicines (Level Order Traversal):\n";

    for (int i = 0; i < size; i++) {
   cout << heap[i]->name
   << " | ID: " << heap[i]->medicineID
   << " | Expiry Date: " << heap[i]->expiryDate << endl;
    }
}

void deleteNearestExpiry() {
    if (size == 0) {
   cout << "No medicines available!";
    return;
    }

    cout << "\nMedicine with Nearest Expiry: "
    << heap[0]->name
  << " | Date: " << heap[0]->expiryDate << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        heapifyDown(0);
}

int main() {
    insertMedicine("Panadol", 401, 20271215);
    insertMedicine("Brufen", 402, 20270110);
    insertMedicine("Augmentin", 403, 20271120);
    insertMedicine("Calpol", 404, 20261225);
    insertMedicine("Disprin", 405, 20270815);
    insertMedicine("VitaminC", 406, 20270310);

    cout << "HOSPITAL MEDICINE EXPIRY MANAGEMENT";

    displayHeap();

    cout << "\nNearest Expiry Medicine: "
   << heap[0]->name;

    deleteNearestExpiry();

    cout << "\nUpdated Medicine Heap:";
    displayHeap();

    return 0;
}

