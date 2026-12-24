
#include <stdio.h>

int main()
{
    int stack[5], top = -1, i;

    // PUSH operation
    for(i = 0; i < 3; i++)
    {
        if(top == 4)
        {
            printf("Stack Overflow\n");
        }
        else
        {
            top++;
            stack[top] = (i + 1) * 10;
        }
    }

    printf("Stack after PUSH: ");
    for(i = 0; i <= top; i++)
    {
        printf("%d ", stack[i]);
    }

    // POP operation
    if(top == -1)
    {
        printf("\nStack Underflow");
    }
    else
    {
        printf("\nDeleted data: %d", stack[top]);
        top--;
    }

    printf("\nStack after POP: ");
    for(i = 0; i <= top; i++)
    {
        printf("%d ", stack[i]);
    }

    return 0;
}
