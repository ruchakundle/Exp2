#include <stdio.h>

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++)
        if (arr[i] == target) return i;
    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int target = 30;
    int index = linearSearch(arr, 5, target);
    if (index != -1)
        printf("Element found at index %d", index);
    else
        printf("Element not found");
    return 0;
}
