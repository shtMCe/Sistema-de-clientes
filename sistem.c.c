#include <stdio.h>
#include <string.h>

//struct q agrupa dados usuario
typedef struct sCliente {

	char nome[50];
	int idade;

	struct DataNascimento {
		int dia, mes, ano;
	} DataNascimento;

} Cliente;

int main ( ) {

	int escolha=0;

	Cliente cliente[20];

	int Quant_cliente=0;

	while (escolha != 4) {

		do {

			printf("----SISTEMA----\n");
			printf("1. Cadastrar cliente\n");
			printf("2. Listar clientes\n");
			printf("3. Excluir cliente\n");
			printf("4. Sair\n\n");

			scanf("%d", &escolha);

			getchar();

		} while (escolha < 1 || escolha > 4);



		if (escolha == 1)  {
		    
		    escolha = 0;

			printf("Informe seu nome:\n");
			fgets(cliente[Quant_cliente].nome, sizeof(cliente[Quant_cliente].nome), stdin);
        
			printf("Informe a data do sua idade:\n");
			scanf("%d", &cliente[Quant_cliente].idade);

			printf("Seu numero de cliente sera: %d\n\n", Quant_cliente);

			Quant_cliente++;
		}

		else if (escolha == 2) {

			int i;

			for (i=0; i<Quant_cliente; i++) {

				printf("\nNome: %s", cliente[i].nome);

				printf("Idade: %d\n\n",  cliente[i].idade);
			}
		}

		else if (escolha == 3) {

			int i;

			printf("informe o numero de cliente que deseja excluir:\n");

			scanf("%d", &Quant_cliente);

			for (i=0; i<20; i++) {

				if(i==Quant_cliente) {

					cliente[i].nome[0]='\0';
					cliente[i].idade=0;
				}
			}
		}
	}

	printf("Obrigado por usar o programa!\n");

	return 0;
}