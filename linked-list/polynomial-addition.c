
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int exp;
    struct Node *next;
};

struct Node *createNode(int coeff, int exp) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    return newNode;
}

void insertTerm(struct Node **head, int coeff, int exp) {
    struct Node *newNode = createNode(coeff, exp);
    struct Node *temp;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

struct Node *addPolynomial(struct Node *p1,
                           struct Node *p2) {
    struct Node *result = NULL;

    while (p1 != NULL && p2 != NULL) {
        if (p1->exp == p2->exp) {
            int sum = p1->coeff + p2->coeff;

            if (sum != 0)
                insertTerm(&result, sum, p1->exp);

            p1 = p1->next;
            p2 = p2->next;
        }
        else if (p1->exp > p2->exp) {
            insertTerm(&result, p1->coeff, p1->exp);
            p1 = p1->next;
        }
        else {
            insertTerm(&result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    while (p1 != NULL) {
        insertTerm(&result, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    while (p2 != NULL) {
        insertTerm(&result, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return result;
}

void display(struct Node *head) {
    struct Node *temp = head;

    if (temp == NULL) {
        printf("0\n");
        return;
    }

    while (temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }

    printf("\n");
}

void readPolynomial(struct Node **head) {
    int n, coeff, exp, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Enter coefficient and exponent "
           "in descending exponent order:\n");

    for (i = 0; i < n; i++) {
        scanf("%d %d", &coeff, &exp);
        insertTerm(head, coeff, exp);
    }
}

int main() {
    struct Node *p1 = NULL;
    struct Node *p2 = NULL;
    struct Node *result = NULL;

    printf("First Polynomial:\n");
    readPolynomial(&p1);

    printf("\nSecond Polynomial:\n");
    readPolynomial(&p2);

    printf("\nFirst Polynomial: ");
    display(p1);

    printf("Second Polynomial: ");
    display(p2);

    result = addPolynomial(p1, p2);

    printf("Resultant Polynomial: ");
    display(result);

    return 0;
}
