//Reverse the elements of an Array
#include <stdio.h>
int main (){
    int arr[100], n;
    int temp;
    printf("Enter size of array:\n");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    for (int i=0; i<n/2; i++){
        temp=arr[i];
        arr[i]=arr[n-1-i];
        arr[n-1-i]=temp;
    }
    printf("Reversed array:\n");
    for (int i=0; i<n; i++){
        printf("%d", arr[i]);
    }
    return 0;
}