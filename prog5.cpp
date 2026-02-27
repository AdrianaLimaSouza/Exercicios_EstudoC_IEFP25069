/*
Nome: programa 5
Autor: Adriana Souza
Data:
Resumo: Programa que apresenta um menu ao utilizador de escolha entre área e volume.
Após seleção da opção pretendida, o programa apresenta um submenu para essa escolha.
Realiza os cálculos respetivos. No final apresenta os resultados e questiona se deseja reiniciar.
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14159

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
				   printf("1 - Cílindro\n");
				   printf("2 - Cone\n");
				   printf("3 - Círculo\n");
				   printf("Resposta:");
				   scanf("%d",&volume);
				}while(volume!=1 && volume!=2 && volume!=3);
				
				switch(volume)
				{
				 	case 1:
			 		{
					 	printf("\nIntroduza o raio:");
						scanf("%f",&raio);	
						printf("\nIntroduza a altura:");
						scanf("%f",&altura);
			   			res=(PI*raio*raio*altura);// não necessita colocar o float,visto que todos os numeros ja são fracionário(floats), somente usaria se tivesse algum numero inteiro
			   			printf("\nO volume do Cilindro com raio %.2f e altura %.2f é:%.2f\n",raio,altura,res);
		 			}break;
					case 2:
					{
	 		 		 	printf("\nIntroduza o raio:");
						scanf("%f",&raio);
						fflush(stdin);	
						printf("\nIntroduza a altura:");
						scanf("%f",&altura);
			   			res=(float)(PI*raio*raio*altura)/3;// não necessita colocar o float,visto que todos os numeros ja são fracionário(floats), somente usaria se tivesse algum numero inteiro 
			   			printf("\nO volume do Cone com raio %.2f e altura %.2f é:%.2f\n",raio,altura,res);	
					}break;
					case 3:
					{
	 		 		 	printf("\nIntroduza o raio:");
						scanf("%f",&raio);
			   			res=(float) ((PI*raio*raio*raio)/3)*4;
			   			printf("\nO volume do Círculo com raio %.2f é:%.2f\n",raio,res);	
					}break;	 
				}
			}break;
		}
	   printf("\nDeseja reiniciar os cálculos? S/N: ");
	   fflush(stdin);
       scanf(" %c",&repetir);
    }while(repetir=='S'|| repetir=='s');
	

	system("pause");
}

