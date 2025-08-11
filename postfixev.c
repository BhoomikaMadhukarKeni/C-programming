#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

int s[100];
int top = -1;

void push(int val) {
    s[++top] = val;
}

int pop() {
    if(top == -1) {
        return 0;
    } else {
        return s[top--];
    }
}

int eval(char post[]) {
    int i;
    char ch;
    int val;
    int a, b;
    
    for(i = 0; post[i] != '\0'; i++) {
        ch = post[i];
        if(isdigit(ch)) {
            push(ch - '0');
        } else if(ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            a = pop();
            b = pop();  
            switch(ch) {
                case '+':
                    val = b + a;
                    break;
                case '-':
                    val = b - a;
                    break;
                case '*':
                    val = b * a;
                    break;
                case '/':
                    val = b / a;
                    break; // Add missing break statement
                default:
                    printf("invalid key");
            }
            push(val);
        }
    }
    return pop(); // Add return statement
}

int main() {
    char exp[100];
    printf("Enter the expression: ");
    scanf("%s",exp);// Use fgets instead of gets
    int result = eval(exp);
    printf("Result = %d\n", result);
    return 0;
}
