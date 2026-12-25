#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert(int val) {
    if (rear == MAX - 1) {
        printf("Queue Overflow! Cannot insert %d\n", val);
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = val;
    printf("%d inserted into queue.\n", val);
}

void deleteElement() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty! Cannot delete.\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front++]);
    if (front > rear) front = rear = -1;
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, val;
    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                insert(val);
                break;
            case 2:
                deleteElement();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
