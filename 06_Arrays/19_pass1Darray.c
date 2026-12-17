/* Program to input array element of n number, then find out smallest number. */

#include <stdio.h>
void input_array(int arr[],int);
int find_small(int arr[],int);
void address(int *ptr,int);

int main(){
    int x;
    printf("Enter size of array: ");
    scanf("%d",&x);
    const int n=x;
    int num[n],smallest;
    input_array(num,n);
    smallest=find_small(num,n);
    printf("\nThe smallest number in array = %d\n",smallest);
    address(&num[0],n);            // address(num,n);
    return 0;
}

void input_array(int arr[],int n){
    printf("Enter element of array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
}

int find_small(int arr[],int n){
    int small=arr[0];
    for(int i=0;i<n;i++){
        if(small>arr[i]){
            small=arr[i];
        }
    }
    return small;
}

void address(int *ptr,int n){
    for(int i=0;i<n;i++){
        printf("arr[%d] is at %p\n",i,(ptr+i));
    }
}