#include<stdio.h>
int main(){
    int arr[5][5];
    int total=25;
    int empty=0,seated=0; 
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(i%2!=0&&j%2!=0){
                printf("x\t");
                seated++;
            }
            else if(i%2==0&&j%2!=0){
                printf("o\t");
                empty++;
            }
            else if(i%2!=0&&j%2==0){
                printf("o\t");
                empty++;
            }
            else{
                printf("x\t");
                seated++;
            }
        }
        printf("\n");
    }
    printf("Sumary\n");
    printf("Students seated: %d\n",seated);
    printf("Empty desks: %d\n",empty);
    printf("Total seats: %d\n",total);
    return 0;
}
