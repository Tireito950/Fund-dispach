#include <stdio.h>
#include <stdlib.h>

int main()
{char institution;//fname,sname;
char fullname[50];
int band,adm;
    printf("********************************************\n");
    printf("   WELCOME TO STUDENTS FUNDS DISPUSTION \n");
    printf("********************************************\n");
    printf("\n");
    printf("FUNDS DISTRIBUTION TABLE\n");//table to show the user how funds are distriputed
    printf(" BAND    | SCHOLARSHIP    |  LOAN\n");
    printf("  1      |  15,000        |   22,000\n");
    printf("  2      |  25,000        |   25,000\n");
    printf("  3      |  35,000        |   27,000\n");
    printf("  4      |  45,000        |   29,000\n");
    printf("  5      |  55,000        |   31,000\n");
    printf("TOTAL FEE TO BE PAID: 90,000");

    //deaclear the band values
    double band1S = 15000;
    double band1L = 22000;
    double band2S = 25000;
    double band2L = 25000;
    double band3S = 25000;
    double band3L = 27000;
    double band4S = 45000;
    double band4L = 29000;
    double band5S = 55000;
    double band5L = 31000;
    double totalFee = 90000;

    printf("\n");
    printf("\n");
//get the users deatils
    printf("Institution Details requred\n");
    printf("Choose betwen ''M or Y'' Technical institute\n");
    printf("Technical Institute ");
    scanf("%c",&institution);
    printf("Enter the students details\n");
    printf("Student Full Name:\n");
    scanf("%s",fullname);
    /*printf("First Name: ");
    scanf("%s",&fname);
    printf("Second Name: ");
    scanf("%s",&sname);*/
    printf("Student ADM No.: ");
    scanf("%d",&adm );
    printf("Student Band (1<->5): ");
    scanf("%d",&band);

    printf("\n");
    printf("\n");
//Dispaly them details
    printf("******Student-Details******\n");
    //printf("Full Names\n");
    printf("Student Name: ");
    printf("    %s\n",fullname);
    printf("School Name: ");
    printf("     %c Tecnnical Institute\n",institution);
    printf("Student ADM No: %d\n",adm);

    //based on the band choosed by the user (1-5) the value will be displayed
    switch (band){
case 1:
    printf("Fee paid by the student: %.2fSh.\n",totalFee - (band1S + band1L));
    //double studentFee =  %.2f;
    printf("Fee paid by the Government:%.2fSh.\n",totalFee - (totalFee - (band1S + band1L) ));
   break;
case 2:
    printf("Fee paid by the student: %.2fSh.\n",totalFee - (band2S + band2L));
    printf("Fee paid by the Government:%.2fSh.\n",totalFee - (totalFee - (band2S + band2L) ));
    break;
case 3:
    printf("Fee paid by the student: %.2fSh.\n",totalFee - (band3S + band3L));
    printf("Fee paid by the Government:%.2fSh.\n",totalFee - (totalFee - (band3S + band3L) ));
    break;
case 4:
    printf("Fee paid by the student: %.2fSh.\n",totalFee - (band4S + band4L));
    printf("Fee paid by the Government:%.2fSh.\n",totalFee - (totalFee - (band4S + band4L) ));
    break;
case 5:
    printf("Fee paid by the student: %.2fSh.\n",totalFee - (band5S + band5L));
    printf("Fee paid by the Government:%.2fSh.\n",totalFee - (totalFee - (band5S + band5L) ));
    break;
default:
    printf("Invalid imput\n");
    }
    printf("-**-**-**-**-**-**-**-**-**-**-**-**-**-\n");



   /* printf("******Student-Details******\n");
    printf("Full Names\n");
    printf("%s %s\n",fname,sname);
    printf("Student ADM No: %d\n",adm);
    printf("Fee paid by the student:=  \n");
    printf("Loan and Schoalrship:= \n");
    printf("Total fee paid:= \n");*/


    return 0;
}
