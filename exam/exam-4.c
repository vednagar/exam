#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr1[n], arr2[n], sum[n];
    int *p1 = arr1;
    int *p2 = arr2;
    int *p3 = sum;

    printf("Enter elements of first array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (p1 + i));
    }
   


    printf("Enter elements of second array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (p2 + i));
    }
    
    for (int i = 0; i < n; i++) {
        *(p3 + i) = *(p1 + i) + *(p2 + i);
    }
    
    printf("Sum of arrays:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p3 + i));
    }

    return 0;
}