#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to insert a node into BST
struct node *insertNode(struct node *root, int data) {
    if (root == NULL)
        return createNode(data);  
    if (data < root->data)
        root->left = insertNode(root->left, data);
    else if (data > root->data)
        root->right = insertNode(root->right, data);
    return root;
}


// Function to search for a key in the BST
void searchKey(struct node *root, int key) {
    if (root == NULL) {
        printf("BST is empty. Key not found.\n");
        return;
    }
    if (root->data == key) {
        printf("Key %d found in the BST.\n", key);
        return;
    }
    if (key < root->data)
        searchKey(root->left, key);
    else
        searchKey(root->right, key);
}

// Function to traverse the tree using in-order
void inOrder(struct node *root) {
    if (root == NULL)
        return;
    inOrder(root->left);
    printf("%d ", root->data);
    inOrder(root->right);
}

// Function to display menu
void displayMenu() {
    printf("\nMenu:\n");
    printf("1. Create BST\n");
    printf("2. Search for a key\n");
    printf("3. Traverse tree using In-order\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    struct node *root = NULL;
    int choice, key, data;

    do {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Enter the number of elements to insert: ");
                int n;
                scanf("%d", &n);
                printf("Enter %d elements to insert into BST: ", n);
                for (int i = 0; i < n; i++) {
                    scanf("%d", &data);
                    root = insertNode(root, data);
                }
                printf("BST created with given elements.\n");
                break;
            }
            case 2:
                printf("Enter the key to search: ");
                scanf("%d", &key);
                searchKey(root, key);
                break;
            case 3:
                printf("In-order traversal: ");
                inOrder(root);
                printf("\n");
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }
    } while (choice != 4);

    return 0;
}
