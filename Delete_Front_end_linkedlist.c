// WAP to do delete in the Singly Linked List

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

// Function to traverse the linked list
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

void delete_front()
{
    struct node * temp;
    if(start  == NULL)
    {
        printf("\n List is Empty \n");
    }
    else{
        temp = start;
        start = start ->link;
        free(temp);
    }
}

void delete_end()
{
    struct node * temp, *prevnode;
    if(start == NULL)
    {
        printf("\n List is empty\n");
    }
    else{
        temp = start ;
        while (temp -> link != 0)
        {
            prevnode = temp;
            temp = temp -> link;
        }
        free(temp);
        prevnode -> link = 0;
    }
}

void delete_position()
{
    struct node *temp, *position;
    int i=1,pos;
    if(start == NULL)
    {
        printf("\n List is empty\n");
    }
    else{
        printf("\n Enter the position: ");
        scanf("%d",&pos);
        position = malloc (sizeof(struct node));
        temp = start;

        // Traverse till position
        while( i < pos -1)
        {
            temp = temp -> link;
            i++;

        }
        // change link 
        position = temp -> link;
        temp -> link = position -> link;

        free(position);
    }
}


int main()
{
    createList();
    int choice;

    do{
        printf("\n \t1. To see the list \n");
        printf("\t2. Deletion from the front \n");
        printf("\t3. Deletion from the back \n");
        printf("\t4. Deletion from the specified position \n");
        printf("\t5. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                traverse();
                break;
            
            case 2:
                delete_front();
                break;

            case 3:
                delete_end();
                break;

            case 4:
                delete_position();
                break;

            case 5:
                exit(0);
                break;
            
            default:
                printf("\n Invalid choice \n");
        }
    }while(choice != 5);
    return 0;
}