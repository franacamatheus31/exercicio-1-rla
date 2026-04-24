#include <stdio.h>

int main(){


    char name[100];
    float nota1, nota2, media;
    printf("Digite o nome do aluno: ");
    scanf("%s", name);
    printf("%s", name);
    
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2) /2;

    printf("\nAluno: %s\n", name);
    printf("Média: %.2f\n", media);

    if (media >= 7)
    {
        printf("Resultado: Aprovado\n");
    }
    else if (media >= 5)
    {
        printf("Resultado: Recuperação\n");
    }
    else
    {
        printf("Resultado: Reprovado\n");
    }

    return 0;
    
    

}