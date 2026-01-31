/*
Name:Davis Macharia
Description:Program to Check If student is eligible for final exam
Registration:BCS-03-0005/2026
Date:30/1/2026
*/

#include<stdio.h>

int main(){

    int attendance;
    printf("Enter your attendance:\n");
	scanf("%d",&attendance);
	
    float average_marks;
    printf("Enter your average mark:\n");
	scanf("%f",&average_marks);
	
	if(attendance >=75 && average_marks>=40) {
		printf("Eligible for final exam\n");
	}
	
	else{
		printf("Not elligible for exam\n");
	}
   	return 0;
} 