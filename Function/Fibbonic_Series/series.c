//write a code of fibbonic seriess
#include<stdio.h>
int fibbonic_series(int);
int fibbonic_series(int Num){
    if(Num==1||Num==2){
        return Num-1;
    }
    return fibbonic_series(Num-1)+fibbonic_series(Num-2);
}
int main(){
    int Num;
    printf("Enter the number  you want to print the fibbonic series number:");
    scanf("%d",&Num);
    printf("Fibbonic_Series is: %d",fibbonic_series(Num));


}