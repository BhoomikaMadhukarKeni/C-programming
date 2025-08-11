#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *s[20]; // arry pointers to node goble its used 

struct node *getnode(){
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    if(nn == NULL){
        printf("Out of memory\n");
        exit(EXIT_FAILURE);
    }
    return nn;
}

struct node *createnode(char post[]){
    struct node *temp;
    int i, k = -1; // k initialized to -1 to work with 0-based indexing
    char symbol;
    for(i = 0; (symbol = post[i]) != '\0'; i++){
        temp = getnode();
        temp->data = symbol;
        temp->left = NULL;
        temp->right = NULL;
        if(isalnum(symbol)){
            s[++k] = temp;
        }else{
            temp->right = s[k--];
            temp->left = s[k--];
            s[++k] = temp;
        }
    }
    return s[k];
}

int eval(struct node *root){
    if(root == NULL){
        return 0;
    }
    if(isalnum(root->data)){
        return root->data - '0'; 
    }
    int left_val = eval(root->left);
    int right_val = eval(root->right);
    switch(root->data){
        case '+':
            return left_val + right_val;
        case '-':
            return left_val - right_val;
        case '*':
            return left_val * right_val;
        case '/':
            if(right_val != 0){
                return left_val / right_val;
            }else{
                printf("Error: Division by zero!\n");
                exit(EXIT_FAILURE);
            }
        default:
            return 0;
    }
}


int main(){
    char post[100];
    printf("Enter the postfix exp:\n");
    scanf("%s",post);
    struct node* root = createnode(post);
    printf("\n");
    int result = eval(root);
    printf("Result : %d\n", result);
    return 0;
}
