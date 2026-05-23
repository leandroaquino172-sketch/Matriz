#include <stdio.h>

int main() 
{
	int matriz1[3][3] ;
	int matriz2[3][3] ;
	
	for (i=0; i < 8; i++){
	
		printf ("ingrese numeros para completar las matrices\n");
		for (int x = 0; x < 3; x++)
		{
			for (int y = 0; y < 3; y++);
		
		scanf ("%d", &matriz1[x][y]);}
	
	
	for (i=0;i < 8; i++){
	printf ("ingrese numeros para completar la segunda matriz\n");
	for (int x = 0; x < 3; x++)
	{
		for (int y = 0; y < 3; y++);
		
		scanf ("%d", &matriz1[x][y]);}

	// Recorrer la matriz y la va a sumar
	for (int x = 0; x < 3; x++)
	{
		for (int y = 0; y < 3; y++)
		{
			printf("\t %d ", matriz1[x][y] + matriz2[x][y]);
		}
		printf("\n");
	}
	
	return 0;
}}}
