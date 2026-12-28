
#include <stdio.h>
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

int isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int isBalanced(char expression[]) {
    top = -1;

    for (int i = 0; expression[i] != '\0'; i++) {
        char ch = expression[i];

        if (ch == '(' || ch == '[' || ch == '{') {
            if (top == SIZE - 1)
                return 0;

            push(ch);
        }
        else if (ch == ')' || ch == ']' || ch == '}') {
            char open = pop();

            if (!isMatching(open, ch))
                return 0;
        }
    }

    return top == -1;
}

int main() {
    char expression[SIZE];

    printf("Enter an expression: ");
    fgets(expression, SIZE, stdin);

    if (isBalanced(expression))
        printf("Expression is Balanced.\n");
    else
        printf("Expression is Not Balanced.\n");

    return 0;
}
