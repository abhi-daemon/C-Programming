/* program to implement binary search. */

#include <stdio.h>
int main(){
    int m;
    printf("Enter the size of array:");
    scanf("%d",&m);
    const int n=m;
    int arr[n],val,i=0,j=n,mid,found=0;

    printf("Enter sorted element in array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter the number that has to be searched: ");
    scanf("%d",&val);

    while(i<=j){
        mid=(i+j)/2;
        if(val>arr[mid]){
            i=mid+1;
        }else if(val<arr[mid]){
            j=mid-1;
        }else if(val==arr[mid]){
            printf("%d is found in the array at index = %d\n",val,mid);
            found++;
            break;
        }
    }
    if(found==0){
        printf("%d does not exist in the array.\n",val);
    }
    return 0;
}