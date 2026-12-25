#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node* head = NULL;

void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
}

void insertLeftOf(int target, int val) {
    struct Node* temp = head;
    while (temp != NULL && temp->data != target) temp = temp->next;
    if (temp == NULL) {
        printf("Node %d not found!\n", target);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = temp;
    newNode->prev = temp->prev;
    if (temp->prev != NULL) {
        temp->prev->next = newNode;
    } else {
        head = newNode;
    }
    temp->prev = newNode;
    printf("Inserted %d to the left of %d.\n", val, target);
}

void deleteValue(int val) {
    struct Node* temp = head;
    while (temp != NULL && temp->data != val) temp = temp->next;
    if (temp == NULL) {
        printf("Value %d not found!\n", val);
        return;
    }
    if (temp->prev != NULL) temp->prev->next = temp->next;
    else head = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    printf("Deleted node with value %d.\n", val);
    free(temp);
}

void display() {
    struct Node* temp = head;
    printf("DLL: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertEnd(10);
    insertEnd(30);
    insertEnd(40);
    printf("Initial List:\n");
    display();
    insertLeftOf(30, 20);
    display();
    deleteValue(30);
    display();
    return 0;
}
