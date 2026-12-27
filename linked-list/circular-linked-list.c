
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertEnd(int value) {
    struct Node *newNode, *temp;

    newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

    printf("%d inserted.\n", value);
}

void deleteNode(int value) {
    struct Node *temp = head, *prev = NULL;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    if (head->data == value) {
        if (head->next == head) {
            free(head);
            head = NULL;
        } else {
            while (temp->next != head)
                temp = temp->next;

            struct Node *del = head;
            head = head->next;
            temp->next = head;
            free(del);
        }

        printf("%d deleted.\n", value);
        return;
    }

    prev = head;
    temp = head->next;

    while (temp != head && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == head) {
        printf("Element not found!\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("%d deleted.\n", value);
}

void display() {
    struct Node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    printf("Circular List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(Back to Head)\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1. Insert at End\n");
        printf("2. Delete Node\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteNode(value);
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
