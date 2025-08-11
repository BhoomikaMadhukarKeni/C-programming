#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int q[MAX];
int f = 0, r = -1;

// Function to enqueue an element into the priority queue
void enque(int ele) {
    int j;
    if (r == MAX - 1) { // Check if the queue is full
        printf("THE QUEUE IS FULL\n");
    } else {
        j = r;
        while (j >= 0 && ele < q[j]) { // Find the correct position to insert based on priority
            q[j + 1] = q[j];
            j--;
        }   
        q[j + 1] = ele; // Insert the element at the correct position
        r = r + 1; // Update the rear index
    }
}

// Function to dequeue an element from the priority queue
int dequeque() {
    int data;
    if (f > r) { // Check if the queue is empty
        printf("QUEUE is underflow\n");
        return -1; // Return -1 for underflow
    } else {
        data = q[f]; // Get the front element of the queue
        f = f + 1; // Move the front index to the next element
        return data; // Return the dequeued element
    }
}

// Function to display the elements of the priority queue
void display() {
    if (f > r) { // Check if the queue is empty
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = f; i <= r; i++) { // Iterate over the elements of the queue
        printf("%d ", q[i]); // Print each element
    }
    printf("\n");
}

int main() {
    int choice, ele;

    do {
        printf("\nPriority Queue Operations\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to enqueue: ");
                scanf("%d", &ele);
                enque(ele);
                break;
            case 2:
                ele = dequeque();
                if (ele != -1) {
                    printf("Dequeued element: %d\n", ele);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);

    return 0;
}
