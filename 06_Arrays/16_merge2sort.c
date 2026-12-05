#include <stdio.h>
int main(){
    int x,y;
    printf("Enter length of 1st and 2nd array: ");
    scanf("%d %d",&x,&y);
    const int n=x,m=y;
    int num1[n],num2[m],index=0;
    printf("Enter sorted element of 1st array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&num1[i]);
    }
    printf("Enter sorted element of 2nd array:\n");
    for(int i=0;i<m;i++){
        scanf("%d",&num2[i]);
    }
    
}