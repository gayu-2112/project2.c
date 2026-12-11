#include<stdio.h>
#include<conio.h>
int main()
{
int pin=1234;
int Epin;
float balance=5000;
float amount;
int choice;
clrscr();
printf("Enter the pin:");
scanf("%d",&Epin);
if(Epin!=pin)
{
printf("invalid pin/n");
return 0;
}
else
{
printf("login success/n");
}
do
{
printf("\n Menu\n");
printf("\n1.check balance\n");
printf("\n2.withdrawl\n");
printf("\n3.deposit\n");
printf("\n4.exit\n");
printf("\n5.enter the choice ");
scanf("%d",&choice);
switch(choice)
{
case 1:
{
printf("total balance=%f",balance);
break;
}
case 2:
{
printf("enter withdraw amount:");
scanf( "%f",&amount);
if(amount<0)
{
printf("/n invalid amount");
}
else if(amount>balance)
{
printf("/n insufficient amount");
}
else
{
balance=balance-amount;
printf("new balance %f",balance);
}
}
case 3:
{
print("/n enter the deposit amount");
scanf("%f",&amount);
if(amount>0)
{
balance+=amount;
printf("/n deposit successful/n");
printf("/n total amount %f",balance);
}
}
case 4:
{
printf("thank you/n");
break;
}
default:
{
printf("/n invalid choices/n");
}
}
}while(choice!=4);
getch();
return 0;
}