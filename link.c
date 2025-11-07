#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *tail = NULL;

void insert_end(int val) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = val;
    if (tail == NULL) {
        temp->next = temp;
        tail = temp;
    } else {
        temp->next = tail->next;
        tail->next = temp;
        tail = temp;
    }
    printf("%d inserted at end\n", val);
}

void delete_by_value(int val) {
    if (tail == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *curr = tail->next, *prev = tail;
    do {
        if (curr->data == val) {
            if (curr == tail && curr->next == tail) { // only one node
                free(curr);
                tail = NULL;
            } else {
                prev->next = curr->next;
                if (curr == tail)
                    tail = prev;
                free(curr);
            }
            printf("%d deleted from list\n", val);
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);
    printf("%d not found in list\n", val);
}

void display() {
    if (tail == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *temp = tail->next;
    printf("Circular Linked List: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);
    printf("\n");
}

int main() {
    int ch, val;
    while (1) {
        printf("\n1. Insert at end\n2. Delete by value\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insert_end(val);
                break;
            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &val);
                delete_by_value(val);
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}                                      