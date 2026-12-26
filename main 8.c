
#include <stdio.h>

int main()
{
    int a[5], i, item;
    int low = 0, high = 4, mid, found = 0;

    printf("Enter 5 elements in ascending order: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter item to search: ");
    scanf("%d", &item);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == item)
        {
            printf("Item found at location %d\n", mid + 1);
            found = 1;
            break;
        }
        else if(a[mid] < item)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Item not found");
    }

    return 0;
}
