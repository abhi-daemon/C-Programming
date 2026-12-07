#include <stdio.h>
int main(){
    int x,y;
    printf("Enter length of 1st and 2nd array: ");
    scanf("%d %d",&x,&y);
    const int n=x,m=y;
    int num1[n],num2[m],merge[n+m],index=0;
    printf("Enter sorted element of 1st array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&num1[i]);
    }
    printf("Enter sorted element of 2nd array:\n");
    for(int i=0;i<m;i++){
        scanf("%d",&num2[i]);
    }
    printf("\n1st array is:\n");
    for(int i=0;i<n;i++){
        printf("%d ",num1[i]);
    }
    printf("\n2nd array is:\n");
    for(int i=0;i<m;i++){
        printf("%d ",num2[i]);
    }
    int j=0,k=0;
    while(1){
        if((j<n)&&(k<m)&&(num1[j]<num2[k])){
            merge[index]=num1[j];
            j++;
        }else if((j<n)&&(k<m)&&(num1[j]>num2[k])){
            merge[index]=num2[k];
            k++;
        }else if((j<n)&&(k<m)){
            merge[index]=num1[j];
            j++;
            k++;
        }else if(j<n){
            merge[index]=num1[j];
            j++;
        }else if(k<m){
            merge[index]=num2[k];
            k++;
        }else{
            break;
        }
        index++;
    }
    printf("\n\nMerged sorted array:\n");
    for(int i=0;i<index;i++){
        printf("%d ",merge[i]);
    }
    printf("\n");
    return 0;
}