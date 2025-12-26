#include <stdio.h>
#include <ctype.h>
#include <string.h>
struct pessoa
{
  char nome[50];
  int idade;
};


int main()
{
  int opcao,confirmacao = 0, i = 0, achou = 0;
  char pesquisa[50];
  struct pessoa pessoas[5]; 
  
  
 do
 {
  printf("\n(1)Cadastrar pessoa");
  printf("\n(2)Listar pessoas");
  printf("\n(3)Buscar pessoa pelo nome");
  printf("\n(4)Sair\n");
  scanf("%d", &opcao);
  
  switch (opcao)
  {
  case 1:
  if (i >= 5)
  {printf("\nLimite de cadastro atingido: \n");
    break;
  }
    printf("\nDigite o nome da Pessoa que deseja cadastrar: \n");
      getchar();
      fgets(pessoas[i].nome, 50 , stdin);
      printf("\nAgora digite a idade:\n");
      
      scanf("%d", &pessoas[i].idade);
      printf("\nCadastro concluido\n");
      i ++;
    break;
  case 2:

  for (int j = 0; j < i; j++)
  {
    printf("\nPessoa: %d", j + 1);
    printf("\nNome: %s", pessoas[j].nome);
    printf("Idade: %d\n", pessoas[j].idade);
  }
    break;
case 3: {
    achou = 0;

    printf("\nDigite o nome que voce quer pesquisar:\n");
    getchar(); // limpa o \n do scanf anterior
    fgets(pesquisa, 50, stdin);

    for (int u = 0; u < i; u++) {
        if (strcmp(pessoas[u].nome, pesquisa) == 0) {
            printf("A idade e %d\n", pessoas[u].idade);
            achou = 1;
            break;
        }
    }

    if (achou == 0) {
        printf("Pessoa nao encontrada.\n");
    }
    break;
}

  
    break;
  case 4:
      printf("\nTem Certeza que deseja sair\n (1)Sim (2)Nao\n");
      scanf("%d", &confirmacao);
    break;

  default:
  printf("\nOpcao nao encontrada!!\n");
    break;
  }
 } while (confirmacao != 1);
 
 
  
  
  
  return 0;
}

