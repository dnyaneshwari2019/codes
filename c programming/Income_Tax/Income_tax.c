//Write a code  as per the income the tax have to pay by an employee
#include<Stdio.h>
int main(){
float income;
printf("Enter the income of the Employe per year:");
scanf("%f",&income);
if (income>=2.5L && income<=5.0L){
    printf("employee have to pay 5% tax");
}
else if(income>=5.0L && income<=10.0L){
    printf("employee have to pay 20% tax");
}
else if(income>=5.0L && income<=10.0L){
    printf("employee have to pay 20% tax");
}
else if(income>=10.0L){
    printf("employee have to pay 30% tax");
}
else{
        printf("employe donot have to pay tax");
}

}