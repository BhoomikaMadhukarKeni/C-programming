#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int q[50];
int f = -1, r = -1;

void enqueue(int ele) {
    if (r == MAX - 1) {
        printf("Queue is full, element cannot be inserted\n");
    }
    else {
        r++;
        q[r] = ele;
    }
}

int dequeue() {
    int data = -1;
    if (f > r) {
        printf("Queue is empty\n");
    }
    else {
        data = q[f];
        f++;
    }
    return data;
}

void insertFront(int ele) {
    if (f == 0 && r == MAX - 1) {
        printf("Queue is full, element cannot be inserted\n");
    }
    else if (f == -1 && r == -1) {
        f = r = 0;
        q[f] = ele;
    }
    else if (f != 0) {
        f--;
        q[f] = ele;
    }
    else {
        printf("Not possible\n");
    }
}

void deleteRear() {
    if (f == -1 && r == -1) {
        printf("Queue is empty\n");
    }
    else if (f == r) {
        r = f = -1;
    }
    else if (r >= f) {
        r--;
    }
    else {
        printf("Not possible\n");
    }
}

void display() {
    if (f == -1 && r == -1) {
        printf("Queue is empty\n");
    }
    else {
        printf("Queue elements are: ");
        for (int i = f; i <= r; i++) {
            printf("%d ", q[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, ele;

    do {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Insert Front\n");
        printf("4. Delete Rear\n");
        printf("5. Display\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to enqueue: ");
                scanf("%d", &ele);
                enqueue(ele);
                break;
            case 2:
                ele = dequeue();
                if (ele != -1)
                    printf("Dequeued element: %d\n", ele);
                break;
            case 3:
                printf("Enter element to insert at front: ");
                scanf("%d", &ele);
                insertFront(ele);
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);

    return 0;
}
