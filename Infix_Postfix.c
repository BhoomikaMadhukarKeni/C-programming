#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h> // For isalnum function
char s[1000];
int top = -1;

void push(char x) {
    s[++top] = x;
}
char pop() {
    if(top == -1) {
        printf("empty stack");
        return '\0'; // Return null character indicating failure
    } else {
        return s[top--];
    }
}
int priority(char x) {
    if(x == '(') {
        return 0;
    }

    if(x == '+' || x == '-') {
        return 1;
    }

    if(x == '*' || x == '/') {
        return 2;
    }

    if(x == '^') {
        return 3;
    }
    return 0;
}

int main() {
    char exp[100];
    char *e, x;
    
    printf("Enter the expression: ");
    scanf("%s", exp); // Use %s to read string
    e = exp;
    while(*e != '\0') {
        if(isalnum(*e)) {
            printf("%c", *e);
        } else if(*e == '(') {
            push(*e);
        } else if(*e == ')') { / / Added condition for closing parenthesis
            while((x = pop()) != '(') { // Pop until '(' is encountered
                printf("%c", x);
            }
        } else { // Moved this block of code to handle operators
            while(priority(s[top]) >= priority(*e)) { // Changed condition to >=
                printf("%c", pop());
            }
            push(*e);
        }
        e++;
    }
    while(top != -1) {
        printf("%c", pop());
    }
    return 0;
}
