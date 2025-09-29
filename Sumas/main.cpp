#include <iostream>
#include <cstdio>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int num1 = 0, num2 =0;
	float flotante = 3.14;
	double dobles=3.14;
	bool boleana = false;
	char nombre [50];
	short corto = 0;
	long long larga =0;
	float altura =0;
	int edad = 0;
	int suma =0;
	
	
	printf ("ingrese primer numero:"); 
	scanf ("%i",&num1);
	
	printf ("ingrese segundo numero:");
	scanf ("%i",&num2);
	
	printf ("la suma = %i",num1+num2);
	scanf ("%i",&suma);
	
	printf ("\n ----Datos ingresados -----\n");
	printf ("num1: %i",num1);
	printf ("num2: %i",num2);
	printf ("suma: %i",suma );
	return 0;
}
