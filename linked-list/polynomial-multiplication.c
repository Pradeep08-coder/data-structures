
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int exp;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int coeff, int exp) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    return newNode;
}

// Insert a term into the polynomial
void insertTerm(struct Node **head, int coeff, int exp) {
    struct Node *temp = *head;
    struct Node *prev = NULL;

    if (coeff == 0)
        return;

    // Find the correct position or matching exponent
    while (temp != NULL && temp->exp > exp) {
        prev = temp;
        temp = temp->next;
    }

    // Combine terms with the same exponent
    if (temp != NULL && temp->exp == exp) {
        temp->coeff += coeff;

        // Remove term if coefficient becomes zero
        if (temp->coeff == 0) {
            if (prev == NULL)
                *head = temp->next;
            else
                prev->next = temp->next;

            free(temp);
        }

        return;
    }

    // Create and insert a new term
    struct Node *newNode = createNode(coeff, exp);

    newNode->next = temp;

    if (prev == NULL)
        *head = newNode;
    else
        prev->next = newNode;
}

// Read a polynomial
void readPolynomial(struct Node **head) {
    int n, coeff, exp;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter coefficient and exponent: ");
        scanf("%d %d", &coeff, &exp);

        insertTerm(head, coeff, exp);
    }
}

// Multiply two polynomials
struct Node* multiplyPolynomial(
    struct Node *p1, struct Node *p2) {

    struct Node *result = NULL;
    struct Node *temp1, *temp2;

    for (temp1 = p1; temp1 != NULL;
         temp1 = temp1->next) {

        for (temp2 = p2; temp2 != NULL;
             temp2 = temp2->next) {

            int coeff = temp1->coeff * temp2->coeff;
            int exp = temp1->exp + temp2->exp;

            insertTerm(&result, coeff, exp);
        }
    }

    return result;
}

// Display polynomial
void displayPolynomial(struct Node *head) {
    struct Node *temp = head;
    int first = 1;

    if (head == NULL) {
        printf("0\n");
        return;
    }

    while (temp != NULL) {
        int coeff = temp->coeff;
        int exp = temp->exp;

        if (!first) {
            if (coeff > 0)
                printf(" + ");
            else
                printf(" - ");
        } else if (coeff < 0) {
            printf("-");
        }

        int absCoeff = abs(coeff);

        if (exp == 0 || absCoeff != 1)
            printf("%d", absCoeff);

        if (exp > 0) {
            printf("x");

            if (exp > 1)
                printf("^%d", exp);
        }

        first = 0;
        temp = temp->next;
    }

    printf("\n");
}

// Main function
int main() {
    struct Node *p1 = NULL;
    struct Node *p2 = NULL;
    struct Node *result = NULL;

    printf("FIRST POLYNOMIAL\n");
    readPolynomial(&p1);

    printf("\nSECOND POLYNOMIAL\n");
    readPolynomial(&p2);

    printf("\nFirst Polynomial: ");
    displayPolynomial(p1);

    printf("Second Polynomial: ");
    displayPolynomial(p2);

    result = multiplyPolynomial(p1, p2);

    printf("\nResultant Polynomial: ");
    displayPolynomial(result);

    return 0;
}
