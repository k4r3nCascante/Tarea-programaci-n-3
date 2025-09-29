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
    int cantidad = 0; 
    int cedula = 3.14;
    int precio = 0;
    int subtotal = 0;
    int descuento = 0;
    int Total = 0; 
   
    

    printf ("Ingrese el nombre del cliente: ");
    scanf ("%s",nombre);

    printf ( "Ingrese la cedula: ");
    scanf ("%f",&cedula);
    
    printf ( "Ingrese la cantidad de productos: ");
    scanf ( "%i",&cantidad);

    printf ( "Ingrese el precio de cada producto: ");
    scanf ("%i",&precio);

    printf("subtotal = cantidad * precio");

    if (cantidad <= 3) 
        printf("descuento = subtotal * 0.20");
     else if (cantidad >= 4 && cantidad <= 10) 
        printf("descuento = subtotal * 0.50");
     else 
        printf("descuento = subtotal * 0.55;");
    

    printf("total = subtotal - descuento");

    printf ( "\n----- FACTURA -----\n");
    printf( "Cliente: ",nombre);
    printf ( "Cedula: " ,cedula);
    printf ( "Cantidad: ",cantidad);
    printf ( "Subtotal: " ,cantidad * precio);
    printf ( "Descuento:", descuento);
    printf ("total = subtotal - descuento" );

    return 0 ;
}
	

