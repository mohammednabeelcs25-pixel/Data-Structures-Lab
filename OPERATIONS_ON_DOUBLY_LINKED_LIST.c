#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head = NULL;

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        while (temp != NULL) {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

void create() {
    struct node *newnode, *temp;
    int n, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i);
        scanf("%d", &newnode->data);
        newnode->prev = NULL;
        newnode->next = NULL;
        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void insert_begin() {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->prev = NULL;
    newnode->next = head;
    if (head != NULL)
        head->prev = newnode;
    head = newnode;
}

void insert_pos() {
    struct node *newnode, *temp;
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position! Position must be >= 1.\n");
        return;
    }

    if (pos == 1) {
        insert_begin();
        return;
    }

    temp = head;
    for (i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position! Out of bounds.\n");
    } else {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = temp->next;
        newnode->prev = temp;
        if (temp->next != NULL)
            temp->next->prev = newnode;
        temp->next = newnode;
    }
}

void insert_end() {
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->prev = NULL;
    newnode->next = NULL;
    if (head == NULL) {
        head = newnode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
        newnode->prev = temp;
    }
}

void delete_begin() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
    } else {
        temp = head;
        printf("Deleted: %d\n", temp->data);
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        free(temp);
    }
}

void delete_pos() {
    struct node *temp;
    int pos, i;
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position! Position must be >= 1.\n");
    } else if (pos == 1) {
        delete_begin();
    } else {
        temp = head;
        for (i = 1; i < pos && temp != NULL; i++) {
            temp = temp->next;
        }
        if (temp == NULL) {
            printf("Invalid position! Out of bounds.\n");
        } else {
            printf("Deleted: %d\n", temp->data);
            temp->prev->next = temp->next;
            if (temp->next != NULL)
                temp->next->prev = temp->prev;
            free(temp);
        }
    }
}

void delete_end() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
    } else if (head->next == NULL) {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        printf("Deleted: %d\n", temp->data);
        temp->prev->next = NULL;
        free(temp);
    }
}

int main() {
    int choice = 0;
    create();
    while (choice != 8) {
        printf("\n1. Insert at beginning");
        printf("\n2. Insert at any position");
        printf("\n3. Insert at end");
        printf("\n4. Delete at beginning");
        printf("\n5. Delete at any position");
        printf("\n6. Delete at end");
        printf("\n7. Display");
        printf("\n8. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert_begin(); break;
            case 2: insert_pos(); break;
            case 3: insert_end(); break;
            case 4: delete_begin(); break;
            case 5: delete_pos(); break;
            case 6: delete_end(); break;
            case 7: display(); break;
            case 8: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

