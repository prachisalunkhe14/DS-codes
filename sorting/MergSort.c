#include<stdio.h>

int Merge_sort(int[] , int, int );
int mergeArr(int [],int,int,int);

int main(){
    int i,n,a[10];

    printf("Give array size: ");
    scanf("%d",&n);

    printf("Enter array elements: \n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    Merge_sort(a,0,n-1);

    

    printf("After Sorting: \n");
    for(i=0;i<n;i++){   
        printf("%d ",a[i]);
    }
    return 0;
}

int Merge_sort(int a[], int st, int end){

    if(st<end)
    {
        int mid = st+(end-st) / 2;
        Merge_sort(a,st, mid);
        Merge_sort(a,mid+1, end);

        mergeArr(a,st,end,mid);
    }

}

int mergeArr(int a[],int st, int end ,int mid){

    int temp[10];
    int k = 0;
    int i = st, j = mid +1;
    while(i <= mid && j <= end){
        if(a[i] <= a[j]){
            temp[k] = a[i];
            i++;
        }
        else{
            temp [k] = a[j];
            j++;
        }
        k++;
    }
    // to push remaining elements in temp array
    while( i <= mid){
        temp[k] = a[i]; k++;
            i++;
    }
     while( j <= end){
        temp [k] = a[j]; k++;
            j++;
     }

     for(int idx = 0; idx< k; idx++){
        a[idx+st] = temp[idx];
     }
}