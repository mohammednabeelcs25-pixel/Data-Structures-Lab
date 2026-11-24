#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

void push()
{
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
     printf("Enter data: ");
    scanf("%d", &newnode->data);
      newnode->next = top;
    top = newnode;
}

void pop()
{
   struct node *temp;

    if(top == NULL)
        printf("Stack Underflow\n");
    else
    {
        temp = top;
        printf("Deleted: %d\n", temp->data);
        top = top->next;
        free(temp);
    }
}

void displayStack()
{
    struct node *temp = top;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void insert()
{
    struct node *newnode;
     newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void delete()
{
    struct node *temp;
    if(front == NULL)
        printf("Queue Underflow\n");
    else
    {
        temp = front;
        printf("Deleted: %d\n", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

void displayQueue()
{
   struct node *temp = front;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main()
{
    int ch;

    while(1)
    {
        printf("\n1. Stack Push");
        printf("\n2. Stack Pop");
        printf("\n3. Display Stack");
        printf("\n4. Queue Insert");
        printf("\n5. Queue Delete");
        printf("\n6. Display Queue");
        printf("\n7. Exit");
         printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: push();
                    break;
            case 2: pop();
                    break;
            case 3: displayStack();
                    break;
            case 4: insert();
                    break;

            case 5: delete();
                    break;

            case 6: displayQueue();
                    break;

            case 7: exit(0);

            default: printf("Invalid Choice\n");
        }
    }

    return 0;
}

