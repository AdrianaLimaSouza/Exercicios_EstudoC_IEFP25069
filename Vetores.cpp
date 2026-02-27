/*
Nome:
Autor: Adriana Souza
Data:
Resumo: programa que solicite ao utilizador 50 caracteres. O programa deverá armazenar os caracteres num vetor de dimensão 50.

O propósito do programa passa por contar quantas vogais (a,e,i,o,u) foram inseridas.

Façam uso de um ciclo for, instrução if, contadores (5) e mostrem quantas vogais foram inseridas de cada caso. O utilizador pode inserir tanto maiúsculas como minúsculas.

Solicitem também o apelido ao utilizador e guardem o mesmo como string num vetor de dimensão 25.

Após mostrar os resultados, o programa deve solicitar ao utilizador se deseja reiniciar, com a seguinte mensagem: Estimado/a Soares (apelido registado), deseja reiniciar? S/s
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

	int i, letra_a=0, letra_e=0, letra_i=0, letra_o=0, letra_u=0, op;
	char vog[50],ape[25];
	
	do{
		for(i=0;i<50;i++)
		{
				system("CLS");
				printf("Introduza uma letra: ");
				scanf(" %c",&vog[i]);	
		}
		for(i=0;i<50;i++)
		{
			if(vog[i]=='a' || vog[i]=='A')
			{
				letra_a++;
			}
			if(vog[i]=='e' || vog[i]=='E')
			{
				letra_e++;
			}
			if(vog[i]=='i' || vog[i]=='I')
			{
				letra_i++;
			}
			if(vog[i]=='o' || vog[i]=='O')
			{
				letra_o++;
			}
			if(vog[i]=='u' || vog[i]=='U')
			{
				letra_u++;
			}
		}
			
		printf("\nO utilizador introduziu %d a!",letra_a);
		printf("\nO utilizador introduziu %d e!",letra_e);
		printf("\nO utilizador introduziu %d i!",letra_i);
		printf("\nO utilizador introduziu %d o!",letra_o);
		printf("\nO utilizador introduziu %d u!",letra_u);
		
		fflush(stdin);
		printf("\nIntroduza o seu apelido: ");
		gets(ape);
				
		printf("\n\n");
		printf("Estimado/a %s deseja reiniciar? Sim - 1 Não - 0\n", ape);
		printf("Opção:");
		scanf("%d",&op);			
	}while(op==1);
	
	system("pause");
}

