
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *newnode;
    struct node *prev, *curr;
    int n, k, i;

    printf("Enter number of persons: ");
    scanf("%d", &n);

    printf("Enter elimination count: ");
    scanf("%d", &k);

    for (i = 1; i <= n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data = i;

        if (head == NULL) {
            head = newnode;
            temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    temp->next = head;

    curr = head;
    prev = temp;

    while (curr->next != curr) {
        for (i = 1; i < k; i++) {
            prev = curr;
            curr = curr->next;
        }

        printf("Eliminated: %d\n", curr->data);

        prev->next = curr->next;
        free(curr);
        curr = prev->next;
    }

    printf("Survivor: %d\n", curr->data);

    free(curr);

    return 0;
}
