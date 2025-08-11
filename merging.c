#include <stdio.h>
#include <stdlib.h>

// Define a structure for a linked list node
struct Node {
    int data;
    struct Node *next;
};

// Function to create a new node with the given data
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to merge two sorted linked lists
struct Node* mergeLists(struct Node* list1, struct Node* list2) {
    struct Node* mergedList = NULL;
    struct Node* tail = NULL;
    
    while (list1 != NULL && list2 != NULL) {
        if (list1->data <= list2->data) {
            if (mergedList == NULL) {
                mergedList = tail = list1;
            } else {
                tail->next = list1;
                tail = list1;
            }
            list1 = list1->next;
        } else {
            if (mergedList == NULL) {
                mergedList = tail = list2;
            } else {
                tail->next = list2;
                tail = list2;
            }
            list2 = list2->next;
        }
    }
    
    if (list1 != NULL) {
        if (mergedList == NULL) {
            mergedList = list1;
        } else {
            tail->next = list1;
        }
    }
    
    if (list2 != NULL) {
        if (mergedList == NULL) {
            mergedList = list2;
        } else {
            tail->next = list2;
        }
    }
    
    return mergedList;
}

// Function to display the linked list

void displayList(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    int N1, N2;
    
    // Input the number of nodes in the linked lists A and B
    printf("Enter the number of nodes in the linked lists A and B: ");
    scanf("%d %d", &N1, &N2);
    
    // Input the elements of linked list A
    printf("Enter %d integers for linked list A (in increasing order): ", N1);
    struct Node* listA = NULL;
    struct Node* tailA = NULL;
    int i, data;
    for (i = 0; i < N1; i++) {
        scanf("%d", &data);
        struct Node* newNode = createNode(data);
        if (listA == NULL) {
            listA = tailA = newNode;
        } else {
            tailA->next = newNode;
            tailA = newNode;
        }
    }
    
    // Input the elements of linked list B
    printf("Enter %d integers for linked list B (in increasing order): ", N2);
    struct Node* listB = NULL;
    struct Node* tailB = NULL;
    for (i = 0; i < N2; i++) {
        scanf("%d", &data);
        struct Node* newNode = createNode(data);
        if (listB == NULL) {
            listB = tailB = newNode;
        } else {
            tailB->next = newNode;
            tailB = newNode;
        }
    }
    
    // Merge the two sorted linked lists
    struct Node* mergedList = mergeLists(listA, listB);
    
    // Display the resultant merged linked list
    printf("Resultant list after performing merge operation: ");
    displayList(mergedList);

    return 0;
}
