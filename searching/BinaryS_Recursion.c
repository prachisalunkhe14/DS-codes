#include<stdio.h>

int binarySearch(int a[],int l,int h, int key){
int m;

        if(l>h){
            printf("Element is not Found. \n");
            return -1;
        }
        
    while(l <= h ){
        m = (l + h) / 2;

        if (a[m] == key)
        { 
            printf("Element found at position %d\n", m + 1);
            return m;
        }
        else if (key < a[m])
        {
            return binarySearch(a,l,m-1,key);
        }
        else
        {
           return binarySearch(a,m+1,h,key);
        }
    }
}

int main()
{
    int a[100], n, key;
    int low, high, mid, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

   binarySearch(a,low,high,key);

   
    return 0;
}
