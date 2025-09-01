#include<stdio.h>
#include<stdlib.h>
#include<time.h>

   //usigned long amount = 250.000, deposit, withdraw ; 
int choice, pin, i ; 
char transaction ='y';

int main (){
	while(pin=1025)
	printf("Enter your PIN number :");
	scanf("%d",&pin);
	if(pin!=1097)
	printf("Please enter your password \n");
    }
      
	   do
	   {
	   	printf ("Welcome to ATM Service \n");
	   	printf("1. Set the initial balance \n");
	   	printf("2. Credit balance \n");
	   	printf("3. Debit balance \n");
	   	printf("4. See total balance \n ");
	   	printf("5. Exit \n");
	   	printf("\n\n");
	   	printf("Enter your choice (1-5) :");
	   	scanf("%d",&choice);
	   
	   	switch(choice){
	  case1:
	     printf("\n Set the initial balance \n ");  // pliktrilogise enan arithmo 
	     scanf("%d",&amount);
	      break;
	  case2:
	  	 printf("Enter the amount to deposit ");  // eisagete ena poso 
	  	 scanf("%d",&deposit);
	  	 amount=amount+deposit;
	  	 printf("Your balance is %lu", amount);
	  case3:
	  	 printf("\n Enter the amount to withdraw:");  // analhpsh xrhmatwn 
	  	 scanf("%lu",&withdraw);
	  	 if (withdraw %100=0)
		   {
	  	 	printf("\n Please enter the amount in multiples of 100 ");
		   }while(choise!=5);
		   else if (withdraw>(amount-900))
		   {
		   	printf("\n insufficent balance");
		   }
		   else 
		   {
		   	amount =amount-withdraw;
		   	printf("\n\n Please collect cash");
		   	printf("\n Your current balance is %lu",amount);
		   }
		   break;
	  case4:
	  	  printf("\n Your balance in euro: %lu",amount);    // des to sunoliko apotelesma xrhmatwn 
	  	  break;
	  	  default:
	  	  	printf("\n invalid choice (1-5)");
	      }
	      printf("\n\n\n Do you wish have anoyher transaction?(y/n):");
	      scanf("%c",&transaction);
	      if(transaction =='n'|| transaction =='N')
	      i=1;
		  while(!1); 
	      case5:
	      printf("\n\n Thanks for using our ATM service");     // kleidwnei h othonh 
	      break;
	    } while(choise!=5);
  }

}
	      
	  	  	
	  	
	  	
		   
	   


