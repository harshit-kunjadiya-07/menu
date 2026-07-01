/*
	author : harshit
	doc : 25/06/2026
	objective : menu
*/
#include<stdio.h>
#include<conio.h>
void main()
{
	int choice,select;
	clrscr();

	printf("\t\t\t\t------------------");
	printf("\n\t\t\t\t| Starbucks Menu |");
	printf("\n\t\t\t\t------------------");

	printf("\n1. Coffee");
	printf("\n2. Tea");
	printf("\n3. Milk");
	printf("\n4. Juice");
	printf("\n5. water");
	printf("\n6. Soda");
	printf("\n7. Cold Brew");

	printf("\nEnter your choice :");
	scanf("%d",&choice);

	switch(choice){
		case 1 : printf("\n1. Coffee");
			 printf("\n\n1. Cappuccino");
			 printf("\n2. Latte");
			 printf("\n3. Espresso");
			 printf("\n4. Americano");
			 printf("\n5. Mocha");
			 printf("\n\nWhat kind of coffee would you like, sir? : ");
			 scanf("%d",&choice);

			 switch(choice){
				case 1 : printf("\nCappuccino");
					 printf("\n----------------");
					 printf("\n\nhow many Cappuccino.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\n| Your bill is | : %d",396*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nLate");
					 printf("\n----------------");
					 printf("\n\nhow many Late.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",330*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nEspresso");
					 printf("\n----------------");
					 printf("\n\nhow many Espresso.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",140*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nAmericano");
					 printf("\n----------------");
					 printf("\n\nhow many Americano.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",270*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nMocha");
					 printf("\n----------------");
					 printf("\n\nhow many Mocha.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",450*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			 }
		break;


		case 2 : printf("\n2. Tea");
			 printf("\n\n1. Green Tea");
			 printf("\n2. Black Tea");
			 printf("\n3. Herbal Tea");
			 printf("\n4. Chai Tea");
			 printf("\n5. Eral Gray Tea");
			 printf("\n\nWhat kind of Tea would you like, sir? :");
			 scanf("%d",&choice);

			switch(choice){
				case 1 : printf("\nGreen Tea");
					 printf("\n----------------");
					 printf("\n\nhow many Green Tea.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",375*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nBlack Tea");
					 printf("\n----------------");
					 printf("\n\nhow many Black Tea.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",285*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nHerbal Tea");
					 printf("\n----------------");
					 printf("\n\nhow many Herbal Tea.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",290*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nChai Tea");
					 printf("\n----------------");
					 printf("\n\nhow many Chai Tea.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",370*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nEral Gray Tea");
					 printf("\n----------------");
					 printf("\n\nhow many Eral Gray Tea.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",330*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			}
		break;

		case 3 : printf("\n3. Milk");
			 printf("\n\n1. Whole Milk");
			 printf("\n2. Skin Milk");
			 printf("\n3. Soy Milk");
			 printf("\n4. Almond Milk");
			 printf("\n5. Oat Milk");
			 printf("\n\nWhat kind of Milk would you like, sir? :");
			 scanf("%d",&choice);

			  switch(choice){
				case 1 : printf("\nWhole Milk");
					 printf("\n----------------");
					 printf("\n\nhow many Whole Milk.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",60*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nSkin Milk");
					 printf("\n----------------");
					 printf("\n\nhow many Skin Milk.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",70*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nSoy Milk");
					 printf("\n----------------");
					 printf("\n\nhow many Soy Milk.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",60*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nAlmond Milk");
					 printf("\n----------------");
					 printf("\n\nhow many Almond Milk.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",70*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nOat Milk");
					 printf("\n----------------");
					 printf("\n\nhow many Oat Milk.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",380*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			 }
		break;


		case 4 : printf("\n4. Juice");
			 printf("\n\n1. Orange Juice");
			 printf("\n2. Apple Juice");
			 printf("\n3. Cranberry Juice");
			 printf("\n4. Pineapple Juice");
			 printf("\n5. Grapafruit Juice");
			 printf("\n\nWhat kind of Juice would you like, sir? : ");
			 scanf("%d",&choice);

			  switch(choice){
				case 1 : printf("\nOrange Juice");
					 printf("\n----------------");
					 printf("\n\nhow many Orange Juice.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nApple Juice");
					 printf("\n----------------");
					 printf("\n\nhow many Apple Juice.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",238*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nCranberry Juice");
					 printf("\n----------------");
					 printf("\n\nhow many Cranberry Juice.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",266*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nPineapple Juice");
					 printf("\n----------------");
					 printf("\n\nhow many Pineapple Juice.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nGrapafruit Juice");
					 printf("\n----------------");
					 printf("\n\nhow many Grapafruit Juice.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",295*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			  }
		break;

		case 5 : printf("\n5. Water");
			 printf("\n\n1. Still Water");
			 printf("\n2. Sparkling Water");
			 printf("\n3. Flavored Water");
			 printf("\n4. Mineral Water");
			 printf("\n5. Infused Water");
			 printf("\n\nWhat kind of Water would you like, sir? : ");
			 scanf("%d",&choice);

			  switch(choice){
				case 1 : printf("\nStill Water");
					 printf("\n----------------");
					 printf("\n\nhow many Still Water.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nSparking Water");
					 printf("\n----------------");
					 printf("\n\nhow many Sparking Water.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",238*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nFlavored Water");
					 printf("\n----------------");
					 printf("\n\nhow many Flavored Water.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",266*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nMineral Water");
					 printf("\n----------------");
					 printf("\n\nhow many Mineral Water.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nInfused Water");
					 printf("\n----------------");
					 printf("\n\nhow many Infused Water.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",295*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			  }
		break;


		case 6 : printf("\n6. Soda");
			 printf("\n\n1. Cola");
			 printf("\n2. Lemon-Lime Soda");
			 printf("\n3. Ginger Ale");
			 printf("\n4. Root Beer");
			 printf("\n5. Orange Soda");
			 printf("\n\nWhat kind of Soda would you like, sir? : ");
			 scanf("%d",&choice);

			  switch(choice){
				case 1 : printf("\nCola");
					 printf("\n----------------");
					 printf("\n\nhow many Cola.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nLemon-Lime Soda");
					 printf("\n----------------");
					 printf("\n\nhow many Lemon-Lime Soda.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",238*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nGinger Ale");
					 printf("\n----------------");
					 printf("\n\nhow many Ginger Ale.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",266*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nRoot Beer");
					 printf("\n----------------");
					 printf("\n\nhow many Root Beer.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",240*select);
					 printf("\n--------------------------");
					 break;
				case 5 : printf("\nOrange Soda");
					 printf("\n----------------");
					 printf("\n\nhow many Orange Soda.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",295*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			  }
		break;


		case 7 : printf("\n7. Cold Brew");
			 printf("\n\n1. signature Cold Brew");
			 printf("\n2. Vanilla Sweet Cream Cold Brew");
			 printf("\n3. Vietnamese Cold Brew");
			 printf("\n4. Ginger Ale Cold Brew");
			 printf("\n\nWhat kind of Cold Brew would you like, sir? : ");
			 scanf("%d",&choice);

			 switch(choice){
				case 1 : printf("\nsignature Cold Brew");
					 printf("\n----------------");
					 printf("\n\nhow many signature Cold Brew.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\n| Your bill is | : %d",396*select);
					 printf("\n--------------------------");
					 break;
				case 2 : printf("\nVanilla Sweet Cream Cold Brew");
					 printf("\n----------------");
					 printf("\n\nhow many Vanilla Sweet Cream Cold Brew.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",330*select);
					 printf("\n--------------------------");
					 break;
				case 3 : printf("\nVietnamese Cold Brew");
					 printf("\n----------------");
					 printf("\n\nhow many Vietnamese Cold Brew.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",140*select);
					 printf("\n--------------------------");
					 break;
				case 4 : printf("\nGinger Ale Cold Brew");
					 printf("\n----------------");
					 printf("\n\nhow many Ginger Ale Cold Brew.. sir? : ");
					 scanf("%d",&select);
					 printf("\n--------------------------");
					 printf("\nYour bill is : %d",270*select);
					 printf("\n--------------------------");
					 break;

				default : printf("Please Enter your Valid Option!!");
				break;
			 }
		break;

		default : printf("\nPlease Enter The Valid Order!!");
	}
	 printf("\n\n\t\t\t\t-----------------");
	 printf("\n\t\t\t\t| Thank You Sir |");
	 printf("\n\t\t\t\t|  Visit Again  |");
	 printf("\n\t\t\t\t-----------------");
	getch();

}
