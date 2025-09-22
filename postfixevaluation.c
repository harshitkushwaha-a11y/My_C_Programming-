#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define max 100

int stack[max];
int top = -1;

void push(int value) {
    if (top >= max- 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = value;
}

int pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        exit(1);
    }
    return stack[top--];
}

int evaluatePostfix(char* exp) {
    for (int i = 0; exp[i] != '\0'; i++) {
        char ch = exp[i];

        if (isdigit(ch)) {
            push(ch - '0');  
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            int val2 = pop();
            int val1 = pop();
            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    return pop();
}

int main() {
    char exp[max];

    printf("Enter postfix expression (single-digit operands, no spaces): ");
    fgets(exp, max, stdin);

   
    int result = evaluatePostfix(exp);
    printf("Result: %d\n", result);

    return 0;
}
