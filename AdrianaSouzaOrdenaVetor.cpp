/*
Nome:
Autor: Adriana Souza
Data:
Resumo:Programa que solicita ao utilizador 10 números decimais.
O programa envia para uma função ordena o vetor recebido.
A função limita-se a ordenar o vetor. Também calcula e devolve o número de pares.
No final, no main() mostrar o vetor original, o vetor ordenado e o número de pares.
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

int ordena(float vetp[],int n);

int ordena(float vetp[],int n)
{
	 float aux;
	 int i, j, t, pares=0;
	 
	 for(t=0;t<n;t++)
	 {
	 	if(fmod(vetp[i],2)==0)
	 	{
	 		pares++;
	 	}
	 }
	 
	 for(j=0;j<n;j++)
	 {
	 	for(i=0;i<n-1;i++)
	 	{
	 		if(vetp[i+1]<vetp[i])
	 		{
	 			aux=vetp[i];
	 			vetp[i]=vetp[i+1];
	 			vetp[i+1]=aux;
		 	}
 		}
	 }
	 
	 return pares;
}

main()
{
	setlocale(LC_ALL,"portuguese");

	float vetp[10];
	int i, par;
	
	
	for(i=0;i<10;i++)
	{
		printf("%dº valor: ", i+1);
		scanf("%f",&vetp[i]);
	}
	
	for(i=0;i<10;i++)
	{
		printf("|%.1f|", vetp[i]);
	}
	
	puts("");
	puts("");
	
	par=ordena(vetp,10);
	
	for(i=0;i<10;i++)
	{
		printf("|%.1f|", vetp[i]);
	}
	
	printf("\nO número de valores pares introduzidos foi: %d",par);
	
	puts("");
	
	system("pause");
}

