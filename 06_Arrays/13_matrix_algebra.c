#include <stdio.h>
int main(){
   float A[3][3],B[3][3],C[3][3]={0};
   int opt;

   printf("\nEnter the Details of matrix A:\n");
   for(int i=0;i<3;i++){
    printf("Enter the element of %d row:\n",i+1);
    for(int j=0;j<3;j++){
        scanf("%f",&A[i][j]);
    }
   }
   
   printf("Enter the Details of matrix B:\n");
   for(int i=0;i<3;i++){
    printf("Enter the element of %d row:\n",i+1);
    for(int j=0;j<3;j++){
        scanf("%f",&B[i][j]);
    }
   }
   printf("\nMatrix A:\n");
   for(int i=0;i<3;i++){
   
    for(int j=0;j<3;j++){
        printf("%.1f  ",A[i][j]);
    }
     printf("\n");
   }
   printf("\nMatrix B:\n");
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        printf("%.1f  ",B[i][j]);
    }
     printf("\n");
   }
   do{
   printf("\nOperation to done on matrices A and B:\n");
   printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Exit\n");
   printf("Enter chosen option:");
   scanf("%d",&opt);

   if(opt==1){
    printf("Addition of matrices A and B:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            C[i][j]=A[i][j]+B[i][j];
            printf("%.1f  ",C[i][j]);
        }
         printf("\n");
    }

   }else if(opt==2){
    printf("Subtraction of matrices A and B:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            C[i][j]=A[i][j]-B[i][j];
            printf("%.1f  ",C[i][j]);
        }
         printf("\n");
    }

   }else if(opt==3){
    printf("Multiplication of matrices A and B:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            C[i][j]=0;
            for(int k=0;k<3;k++){
                C[i][j]=A[i][k]*B[k][j] + C[i][j];
            }
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%.1f  ",C[i][j]);
        }
        printf("\n");
    }

   }else if(opt==4){
    continue;
   }else{
    printf("Invalid Option!\n");
   }

   }while(opt!=4);
   return 0;
}