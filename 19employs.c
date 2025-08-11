#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_HEAP_SIZE 100

struct Employee {
    char name[50];
    int salary;
};


struct Employee heap[MAX_HEAP_SIZE];
int size = 0;

void swap(struct Employee *a, struct Employee *b) {
    struct Employee temp = *a;
    *a = *b;
    *b = temp;
}

void minHeapify(int index) {

    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;
    
    if (left < size && heap[left].salary < heap[smallest].salary)
        smallest = left;
    if (right < size && heap[right].salary < heap[smallest].salary)
        smallest = right;
    
    if (smallest != index) {
        swap(&heap[index], &heap[smallest]);
        minHeapify(smallest);
    }
}


// Insert a new employee into the heap
void insert(struct Employee emp){
    heap[size] = emp;
    int current = size;
    size++;
    
    while (current > 0 && heap[current].salary < heap[(current - 1) / 2].salary) {
        swap(&heap[current], &heap[(current - 1) / 2]);
        current = (current - 1) / 2;
    }
}

// Extract minimum salary employee from the heap
struct Employee extractMin() {
    
    struct Employee min = heap[0];
    heap[0] = heap[size - 1];
    size--;
    minHeapify(0);
    return min;
}

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    printf("Enter the details of employees (Name Salary):\n");
    for (int i = 0; i < n; i++) {
        struct Employee emp;
        scanf("%s %d", emp.name, &emp.salary);
        insert(emp);
    }

    struct Employee lowestSalaryEmp = extractMin();

        printf("Employee with the lowest salary: Name: %s, Salary: %d\n", lowestSalaryEmp.name, lowestSalaryEmp.salary);


    return 0;
}
