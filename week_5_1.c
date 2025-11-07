#include <stdio.h>
#define MAXSIZE 100
void enqueue(int queue[], int *rear, int *front, int n, int value) {
    if (*rear == n - 1) {
        printf("Queue is full\n");
    } else {
        if (*front == -1) {
            *front = 0;
        }
        ++(*rear);
        queue[*rear] = value;
    }
}
void dequeue(int queue[], int *rear, int *front) {
    if (*front == -1 ) {
        printf("Queue is empty\n");
    } else {
        printf("%d\n", queue[*front]);
        (*front)++;
    }
}
void display(int queue[], int rear, int front) {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        printf("Queue: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}
int main() {
    int n, ch, value;
    printf("Enter size of queue: ");
    scanf("%d", &n);
    int queue[MAXSIZE];
    int front = -1, rear = -1;
    do {
        printf("1-Enqueue\n2-Dequeue\n3-Display\n4-Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(queue, &rear, &front, n, value);
                break;
            case 2:
                dequeue(queue, &rear, &front);
                break;
            case 3:
                display(queue, rear, front);
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 4);
    return 0;
}