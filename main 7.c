
#include <stdio.h>

int main()
{
    int a[5], i, item, found = 0;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter item to search: ");
    scanf("%d", &item);

    for(i = 0; i < 5; i++)
    {
        if(a[i] == item)
        {
            printf("Item found at location %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Item not found");
    }

    return 0;
}
