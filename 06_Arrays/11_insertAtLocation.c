/* Program to insert a number at a given location in an array. */
#include <stdio.h>
int main(){
    int m;
    printf("Enter the number of elements:");
    scanf("%d",&m);
    const int n=m;
    int num[n+1];
    for(int i=0;i<n;i++){
        printf("Enter the value at index %d: ",i);
        scanf("%d",&num[i]);
    }
    // INSERT(num,n,pos,val)
    int pos,val;
    printf("Enter the number to be inserted:");
    scanf("%d",&val);
    printf("Enter the position(index) at which to add number:");
    scanf("%d",&pos);
    for(int j=n;j>pos;j--){
        num[j]=num[j-1];
    }
    num[pos]=val;
    printf("\n===== now all values =====\n");
    printf("Index         Value\n");
    for(int i=0;i<=n;i++){
        printf("  %d         %d\n",i,num[i]);
    }
    return 0;
}
