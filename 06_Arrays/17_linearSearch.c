/* program to implement linear search. */

#include <stdio.h>
int main(){
    int m;
    printf("Enter the size of array:");
    scanf("%d",&m);
    const int n=m;
    int arr[n],val;
    printf("Enter element in array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number which to be search:");
    scanf("%d",&val);
    for(int i=0;i<n;i++){
        if(val==arr[i]){
            printf("%d is found in the array at position = %d\n",val,i);
            break;
        }else if(i==n-1){
            printf("%d does not exist in this array.\n",val);
        }
    }
    return 0;
}