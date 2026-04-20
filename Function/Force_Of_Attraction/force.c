//write a code  to clauclte the forc of attarction on boddy od mass m consider g =9.8m/s
#include<stdio.h>
float force_of_attraction(float);
float force_of_attraction(float mass){
    float g=9.8;
    return mass*g;
}
int main(){
    float mass;
    printf("Enter the mass:");
    scanf("%f",&mass);
    printf("The force of attraction of boady is:%f N",force_of_attraction(mass));

}