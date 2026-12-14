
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

// STACK OPERATIONS

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed into stack\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        temp = top;

        printf("Popped element is %d\n", temp->data);

        top = top->next;
        free(temp);
    }
}

void display_stack()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    temp = top;

    printf("Stack elements are:\n");

    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// QUEUE OPERATIONS

void insert()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted into queue\n");
}

void delete()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        temp = front;

        printf("Deleted element is %d\n", temp->data);

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        free(temp);
    }
}

void display_queue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    temp = front;

    printf("Queue elements are:\n");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int ch;

                while (1)
                {
                    printf("\n--- STACK MENU ---\n");
                    printf("1. Push\n");
                    printf("2. Pop\n");
                    printf("3. Display\n");
                    printf("4. Back to Main Menu\n");

                    printf("Enter your choice: ");
                    scanf("%d", &ch);

                    switch (ch)
                    {
                        case 1:
                            push();
                            break;

                        case 2:
                            pop();
                            break;

                        case 3:
                            display_stack();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Invalid Choice\n");
                    }

                    if (ch == 4)
                        break;
                }
                break;
            }

            case 2:
            {
                int ch;

                while (1)
                {
                    printf("\n--- QUEUE MENU ---\n");
                    printf("1. Insert\n");
                    printf("2. Delete\n");
                    printf("3. Display\n");
                    printf("4. Back to Main Menu\n");

                    printf("Enter your choice: ");
                    scanf("%d", &ch);

                    switch (ch)
                    {
                        case 1:
                            insert();
                            break;

                        case 2:
                            delete();
                            break;

                        case 3:
                            display_queue();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Invalid Choice\n");
                    }

                    if (ch == 4)
                        break;
                }
                break;
            }

            case 3:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
