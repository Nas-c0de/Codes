#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    char sname[50];
    char susn[50];
    long long ph;
    struct student *next;
    struct student *prev;
} *head = NULL, *temp = NULL, *temp1, *temp2, *newnode,*prev;


struct student *getnode(char name[50], char usn[50], long long phone)
{
    struct student *node = (struct student *)malloc(1 * sizeof(struct student));

    if (node == NULL)
    {
        printf("memory allocation failed\n");
        exit(1);
    }

    strcpy(node->sname, name);
    strcpy(node->susn, usn);
    node->ph = phone;
    node->prev = NULL;
    node->next = NULL;

    return node;
}


int create_back(char name[50], char usn[50], long long phone)
{
    temp = getnode(name, usn, phone);

    if (head == NULL)
    {
        head = temp;
        temp2 = temp;
    }
    else
    {
        temp2->next = temp;
        temp->prev = temp2;
        temp2 = temp;
    }

    return 1;
}


int create_front(char name[50], char usn[50], long long phone)
{
    newnode = getnode(name, usn, phone);

    if (head == NULL)
    {
        head = newnode;
        temp2 = newnode;
    }
    else
    {
        temp = head;
        head = newnode;
        head->next = temp;
        temp->prev =head;
    }

    return 1;
}


int display()
{
    temp = head;

    while (temp != NULL)
    {
        printf("\nName: %s : Usn: %s : Phone: %lld\n", temp->sname, temp->susn, temp->ph);

        temp = temp->next;
    }

    return 0;
}


int delete_front()
{
    if(head==NULL)
    {
        printf("The list is empty.");
        return 0;
    }
    else
    {
        struct student *old_head = head;
        printf("Deleted: Name: %s : Usn: %s : Phone: %lld\n", old_head->sname, old_head->susn, old_head->ph);
        head=head->next;
        if(head!=NULL)
        {
            head->prev=NULL;
        }
        else if(head==NULL)
        {
            temp2=NULL;
        }
        free(old_head);
        return 0;
    }
}


int delete_back()
{
    if(head==NULL)
    {
        printf("The list is empty.");
        return 0;
    }

    else if(head->next==NULL)
    {
        free(head);
        head=NULL;
        temp2=NULL;
        return 1;
    }

    else
    {

        temp=head;
        while(temp->next!=NULL)
        {
            prev=temp;
            temp=temp->next;
        }
        printf("Deleted: Name: %s : Usn: %s : Phone: %lld\n", temp->sname, temp->susn, temp->ph);
        prev->next=NULL;
        temp2 = prev;
        free(temp);
        return 1;
    }
}

int main()
{
    int k = 1;

    while (k == 1)
    {
        char name[50], usn[50];
        int choice;
        long long phone;

        printf("\n1. Insert an element from the back");
        printf("\n2. Insert an element from the front");
        printf("\n3. Display");
        printf("\n4. Delete an element from the front");
        printf("\n5. Delete an element from the back");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter your Name: ");
                scanf("%s", name);

                printf("Enter your Usn: ");
                scanf("%s", usn);

                printf("Enter phone number: ");
                scanf("%lld", &phone);

                create_back(name, usn, phone);
                break;

            case 2:
                printf("Enter your Name: ");
                scanf("%s", name);

                printf("Enter your Usn: ");
                scanf("%s", usn);

                printf("Enter phone number: ");
                scanf("%lld", &phone);

                create_front(name, usn, phone);
                break;

            case 3:
                display();
                break;

            case 4:
                delete_front();
                break;

            case 5:
                delete_back();
                break;

            default:
                printf("Error: Invalid choice");
                break;
        }
    }

    return 0;
}
