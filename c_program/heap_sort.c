#include<stdio.h>

// function is not returning any value so using void 
// step by step guide is that create a function that heapifies a subtree rooted with node i which is
// an index in arr[] and n is size of heap 
// to heapify a subtree rooted with node i which is an index in arr[] and n is size of heap
// we follow the steps : 
// 1. Initialize largest as root
// 2. left = 2*i + 1
    // 3. right = 2*i + 2
    // 4. If left child is larger than root
    // 5. If right child is larger than largest so far
    // 6. If largest is not root
    // 7. Recursively heapify the affected sub-tree
    
 void heapify(int arr[], int n, int i){
     int largest = i; // Initialize largest as root
        int left = 2*i + 1; // left = 2*i + 1 why 2*i + 1 because array index starts from 0
        int right = 2*i + 2; // right = 2*i + 2
        // If left child is larger than root
        if (left < n && arr[left] > arr[largest])
            largest = left;     // updating largest index
        // If right child is larger than largest so far
        if (right < n && arr[right] > arr[largest])
            largest = right;    // updating largest index
        // If largest is not root
        if (largest != i) {
            int temp = arr[i];
            arr[i] = arr[largest];
            arr[largest] = temp;
            // Recursively heapify the affected sub-tree
            heapify(arr, n, largest);
        }
            

 }
    // main function to do heap sort
   void heapSort(int arr[], int n){
    // Build heap (rearrange array)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i); // calling heapify function
    // One by one extract an element from heap
    for (int i = n - 1; i >= 0; i--) {
        // Move current root to end
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        // call max heapify on the reduced heap
        heapify(arr, i, 0);
    }
    // function ends here
   }
    // function to print array
    void printArray(int arr[], int n) {
        for (int i = 0; i < n; i++)
        printf("calling printArray function ... \n");
            printf("%d ", arr[i]);
        printf("\n");
    }
    // main function
    int main() {

        //taking array as input from user  from terminal
        int n;
        printf("Enter number of elements in array: \n");
        scanf("%d", &n);
        int arr[n];
        printf("Enter %d elements:\n", n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        heapSort(arr, n);
        printf("Sorted array is \n");
        printArray(arr, n);

    }