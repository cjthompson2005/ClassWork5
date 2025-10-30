#include <stdio.h>

int numCustomers;
int units;
float total, avgTotal, highestTotal, lowestTotal;

void main() {
	highestTotal = 0;
	lowestTotal = 0;
	avgTotal = 0;
	printf("Enter the number of customers ");
	scanf(" %d", &numCustomers);
	
	for(i = 0; i <  numCustomers; i++){
		printf("Enter the number of electricity units (kWh) consumed by customer: %d",  i);
		scanf(" %d", &units);

		if (units >= 0 && units <= 100){
			total = units * 0.5;
		} else if (units >= 101 && units <= 300){
			total = units * 0.75;
		} else if (units >= 301 && units <= 600){
			total = units * 1.20;
		} else { 
			total = units * 1.50;
		}
		total += 20.00
	if (total > 500.00){
		total = total * 1.10
	}
	avgTotal += total
	       printf("Total bill for customer %d is $%.2f\n", i, total);
	avgTotal = avgTotal / numCustomers;
	if (highestTotal == 0){
		highestTotal = total;
	} else if(total > highestTotal){
		highestTotal = total;
	} 
	 if (lowestTotal == 0){
                lowestTotal = total;
        } else if(total < lowestTotal){
                lowestTotal = total;
        }

	printf("\n --- Billing Summary --- \n");
	printf("Average Bill: %.2f\n", avgTotal);
	printf("Highest Bill: %.2f\n", higehstTotal);
	printf("Highest Bill: %.2f\n", lowestTotal);
	
	
