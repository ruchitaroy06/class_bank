#include<stdio.h>
class bank
{
 char name[20];
 char number[10];
 char type[15];
 int balance;

 public:

 void input()
 {
  printf(" Enter Account holder name:");
  scanf("%s",name);

  printf("Enter Account number:");
  scanf("%s",number);

  printf("Enter Account type:");
  scanf("%s",type);

  printf("Enter initial balance:");
  scanf("%d",&balance);
 }
 void deposite()
 {
  int amt;
  printf("Enter amt to deposite");
  scanf("%d",&amt);

  balance=balance+amt;
  printf("amt deposite successfully\n");
 }
 void withdraw()
 {
  int w;
  printf("Enter amt to withdraw:");
  scanf("%d",&w);

  if(w<=balance)
  {
   balance=balance-w;
   printf("Withdraw successfully\n");
   }
   else
   {
    if(w>balance)
    {
     printf("insufficient amt\n");
     }
    }
  }
 void output()
 {
  printf("Bank details\n");
  printf("Account Holder Name is %s\n",name);
  printf("Account Number is %s\n",number);
  printf("Account type is %s\n",type);
  printf("balance is %d\n",balance);
 }
};
 int main()
 {
  class bank B;

  B.input();
  B.deposite();
  B.withdraw();
  B.output();
  getchar();
 }