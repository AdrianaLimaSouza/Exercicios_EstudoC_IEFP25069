/*
Nome: Media de formandos
Autor: Adriana Souza
Data:06/09/2025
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
	system("color 5F");
 
	float n1,n2,n3,soma,media;
	
	do 
	{
        printf("Digite a primeira nota (0 a 20): ");
        scanf("%f", &n1);
        fflush(stdin);
	} while (n1 < 0 || n1 > 20);

    do {
        printf("\nDigite a segunda nota (0 a 20): ");
        scanf("%f", &n2);
        fflush(stdin);
    } while (n2 < 0 || n2 > 20);

    do {
        printf("\nDigite a terceira nota (0 a 20): ");
        scanf("%f", &n3);
        fflush(stdin);
    } while (n3 < 0 || n3 > 20);
    
    soma=n1+n2+n3;
	media=(float)soma/3;
    
     printf("\nA media do formando e: %.2f\n", media);
     
	if (media > 9.4) {
        printf("Resultado: Média Positiva\n");
    } else if (media > 6 && media <= 9.4) {
        printf("Resultado: Média Negativa, e o formando terá de ir a exame\n");
    } else {
        printf("Resultado: Média Negativa, o formando chumbou\n");
    }
    
	system("pause");
}

