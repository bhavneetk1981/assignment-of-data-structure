// Menu- Driven Program For Array Operations
// Operations:
// 1. Create
// 2. Display
// 3. Insert
// 4. Delete
// 5. Linear Search
// 6. Exit
#include <stdio.h>
int main()
{
    int arr[100], n = 0;
    int choice, value, position, found;
    while (1)
    {
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Insert\n");
        printf("4. Delete\n");
        printf("5. Linear Search\n");
        printf("6. Exit\n");
        printf("Enter choice:");
        scanf("%d", &choice);
        if (choice == 1)
        {
            printf("Enter numbers of elements:");
            scanf("%d", &n);
            printf("Enter elements:\n");
            for (int i = 0; i < n; i++)
            {
                scanf("%d", &arr[i]);
            }
        }
        else if (choice == 2)
        {
            printf("Array:");
            for (int i = 0; i < n; i++)
            {
                printf("%d", arr[i]);
            }
            printf("\n");
        }
        else if (choice == 3)
        {
            printf("Enter position:");
            scanf("%d", &position);
            printf("Enter value:");
            scanf("%d", &value);
            for (int i = n; i >= position; i--)
            {
                arr[i] = arr[i - 1];
            }
            arr[position - 1] = value;
            n++;
            printf("Element inserted.\n");
        }
        else if (choice == 4)
        {
            printf("Enter position to delete:");
            scanf("%d", &position);
            for (int i = position - 1; i < n - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            n--;
            printf("Element deleted.\n");
        }
        else if (choice == 5)
        {
            printf("Enter value to search:");
            scanf("%d", &value);
            found = 0;
            for (int i = 0; i < n; i++)
            {
                if (arr[i] == value)
                {
                    printf("Element found at position=%d\n", i + 1);
                    found = 1;
                    break;
                }
            }
            if (!found)
            {
                printf("Element not found.\n");
            }
        }
        else if (choice == 6)
        {
            break;
        }
        else
        {
            printf("Invalid choice.\n");
        }
    }
    return 0;
}