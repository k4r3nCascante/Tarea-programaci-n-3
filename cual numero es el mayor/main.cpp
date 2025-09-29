#include <iostream>
#include <cstdio>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	
	int num1 = 0, num2 = 0;
	
	printf("ingrese el primer numero :");
	scanf("%i", &num1);
	
	printf("ingrese el segundo numero :");
	scanf("%i", &num2);
	
	if(num1 == num2)
		printf("los numeros son iguales.");
	else if (num1 > num2)
		printf("El numero %1 es mayor que el %i",num1,num2);
	else
		printf("el numero %i es mayor que el %i",num2,num1);
	return 0;
}
