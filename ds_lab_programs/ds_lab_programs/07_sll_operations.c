#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* insertEnd(struct Node* head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) return newNode;
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    return head;
}

void display(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void sortList(struct Node* head) {
    if (head == NULL) return;
    struct Node *i, *j;
    int temp;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

struct Node* reverseList(struct Node* head) {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

struct Node* concatenate(struct Node* list1, struct Node* list2) {
    if (list1 == NULL) return list2;
    struct Node* temp = list1;
    while (temp->next != NULL) temp = temp->next;
    temp->next = list2;
    return list1;
}

int main() {
    struct Node *list1 = NULL, *list2 = NULL;
    int n1, n2, val;

    printf("Enter number of elements in List 1: ");
    scanf("%d", &n1);
    printf("Enter elements: ");
    for (int i = 0; i < n1; i++) { scanf("%d", &val); list1 = insertEnd(list1, val); }

    printf("Enter number of elements in List 2: ");
    scanf("%d", &n2);
    printf("Enter elements: ");
    for (int i = 0; i < n2; i++) { scanf("%d", &val); list2 = insertEnd(list2, val); }

    printf("\nList 1: "); display(list1);
    sortList(list1);
    printf("Sorted List 1: "); display(list1);
    list1 = reverseList(list1);
    printf("Reversed List 1: "); display(list1);

    printf("\nList 2: "); display(list2);
    list1 = concatenate(list1, list2);
    printf("Concatenated List: "); display(list1);
    return 0;
}
