#include <stdio.h>


struct pessoa
  {
    int idade;
    char nome[50];
  };


int main()
{
  int fazerDenovo, opcao, i = 0, j;
  
  struct pessoa pessoas[4];

  do
  {
    printf("\n(1) Cadastrar pessoa");
    printf("\n(2) Listar cadastros feitos");
    printf("\n(3) Sair\n");
    scanf("%d", &opcao);
     switch (opcao)
    {case 1
    :if (i < 4)
    {
       printf("\nDigite o nome da pessoa que deseja cadastrar:\n");
      scanf("%s", pessoas[i].nome);
      printf("Digite a idade da pessoa que deseja cadastrar\n");
      scanf("%d", &pessoas[i].idade);
      printf("\nCadastro completo\n");
      i ++;
    }else {
      printf("\nLimite de pessoas atingido!\n");
    }
     break;
     
    case 2:
    for (j = 0; j < i; j++)
    {
      printf("\nPessoa %d", j + 1);
      printf("\nNome: %s", pessoas[j].nome);
      printf("\nIdade: %d\n6", pessoas[j].idade);
    }
    break;
    case 3:
     printf("\nTem certeza que nao deseja continuar:\n(1)Sim  (2)Nao\n");
     scanf("%d", &fazerDenovo);
    break;
    
    
    
    default:
            printf("\nOpcao invalida.\n");
    break;
    }
   
  } while (fazerDenovo != 1);
  
  



  return 0;
}
