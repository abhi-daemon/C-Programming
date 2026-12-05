#include <stdio.h>
int main(){
    int x,y;
    printf("Enter the lenth of 1st and 2nd array: ");
    scanf("%d %d",&x,&y);
    const int n=x,m=y;
    int num1[n],num2[m],merge[n+m],index=0;
    printf("Enter the element of 1st array:\n");  
    for(int i=0;i<n;i++){
        scanf("%d",&num1[i]);
    }
    printf("Enter the element of 2nd array:\n");  
    for(int i=0;i<m;i++){
        scanf("%d",&num2[i]);
    }
    printf("\nElement of 1st array:");
    for(int i=0;i<n;i++){
        printf(" %d",num1[i]);
    }
    printf("\nElement of 2nd array:");
    for(int i=0;i<m;i++){
        printf(" %d",num2[i]);
    }
    //merging
    for(int i=0;i<n;i++){
        merge[index]=num1[i];
        index++;
    }
    for(int i=0;i<m;i++){
        merge[index]=num2[i];
        index++;
    }
    printf("\nThe element after merging: ");
    for(int i=0;i<n+m;i++){
        printf(" %d",merge[i]);
    }
    printf("\n");
    return 0;
}