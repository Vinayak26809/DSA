// WAP to use the insert function through single linked list 
#include <stdio.h>
#include <stdlib.h>

// Linked List Node
struct node
{
    int info;
    struct node *link;
};
struct node *start = NULL;

// Function to create list with n nodes initially
void createList()
{
    if (start == NULL)
    {
        int n;
        printf("\nEnter the number of nodes: ");
        scanf("%d", &n);
        if (n != 0)
        {
            int data;
            struct node *newnode;
            struct node *temp;
            newnode = malloc(sizeof(struct node));
            start = newnode;
            temp = start;
            printf("\nEnter number to"
                " be inserted : ");
            scanf("%d", &data);
            start->info = data;

            for (int i = 2; i <= n; i++)
            {
                newnode = malloc(sizeof(struct node));
                temp->link = newnode;
                printf("\nEnter number to"
                    " be inserted : ");
                scanf("%d", &data);
                newnode->info = data;
                temp = temp->link;
            }
        }
        printf("\nThe list is created\n");
    }
    else
        printf("\nThe list is already created\n");
}


void traverse()  
    {  
        struct node *ptr;     
        ptr = start;   
        if(ptr == NULL)  
        {  
            printf("Empty list..");  
            
        }  
        else  
        {  
            printf("printing values . . . . .\n");   
            while (ptr!=NULL)  
            {  
                printf("\n%d",ptr->info);  
                ptr = ptr -> link;  
                
            }    
        }
    }



void insert_front()
{
    int data ;
    struct node *temp;
    temp = malloc(sizeof(struct node));
    printf("\n Enter the number to be inserted\n");
    scanf("%d",&data);
    temp -> info=data;
    // pointer of  temp will be assigned to start
    temp -> link = start;
    start = temp;
}

void insert_end()
{
    int data;
    struct node *temp ,*head;
    temp = malloc(sizeof(struct node));
    printf("\n Enter the number to be inserted: ");
    scanf("%d",&data);
    temp -> link =0;
    temp ->info = data;
    head = start ;
    while(head -> link != NULL)
    {
        head = head -> link;
    }
    head -> link = temp;
}

void insert_position()
{
    int data , pos , i=1;
    struct node *temp , *newnode;
    newnode = malloc (sizeof(struct node));

    printf("\n Enter the position and data: ");
    scanf("%d %d",&pos,&data);

    temp = start;
    newnode ->info = data;
    newnode -> link =0;
    while(i < pos - 1)
    {
        temp = temp -> link;
        i++;
    }
    newnode -> link = temp -> link;
    temp -> link = newnode;
}


int main()
{
    createList();
    int choice;
    do
    {
        printf("\n\t1 To see list\n");
        printf("\t2 For insertion at starting\n");
        printf("\t3 For insertion at end\n");
        printf("\t4 For insertion at any position\n");
        printf("\t5 To exit \n");
        printf("\n Enter your choice ::");
        scanf("%d", &choice);

    switch (choice)
        {
            case 1:
                traverse();
                break;

            case 2:
                insert_front();
                break;
            
            case 3:
                insert_end();
                break;

            case 4:
                insert_position();
                break;

            case 5:
                exit(1);
                break;

            default:
            printf("\n Invalid choice");
        }
    }while (choice != 5);
return 0;
}