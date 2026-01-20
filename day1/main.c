#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    FILE *fptr;
    fptr = fopen("/mnt/d/projekty/advent_of_code/day1/input.txt","r");
    char input[100];
    int final = 50;
    printf("%d\n",final);
    int zeroAmount = 0;
    while(fgets(input,100,fptr)){
	char amount[100];	
	strcpy(amount,input);
	switch(input[0]){
		case 'L':
			amount[0] = '-';
			break;
		case 'R':
			amount[0] = '0';
			break;
	}
	int realAmount;
	realAmount = atoi(amount);
	final += realAmount;
	if(final<0){
		final =  100 + final;
	}
	final%=100;
	if(final==0){
		zeroAmount+=1;
	}
	printf("Amount: %d, Final: %d\n",realAmount,final);
    }
    printf("Password: %d",zeroAmount);
    fclose(fptr);
    return 0;
}
//SKOŃCZONEEEEEEE 1007
