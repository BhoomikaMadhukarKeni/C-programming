#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_HEAP_SIZE 100

// Structure to represent a student
struct Student {
    char name[50];
    int marks;
};

// Heap array
struct Student heap[MAX_HEAP_SIZE];
int size = 0;

// Function to swap two students
void swap(struct Student *a, struct Student *b) {
    struct Student temp = *a;
    *a = *b;
    *b = temp;
}

// Max Heapify operation
void maxHeapify(int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;
    
    if (left < size && heap[left].marks > heap[largest].marks)
        largest = left;
    if (right < size && heap[right].marks > heap[largest].marks)
        largest = right;
    
    if (largest != index) {
        swap(&heap[index], &heap[largest]);
        maxHeapify(largest);
    }
}

// Build Max Heap from given array of students
void buildMaxHeap(struct Student arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(i);
}

// Insert a new student into the heap
void insert(struct Student s) {
    if (size >= MAX_HEAP_SIZE) {
        printf("Heap is full. Cannot insert.\n");
        return;
    }
    
    heap[size] = s;
    int current = size;
    size++;
    
    while (heap[current].marks > heap[(current - 1) / 2].marks) {
        swap(&heap[current], &heap[(current - 1) / 2]);
        current = (current - 1) / 2;
    }
}

// Extract maximum (topper) student from the heap
struct Student extractMax() {
    if (size <= 0) {
        printf("Heap is empty. Cannot extract.\n");
        struct Student emptyStudent = {"", -1};
        return emptyStudent;
    }
    
    struct Student max = heap[0];
    heap[0] = heap[size - 1];
    size--;
    maxHeapify(0);
    return max;
}

// Display the heap (for testing purposes)
void displayHeap() {
    printf("Max Heap (Topper): \n");
    for (int i = 0; i < size; i++)
        printf("Name: %s, Marks: %d\n", heap[i].name, heap[i].marks);
}

int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("Enter the details of students (Name Marks):\n");
    for (int i = 0; i < n; i++) {
        struct Student s;
        scanf("%s %d", s.name, &s.marks);
        insert(s);
    }

    buildMaxHeap(heap, size);
    displayHeap();

    struct Student topper = extractMax();
    if (topper.marks != -1) {
        printf("Topper of the class: Name: %s, Marks: %d\n", topper.name, topper.marks);
    } else {
        printf("No students in the class.\n");
    }

    return 0;
}
/*Structure struct Student:

This structure represents a student, containing fields for the student's name and marks.
Global Variables:

heap: This is an array of type struct Student, representing the max heap where students are stored.
size: This variable tracks the current number of elements in the heap.
Function swap(struct Student *a, struct Student *b):

This function swaps two students.
It takes pointers to two struct Student objects as input and swaps their contents.
Function maxHeapify(int index):

This function performs the max heapify operation at a given index in the heap.
It compares the student at the given index with its left and right children, and swaps the student with the largest marks to the current index if necessary.
It recursively calls itself on the affected subtree to ensure the heap property is maintained.
Function buildMaxHeap(struct Student arr[], int n):

This function builds a max heap from a given array of students.
It starts from the last non-leaf node and performs max heapify operation on each node going up to the root.
Function insert(struct Student s):

This function inserts a new student into the max heap.
It adds the new student to the end of the heap and then adjusts the heap to maintain the max heap property by repeatedly swapping the student with its parent if its marks are greater.
Function extractMax():

This function extracts the maximum (topper) student from the max heap.
It removes the student with the highest marks (which is at the root of the heap) and replaces it with the last student in the heap.
After removing the maximum element, it restores the max heap property by calling maxHeapify on the root.
Function displayHeap():

This function displays the contents of the max heap (for testing purposes).
It prints the name and marks of each student in the heap.
Function main():

This is the entry point of the program.
It takes input for the number of students and their details (name and marks) from the user.
It constructs the max heap of students using the provided functions.
It displays the heap contents (optional) and then extracts the topper student and displays their details. */