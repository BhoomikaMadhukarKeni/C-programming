#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct node {
    int data;
    struct node *left;
    struct node *right;
};

// Function to create a new node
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

// Function to find the minimum element in BST
int findMin(struct node *root) {
    if (root == NULL) {
        printf("BST is empty.\n");
        return -1;
    }
    while (root->left != NULL)
        root = root->left;
    return root->data;
}

// Function to traverse the tree using pre-order
void preOrder(struct node *root) {
    if (root == NULL)
        return;
    printf("%d ", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

// Function to display menu
void displayMenu() {
    printf("\nMenu:\n");
    printf("1. Create BST\n");
    printf("2. Display minimum element\n");
    printf("3. Traverse tree using pre-order\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    struct node *root = NULL;
    int choice, data;

    do {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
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
            case 2:
                printf("Minimum element in the tree: %d\n", findMin(root));
                break;
            case 3:
                printf("Pre-order traversal: ");
                preOrder(root);
                printf("\n");
                break;
            case 4:+
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }
    } while (choice != 4);

    // Free memory allocated for nodes before exiting
    // This step is important to avoid memory leaks
    // Uncomment the following line if you want to include this
    // freeMemory(root);

    return 0;
}
