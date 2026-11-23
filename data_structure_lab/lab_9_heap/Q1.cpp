
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int rollNo;
    int marks;
    Student* left;
    Student* right;
};

Student* heap[100];
int size = 0;

void heapifyUp(int i) {
    while (i > 0) {
  int parent = (i - 1) / 2;

  if (heap[i]->marks > heap[parent]->marks) {
    swap(heap[i], heap[parent]);
    i = parent;
   }
        else {
   break;
        }
    }
}

void insertStudent(string name, int roll, int marks) {
    Student* s = new Student;

    s->name = name;
    s->rollNo = roll;
    s->marks = marks;
    s->left = NULL;
    s->right = NULL;

    heap[size] = s;
    heapifyUp(size);
    size++;
}

void heapifyDown(int i) {
    while (true) {
  int largest = i;
  int left = 2 * i + 1;
   int right = 2 * i + 2;

  if (left < size &&
    heap[left]->marks > heap[largest]->marks)
   largest = left;

  if (right < size &&
    heap[right]->marks > heap[largest]->marks)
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

void displayHeap() {
    cout << "\nStudent Heap (Level Order):\n";

    for (int i = 0; i < size; i++) {
   cout << heap[i]->name
   << " | Roll No: " << heap[i]->rollNo
   << " | Marks: " << heap[i]->marks << endl;
    }
}

void deleteHighest() {
    if (size == 0) {
    cout << "Heap is empty!";
   return;
    }

    cout << "\nDeleted Student: "
  << heap[0]->name
   << " | Marks: " << heap[0]->marks << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
   heapifyDown(0);
}

int main() {
    insertStudent("Ali", 101, 85);
    insertStudent("Ahmed", 102, 92);
    insertStudent("Sara", 103, 78);
    insertStudent("Ayesha", 104, 95);
    insertStudent("Usman", 105, 88);
    insertStudent("Hassan", 106, 81);

    cout << "UNIVERSITY STUDENT MERIT RANKING";

    displayHeap();

    cout << "\nStudent with Highest Marks: "
  << heap[0]->name
   << " (" << heap[0]->marks << ")";

    deleteHighest();

    cout << "\nUpdated Heap:";
    displayHeap();

    return 0;
}

