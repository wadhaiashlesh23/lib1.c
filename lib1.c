
#include <stdio.h>

int main()
{
    int book[5];
    int searchid;
    int i;

    printf("Enter 5 Book IDs:\n");

    for(i = 0; i < 5; i++)
    {
        if(scanf("%d", &book[i]) != 1)
        {
            printf("Invalid input! Enter integers only.\n");
            return 1;
        }
    }

    printf("Enter Book ID to Search:\n");

    if(scanf("%d", &searchid) != 1)
    {
        printf("Invalid Search ID!\n");
        return 1;
    }

    for(i = 0; i < 5; i++)
    {
        if(book[i] == searchid)
        {
            break;
        }
    }

    if(i < 5)
    {
        printf("Book Found at index %d (position %d)\n", i, i + 1);
    }
    else
    {
        printf("Book Not Found\n");
    }

    return 0;
}
