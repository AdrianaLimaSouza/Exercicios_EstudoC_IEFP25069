/*
Nome:
Autor: Adriana Souza
Data:
Resumo:
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

main()
{
	setlocale(LC_ALL,"portuguese");
	char op,repetir;
	int area, volume;
	float res,raio,base,altura;
 
 	do
 	{
	 
	do
	{
		printf("******MENU ******\n");
		printf("A - Áreas\n");
		printf("V - Volumes\n");
		printf("Opção:");
		fflush(stdin);
		scanf("%c",&op);	
	}while(op!='A' && op!='a' && op!='V' && op!='v');
	
 	 switch(op)
	    {
		 case 'A':
		 case 'a':
		   {
				do
				{
				   printf("--------MENU ÁREAS--------\n");
				   printf("1 - Círculo\n");
				   printf("2 - Triângulo Isósceles\n");
				   printf("3 - Retângulo\n");
				   printf("Resposta:");
				   scanf("%d",&area);
				}while(area!=1 && area!=2 && area!=3);
			   switch(area)
			   {
			   		case 1:
			   		{
			   			printf("\nIntroduza o raio do círculo:");
			   			scanf("%f",&raio);
			   			res=PI*raio*raio;
			   			printf("\nA área do círculo com raio %.1f é: %.2f\n",raio,res);
					}break;
					case 2:
			   		{
			   			printf("\nIntroduza a base:");
			   			scanf("%f",&base);
			   			printf("\nIntroduza a altura:");
			   			scanf("%f",&altura);
			   			res=(float)(base*altura)/2;
			   			printf("\nA área do triângulo com base %.2f e altura %.2f é:%.2f\n",base,altura,res);
					}break;
					case 3:
			   		{
			   			printf("\nIntroduza a base:");
			   			scanf("%f",&base);
			   			printf("\nIntroduza a altura:");
			   			scanf("%f",&altura);
			   			res=(base*altura);
			   			printf("\nA área do retângulo com base %.2f e altura %.2f é:%.2f\n",base,altura,res);
					}break;
			   }
		    }break;
	     case 'V':
		 case 'v':
			{
				do
				{
					printf("--------MENU VOLUMES--------\n");
					printf("1 - Esfera\n");
					printf("2 - Cilindro\n");
					printf("3 - Cone\n");
					printf("Resposta:");
					scanf("%d",&volume);
				}while(volume!=1 && volume!=2 && volume!=3);
				switch(volume)
				{
					case 1:
					{
						printf("Insira o raio da esfera:");
						scanf("%f",&raio);
						res=(float)(4*PI*raio*raio*raio)/3;
						printf("\nO volume da esfera com raio %.2f é: %.2f\n",raio,res);
					}break;
					case 2:
					{
						printf("Insira a altura do cilindro:");
						scanf("%f",&altura);
						printf("Insira o raio do cilindro:");
						scanf("%f",&raio);
						res=PI*raio*raio*altura;
						printf("\nO volume do cilindro com raio %.2f e altura %.2f é: %.2f\n",raio,altura,res);
					}break;
					case 3:
					{
						printf("Insira a altura do cone:");
						scanf("%f",&altura);
						printf("Insira o raio do cone:");
						scanf("%f",&raio);			
						res=(float)(PI*raio*raio*altura)/3;
						printf("\nO volume do cone com raio %.2f e altura %.2f é: %.2f\n",raio,altura,res);
					}break;
				}
			}break;
	}
	printf("Pretende reiniciar? SIM -> S ou s\n");
	printf("Resposta:");
	fflush(stdin);
	scanf("%c",&op);
	}while(op=='S' || op=='s');
	system("pause");
