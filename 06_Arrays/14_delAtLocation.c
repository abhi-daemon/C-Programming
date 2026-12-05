#include <stdio.h>
int main(){
    int m;
    printf("Enter the size of array: ");
    scanf("%d",&m);
    const int n=m;
    int arr[n],del;
    printf("Enter the elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\nEntered array is:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\nEnter location(index) from which to delete number:");
    scanf("%d",&del);
    for(int i=del;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    printf("\nAfter deletion array is: ");
    for(int i=0;i<n-1;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}