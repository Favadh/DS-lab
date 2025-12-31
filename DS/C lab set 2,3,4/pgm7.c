#include<stdio.h>
int main() {

	char name[20];
	float units, charge, surcharge, total_amt;
	
	printf("Enter a name:");
	scanf("%s", name);
	
	printf("Enter the amount of unit used: \n");
	scanf("%f", &units);
	
	if(units <= 200)
	{
		charge = (units*0.80) + 100;
	} else if(units >= 200 && units < 300)
	{
		charge = ((200*0.80) + (units-200) * 0.90) + 100;
	} else {
		charge=((200*0.80)+(100*0.90)+((units-300)*1.00))+100;
	}
	
	if(charge <=400)
	{
		surcharge = 0;
	}else {
		surcharge = charge * 0.15;
	}
	
	total_amt = charge + surcharge;
	printf("Name is : %s \n", name);
	printf("Total units used: %f \n", units);
	printf("Total amount charge: %f \n", total_amt);

	return 0;
}
