#include <stdio.h>
 
 
int add(int a, int b) {
    return a + b;
}




int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}
  
  
  
  
 
float average(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = add(sum, arr[i]); 
    }
    return (float)sum / n;
}

int main() {
    int n;
    printf("Enter number : ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        largest = max(largest, arr[i]);
    }


    float main = average(arr, n);

    printf("\nLargest number: %d", largest);
    printf("\nmain: %.2f\n", main);

    return 0;
}
