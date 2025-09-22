#include <stdio.h>
int main(){
    char Estado[20];
    char Codigo_da_Carta[3];
    char Nome_da_Cidade[20];
    int População;
    float Area;
    float Pib;
    int Numero_de_Pontos_Turisticos;

    printf(" Digite o Estado: ");
    scanf("%s", Estado);
                    
    printf(" Digite o Codigo da Carta: ");
    scanf("%s", Codigo_da_Carta);
    
    printf(" Digite o Nome da Cidade: ");
    scanf("%s", Nome_da_Cidade);

    printf(" Digite a População: ");
    scanf("%d", &População);

    printf(" Digite a Area: ");
    scanf("%f", &Area);

    printf(" Digite o Pib: ");
    scanf("%f", &Pib);

    printf(" Numero de Pontos Turisticos: ");
    scanf("%d", &Numero_de_Pontos_Turisticos);

    printf("Estado: %s\n", Estado);
    printf("Codigo da Carta: %s\n", Codigo_da_Carta);
    printf("Nome da Cidade: %s\n", Nome_da_Cidade);
    printf("Populaçao: %d habitantes\n", População);
    printf("Area: %.3f\n", Area);
    printf("Pib: %.2f\n", Pib);
    printf("Numero de Pontos Turisticos: %d\n", Numero_de_Pontos_Turisticos);
     


 return 0;   
}

