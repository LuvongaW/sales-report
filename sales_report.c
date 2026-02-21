#include <stdio.h>
int main(){
	char Product_Name [100];
	float price;
	int quantity;
	float unit_price;
	float total_cost;
	float VAT;
	float amount_payable;
	printf("Product Name:\n");
	fgets(Product_Name,sizeof(Product_Name),stdin);
	printf("Quantity:\n");
	scanf("%d",&quantity);
	printf("Unit Price:\n");
	scanf("%f",&unit_price);
	total_cost=unit_price*quantity;
	VAT=0.16*total_cost;
	amount_payable=VAT+total_cost;
	printf("\n----SALES REPORT----\n");
	printf("Product Name:%s",Product_Name);
	printf("Quantity:%d\n",quantity);
	printf("Unit Price:%.2f\n",unit_price);
	printf("Total Cost:%.2f\n",total_cost);
	printf("VAT:%.2f\n",VAT);
	printf("Amount Payable:%.2f\n",amount_payable);
	return 0;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}