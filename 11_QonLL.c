#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;      
    struct Node *next; 
};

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

struct Node* deleteNodes(struct Node* head, int count) {
    struct Node* temp = head;
    int i;
    for (i = 0; i < count && temp != NULL; i++) {
        struct Node* nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }
    return temp;
}

void displayList(struct Node* head) {
    while(head != NULL){
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

    int main() {
        int N, D;
        
        printf("Enter the number of data: ");
        scanf("%d", &N);
        printf("Enter %d integers separated by space: ", N);
        struct Node* head = NULL;
        struct Node* tail = NULL;
        int i, data;
        for (i = 0; i < N; i++) {
            scanf("%d", &data);
            struct Node* newNode = createNode(data);
            if (head == NULL) {
                head = tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }
        printf("Entered linked list: ");
        displayList(head);
        printf("Enter the number of nodes to be deleted: ");
        scanf("%d", &D);

        head = deleteNodes(head, D);
        printf("Resultant linked list: ");
        displayList(head);

        return 0;
    }

