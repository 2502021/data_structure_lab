
#include <iostream>
#include <string>
using namespace std;

struct Order {
    int orderID;
    string customerName;
    int amount;
    Order* left;
    Order* right;
};

Order* heap[100];
int size = 0;

int deletedAmounts[100];

void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

  if (heap[i]->amount > heap[parent]->amount) {
  swap(heap[i], heap[parent]);
   i = parent;
        }
   else {
   break;
        }
    }
}

void insertOrder(int id, string name, int amount) {
    Order* o = new Order;

    o->orderID = id;
    o->customerName = name;
    o->amount = amount;
    o->left = NULL;
    o->right = NULL;

    heap[size] = o;
    heapifyUp(size);
    size++;
}

void heapifyDown(int i) {
    while (true) {
 int largest = i;
   int left = 2 * i + 1;
  int right = 2 * i + 2;

   if (left < size &&
   heap[left]->amount > heap[largest]->amount)
    largest = left;

 if (right < size &&
   heap[right]->amount > heap[largest]->amount)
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

void heapSort() {
    int count = 0;

    while (size > 0) {
deletedAmounts[count] = heap[0]->amount;
  count++;

 delete heap[0];

 heap[0] = heap[size - 1];
   size--;

   if (size > 0)
   heapifyDown(0);
    }

    cout << "\nOrder Amounts in Ascending Order:\n";

    for (int i = count - 1; i >= 0; i--) {
   cout << deletedAmounts[i] << " ";
    }
}

int main() {
    insertOrder(301, "Ali", 5000);
    insertOrder(302, "Ahmed", 2500);
    insertOrder(303, "Sara", 8000);
    insertOrder(304, "Ayesha", 1500);
    insertOrder(305, "Usman", 6500);
    insertOrder(306, "Hassan", 3500);

    cout << "ONLINE SHOPPING ORDER SORTING";

    cout << "\nOrders in Max Heap:\n";

    for (int i = 0; i < size; i++) {
   cout << "Order ID: " << heap[i]->orderID
   << " | Customer: " << heap[i]->customerName
   << " | Amount: " << heap[i]->amount << endl;
    }

    heapSort();

    return 0;
}

