
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char ch) {
    if (top < SIZE - 1)
        stack[++top] = ch;
}

char pop() {
    if (top == -1)
        return '\0';

    return stack[top--];
}

int precedence(char op) {
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;

    return 0;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' || ch == '^';
}

void infixToPostfix(char infix[]) {
    char postfix[SIZE];
    int j = 0;
    top = -1;

    for (int i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if (isspace((unsigned char)ch))
            continue;

        if (isalnum((unsigned char)ch)) {
            postfix[j++] = ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();

            if (top == -1) {
                printf("Invalid expression!\n");
                return;
            }

            pop();
        }
        else if (isOperator(ch)) {
            while (top != -1 && stack[top] != '(' &&
                   (precedence(stack[top]) > precedence(ch) ||
                   (precedence(stack[top]) == precedence(ch) && ch != '^'))) {
                postfix[j++] = pop();
            }

            push(ch);
        }
        else {
            printf("Invalid character in expression!\n");
            return;
        }
    }

    while (top != -1) {
        if (stack[top] == '(') {
            printf("Invalid expression!\n");
            return;
        }

        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("Postfix Expression: %s\n", postfix);
}

int main() {
    char infix[SIZE];

    printf("Enter infix expression: ");
    fgets(infix, SIZE, stdin);

    infixToPostfix(infix);

    return 0;
}
