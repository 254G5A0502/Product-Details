
#include <stdio.h>

int main()
{
 char name[20];
 float price;
 float discount;
 int quantity;
   
   printf("Enter Product name: ");
   scanf("%s", name);
   printf("Enter price(in ₹):");
   scanf("%f", &price);
   printf("Enter Discount(in %:)");
   scanf("%f", &discount);
   printf("Enter stock quantity:");
   scanf("%d", &quantity);
   
    
   printf("\n-----------PRODUCT DETAILS----------\n");
   printf("Product\t\t: %s\n",name);
   printf("Price\t\t: %.2f\n",price);
   printf("Discount\t: %.2f%\n",discount);
   printf("Stock\t\t: %d\n",quantity);
        
   
    return 0;
}

