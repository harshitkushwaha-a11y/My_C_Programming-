#include <stdio.h>

int main() {
    int arr[10], temp[10];
    int i, j, k;
    int size, left_start;

    
    printf("Enter 10 elements:\n");
    for(i = 0; i < 10; i++)
        scanf("%d", &arr[i]);

    
    for(size = 1; size < 10; size *= 2) {
        for(left_start = 0; left_start < 10; left_start += 2*size) {
            int mid = left_start + size - 1;
            int right_end = left_start + 2*size - 1;

            if(mid >= 10) mid = 9;
            if(right_end >= 10) right_end = 9;

            i = left_start;
            j = mid + 1;
            k = left_start;

            while(i <= mid && j <= right_end) {
                if(arr[i] <= arr[j])
                    temp[k++] = arr[i++];
                else
                    temp[k++] = arr[j++];
            }

            while(i <= mid)
                temp[k++] = arr[i++];

            while(j <= right_end)
                temp[k++] = arr[j++];

            for(i = left_start; i <= right_end; i++)
                arr[i] = temp[i];
        }
    }

    
    printf("Sorted array:\n");
    for(i = 0; i < 10; i++)
        printf("%d ", arr[i]);

    return 0;
}