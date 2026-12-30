#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        top++;
        stack[top] = ch;
    }
}

void undo()
{
    if (top == -1)
    {
        printf("Nothing to undo!\n");
    }
    else
    {
        printf("Undo character: %c\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("Text is empty\n");
    }
    else
    {
        printf("Current Text: ");

        for (i = 0; i <= top; i++)
        {
            printf("%c", stack[i]);
        }

        printf("\n");
    }
}

int main()
{
    char text[MAX];
    int i, choice;

    printf("Enter text: ");
    scanf("%99s", text);

    for (i = 0; i < strlen(text); i++)
    {
        push(text[i]);
    }

    while (1)
    {
        printf("\n1. Display Text");
        printf("\n2. Undo Operation");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                display();
                break;

            case 2:
                undo();
                display();
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
