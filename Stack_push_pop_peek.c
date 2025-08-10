// WAP to perform the PUSH , POP and PEEK operation in a stack 

#include<stdio.h>
#define MAX 5

int st[MAX] , top= -1;
void push(int st[],int val);
int pop(int st[]);
int peek(int st[]);
void display(int st[]);

int main()
{
    int val,option;
    do{
        printf("\n***** MAIN MENU *****\n");
        printf("\n 1. Push");
        printf("\n 2. Pop");
        printf("\n 3. Peek");
        printf("\n 4. Display");
        printf("\n 5. EXIT");
        printf("\nEnter your option: ");
        scanf("%d",&option);

        switch(option)
        {
            case 1:
            printf("Enter the value to be inserted in stack: ");
            scanf("%d",&val);
            push(st,val);
            break;

            case 2:
            val = pop(st);
            if(val != -1)
            printf("\n The delete value is %d", val);
            break;

            case 3:
            val = peek(st);
            if (val != -1)
            printf("\n The value stored at top is : %d",val);
            break;

            case 4:
            display(st);
            break;
        }
    }while(option != 5);
    return 0;
}


void push(int st[],int val)
{
    if(top == MAX -1 )
    {
        printf("\n Stack is empty ");
    }
    else{
        top++;
        st[top]= val;
    }
}

int pop(int st[])
{
    int val;
    if(top == -1){
        printf("\n Stack is underflow ");
        return -1;
    }
    else{
        val = st[top];
        top--;
        return val;
    }
}

int peek (int st[])
{
    if (top == -1)
    {
        printf("\n Stack is underflow ");
        return -1;
    }
    else 
    {
        return (st[top]);
    }
}

void display(int st[])
{
    int i;
    if(top == -1)
    {
        printf("\n Stack is Empty");
    }
    else {
        for (i=top;i>=0;i--)
        printf("%d \t",st[i]);
    }
}