// finds all the negative elements in a 1D array

#include <stdio.h>

int main() {
    int n, i;
    
   
    printf("Enter the array's size: ");
    scanf("%d", &n);
    
    int a[n];
    
    printf("Enter array's elements:\n");
    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    
    printf("\nNegative elements in the array are:\n");
    for(i = 0; i < n; i++) {
        if(a[i] < 0) {
            printf("%d ", a[i]);
        }
    }
    
    return 0;
}
