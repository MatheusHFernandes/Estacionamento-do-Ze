#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#define MAX_CARROS 10

typedef struct
{
    char placa[8];
    int deslocamentos;
} Carro;

Carro pilha[MAX_CARROS];
int topo = -1;

void desenharEstacionamento()
{
    printf("\t **********************************************************  \n");
    printf("\t *                                                        *  \n");
    printf("\t *                                                        *  \n");
    printf("\t *                                                        *  \n");          //num é pra mexe no menu n kkkkk senao desconfigura tudo
    printf("\t *                                                           \n");
    printf("\t *                                                        N  \n");
    printf("\t *                                                           \n");
    printf("\t *                                                        *  \n");
    printf("\t *                                                        *  \n");
    printf("\t *                                                        *  \n");
    printf("\t *         1   2   3   4   5   6   7   8   9   10         *  \n");
    printf("\t *       ");
    for (int i = 0; i < MAX_CARROS; i++)
    {
        if (i <= topo)
            printf(" [%s]", pilha[i].placa);
        else
            printf(" |  ");
    }
    printf("         *  \n");
    printf("\t **************************************************** SUL *  \n");
}

void adicionarCarro(char placa[8])
{
    if (topo < MAX_CARROS - 1)
    {
        topo++;
        strcpy(pilha[topo].placa, placa);
        pilha[topo].deslocamentos = 0;
        system("cls");
        printf("\t CARRO %s ESTACIONADO COM SUCESSO!\n", placa);
    }
    else
    {
        system("cls");
        printf("\t O ESTACIONAMENTO ESTA CHEIO! O CARRO %s DEVE ESPERAR.\n", placa);
    }
}

void removerCarro(char placa[8]) // Alterado p receber string
{
    if (topo == -1)
    {
        system("cls");
        printf("\t O ESTACIONAMENTO ESTA VAZIO!\n");
        return;
    }

    Carro temp[MAX_CARROS];
    int tempTopo = -1;
    int encontrado = 0;
    int deslocamentos = 0;

    while (topo >= 0)
    {
        if (strcmp(pilha[topo].placa, placa) == 0)
        {
            encontrado = 1;
            deslocamentos = pilha[topo].deslocamentos;
            topo--;
            break;
        }
        temp[++tempTopo] = pilha[topo--];
        temp[tempTopo].deslocamentos++;
    }

    while (tempTopo >= 0)
    {
        pilha[++topo] = temp[tempTopo--];
    }

    if (encontrado)
    {
        system("cls");
        printf("\t CARRO %s REMOVIDO COM %d DESLOCAMENTOS.\n", placa, deslocamentos + 1);              //nao estou conseguindo corcertar essa parte
    }                                                                                                  // erro na contagem de deslocamentos
    else
    {
        system("cls");
        printf("\t CARRO %s NÃO ENCONTRADO NO ESTACIONAMENTO.\n", placa);
    }
}

void listarCarros()
{
    if (topo == -1)
    {
        system("cls");
        printf("\t O ESTACIONAMENTO ESTA VAZIO!\n");
    }
    else
    {
        system("cls");
        printf("\t CARRS PRESENTES NO ESTACIONAMENTO:\n");
        for (int i = topo; i >= 0; i--)
        {
            printf("\t VAGA %d: CARRO %s (DESLOCADO %d VEZES)\n", i + 1, pilha[i].placa, pilha[i].deslocamentos);
        }
    }
}

int main()
{
    printf ("\t --------TRABALHO 2 2025-------- \n\t ESTACIONAMENTO DO SEU ZE EM FILA \n\n");
    printf ("\t LEANDRO DAVI BORGES COSTA \n\t MATHEUS HENRIQUE FERNANDES MARTINS \n\n");  //APRESENTAÇÃO
    system ("pause");
    system ("cls");

    int c = 1;
    int opcao;
    char placa[8]; // Declara a variável placa como um array de caracteres
    setlocale(LC_ALL, "");
    while (c == 1)
    {
        desenharEstacionamento();
        printf("\n\t ---------------MENU--------------- \n");
        printf("\t [1] OCUPAR VAGA\n");
        printf("\t [2] DESOCUPAR VAGA\n");
        printf("\t [3] LISTAR CARROS\n");
        printf("\t [4] SAIR DO ESTACIONAMENTO\n");
        printf("\n");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            printf("\t DIGITE A PLACA ID DO CARRO: ");
            scanf("%s", placa); // Lê a placa do carro
            adicionarCarro(placa); // Passa a placa para a função
            break;
        case 2:
            printf("\t DIGITE A PLACA DO CARRO PARA REMOVER: ");
            scanf("%s", placa); // Lê a placa do carro
            removerCarro(placa); // Passa a placa para a função
            break;
        case 3:
            system("cls");
            listarCarros();
            break;
        case 4:
            c = 0;
            printf("\t SAINDO DO ESTACIOAMENTO...\n");
            break;
        default:
            system("cls");
            printf("\t OPÇÃO INVALIDA OU INEXISTENTE\n");
        }
    }
    return 0;
}
