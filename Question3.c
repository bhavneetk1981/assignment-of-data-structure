// Design the logic of a program to rotate a 1-D array by k positions.
//  e.g., for A={1,2,3,4,5} and K=2, the left rotation is {3,4,5,1,2} and the right rotation is {4,5,1,2,3}
#include <stdio.h>
int main()
{
    int arr[100], left[100], right[100];
    int n, k;
    printf("Enter size of array:");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter k:");
    scanf("%d", &k);
    k = k % n;
    // left rotation
    for (int i = 0; i < n; i++)
    {
        left[i] = arr[(i + k) % n];
    }
    // Right rotation
    for (int i = 0; i < n; i++)
    {
        right[(i + k) % n] = arr[i];
    }
    printf("left rotation:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", left[i]);
    }
    printf("\nRight rotation:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", right[i]);
    }
    return 0;
}