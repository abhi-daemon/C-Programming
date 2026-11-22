#include <stdio.h>
int main(){
    int m;
    printf("Number of elements in array:");
    scanf("%d",&m);
    const int n=m;
    int arr[n+1],number,j=n;
    printf("Enter the values(ascending order):-\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter number to be insert:");
    scanf("%d",&number);
    while(1){
        if(arr[j-1]>number){
            arr[j]=arr[j-1];
        }else{
            arr[j]=number;
            break;
        }
        j--;
    }
    printf("\nArray is after insertion:\n");
    for(int i=0;i<=n;i++){
        printf("%d, ",arr[i]);
    }
    printf("\n");
}