#include <stdio.h>

int main()
{
	int num[3][3];
	int i=0, j=0;
	printf ("proceda a cargar nueve numeros\n"); 
	for (i=0; i < 3; i++){
		for (j=0; j < 3; j++){
			printf ("proceda a cargar el numero en la posicion [%d][%d]: ",i,j);
			scanf ( "%d", &num[i][j]);
		}
		}
	printf ("Matrix 3x3\n");
	for (i=0; i < 3; i++){
		for (j=0; j < 3; j++){
		printf ("%4d ", num[i][j]);
		}
	printf ("\n");}
		
		
	return 0;
}
