
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

int stack[SIZE];
int top = -1;

void push(int value) {
    if (top < SIZE - 1)
        stack[++top] = value;
}

int pop() {
    return stack[top--];
}

int isOperator(char *token) {
    return strlen(token) == 1 &&
           strchr("+-*/", token[0]) != NULL;
}

int evaluate(char expression[]) {
    char *token = strtok(expression, " \t\n");

    while (token != NULL) {
        if (isOperator(token)) {
            if (top < 1) {
                printf("Invalid postfix expression!\n");
                return 0;
            }

            int b = pop();
            int a = pop();
            int result = 0;

            switch (token[0]) {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    if (b == 0) {
                        printf("Division by zero is not allowed!\n");
                        return 0;
                    }
                    result = a / b;
                    break;
            }

            push(result);
        }
        else {
            char *end;
            long value = strtol(token, &end, 10);

            if (*token == '\0' || *end != '\0' ||
                end == token || top == SIZE - 1) {
                printf("Invalid operand or expression!\n");
                return 0;
            }

            push((int)value);
        }

        token = strtok(NULL, " \t\n");
    }

    if (top != 0) {
        printf("Invalid postfix expression!\n");
        return 0;
    }

    printf("Result: %d\n", pop());
    return 1;
}

int main() {
    char expression[SIZE];

    printf("Enter postfix expression (use spaces): ");
    fgets(expression, SIZE, stdin);

    evaluate(expression);

    return 0;
}
