//selection sort
#include<stdio.h>
int main()
{
   int size;
   int arr[size];

   printf("Enter size of the array: ");
   scanf("%d" , &size);

   printf("Enter %d elements of the array: " , size);
   for(int i=0 ; i<size ; i++)
   {
        scanf("%d" , &arr[i]);
   }

   for(int i=0 ; i< size-1 ; i++)
   {
        int minindex = i;

        for (int j = i + 1; j < size; j++) 
        {
            if (arr[j] < arr[minindex]) 
            {
                minindex = j;
            }
     //swap items
     int temp=arr[i];
     arr[i]=arr[minindex];
     arr[minindex]=temp;
      }

    }

    printf("sorted array is: ");
    for(int i=0;i<size;i++)
    {
          printf( "%d", arr[i]);
    }


}