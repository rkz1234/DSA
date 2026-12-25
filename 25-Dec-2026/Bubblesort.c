/* 

Sort the elements in an array using bubble sort in place

*/

#include <stdio.h>




void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);  

}



void bubbleSort(int arr[], int n) {
    
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    
}


int main () {



    int arr[] = {64, 34, 25, 12, 22, 11, 90};

    int n = sizeof(arr)/sizeof(arr[0]);


    printf("UnSorted array: \n");

    print_array(arr, n);

    
    bubbleSort(arr, n);

    printf("Sorted array: \n");

    print_array(arr, n);
    
    return 0;
}