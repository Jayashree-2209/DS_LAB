
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

void delete_first()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Linked List is Empty\n");
    }
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted element is %d\n", temp->data);

        free(temp);
    }
}

void delete_element()
{
    struct node *temp, *prev;
    int key;

    if (head == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    printf("Enter the element to delete: ");
    scanf("%d", &key);

    temp = head;

    if (head->data == key)
    {
        head = head->next;
        free(temp);

        printf("Element deleted successfully\n");
        return;
    }

    prev = head;
    temp = head->next;

    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Element not found\n");
    }
    else
    {
        prev->next = temp->next;
        free(temp);

        printf("Element deleted successfully\n");
    }
}

void delete_last()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
        printf("Linked List is Empty\n");
    }
    else if (head->next == NULL)
    {
        printf("Deleted element is %d\n", head->data);

        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        printf("Deleted element is %d\n", temp->data);

        prev->next = NULL;
        free(temp);
    }
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    temp = head;

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Create Linked List\n");
        printf("2. Delete First Element\n");
        printf("3. Delete Specified Element\n");
        printf("4. Delete Last Element\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                delete_first();
                break;

            case 3:
                delete_element();
                break;

            case 4:
                delete_last();
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
