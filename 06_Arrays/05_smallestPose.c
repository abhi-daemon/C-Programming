/* program to print position of smallest number in an array. */
#include <stdio.h>
int main(){
    int m;
    printf("Enter the number of element:");
    scanf("%d",&m);
    const int n=m;
    int num[n],index=0,small;
    printf("Enter the numbers-\n");
    for(int i=0;i<m;i++){
        scanf("%d",&num[i]);
    }
    small=num[0];
    for(int i=0; i<m; i++){
         if(num[i]<small){
            small=num[i];
            index=i;
        }
    }
    printf("\nThe Smallest number:%d",num[index]);
    printf("\nThe Index of Smallest Number:%d\n",index);
    return 0;
}