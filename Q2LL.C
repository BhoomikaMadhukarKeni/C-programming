#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

struct node *createNode(int data) {
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    if (nn != NULL) {
        nn->data = data;
        nn->next = NULL;
    }
    return nn;
}

void createList(int n) {
    int data, i;
    struct node *temp;
    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        struct node *nn = createNode(data);
        if (start == NULL) {
            start = nn;
            temp = nn;
        } else {
            temp->next = nn;
            temp = nn;
        }
    }
}

void insert_middle(int data) {
    struct node *nn = createNode(data);
    if (start == NULL) {
        start = nn;
    } else {
        struct node *slow = start;
        struct node *fast = start;
        struct node *prev = NULL;
        while (fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        if (prev == NULL) {
            nn->next = start;
            start = nn;
        } else {
            nn->next = slow;
            prev->next = nn;
        }
    }
}

void delete_middle() {
    if (start == NULL) {
        printf("List is empty.\n");
    } else {
        struct node *slow = start;
        struct node *fast = start;
        struct node *prev = NULL;
        while (fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        if (prev == NULL) {
            start = start->next;
            free(slow);
        } else {
            prev->next = slow->next;
            free(slow);
        }                       
    }
}

void display() {
    struct node *temp = start;
    if (temp == NULL) {
        printf("List is empty.\n");
    } else {
        printf("Elements in the list are:\n");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("\nEnter your choice:\n");
        printf("1. Create a linked list\n");
        printf("2. Insert at the middle position\n");
        printf("3. Delete from the middle position\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1: {
                int n;
                printf("Enter the number of nodes: ");
                scanf("%d", &n);
                createList(n);
                break;
            }
            case 2: {
                int data;
                printf("Enter the data to be inserted at the middle position:\n");
                scanf("%d", &data);
                insert_middle(data);
                break;
            }
            case 3:
                delete_middle();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    } while (1);

    return 0;
}
