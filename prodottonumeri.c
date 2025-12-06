#include <stdio.h>
int main()
{
	int i=0;
	int prod=1;
	while(i<5)
	{
		i++;
		prod*=i;
	}
	printf("Il prodotto e uguale a %d \n", prod);
	return 0;
}
