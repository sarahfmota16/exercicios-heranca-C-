#include <iostream>
#include <string>

class Produto {
public:
	std::string nome;
	double preco;

	virtual void calcularDesconto () {
		preco = preco*0.9;
	}

};

class Celular : public Produto {
public:
	std::string marca;
	
	void calcularDesconto() override {
		Produto::calcularDesconto();
		std::cout << "\nVoce ganhou 10% de desconto: R$ " << preco << std::endl;
	}

};

class Notebook : public Produto {
public:
	std::string marca;

	void calcularDesconto() override {
		Produto::calcularDesconto();
		std::cout << "\nVoce ganhou 10% de desconto: R$ " << preco << std::endl;
	}
};


int main() {
	Celular c1;
	c1.nome = "Celular";
	c1.marca = "Apple";
	c1.preco = 4000;

	Notebook n1;
	n1.nome = "Mac";
	n1.marca = "Apple";
	n1.preco = 10000;

	std::cout << "-------------- PRODUTOS ---------------" << std::endl;
	std::cout << "\nNome: " << c1.nome << "\nMarca: " << c1.marca << "\nPreco: " << c1.preco << std::endl;
	std::cout << "\nNome: " << n1.nome << "\nMarca: " << n1.marca << "\nPreco: " << n1.preco << std::endl;


		while (true) {

			std::cout << "\n1)Comprar Celular \n2)Comprar Notebook \n0) Sair\n\n*** Opcao: " << std::endl;
			int menu;
			std::cin >> menu;
			if (menu == 0) break;

			switch (menu) {
			case 1:
				while (true) {

					std::cout << "\n1)Pagamento via Cartao \n2)Pagamento via PIX \n0) Sair\n\n*** Opcao: " << std::endl;
					int menu;
					std::cin >> menu;
					if (menu == 0) break;

					switch (menu) {
					case 1:
						std::cout << "\nSem desconto!\n" << std::endl;
						break;
					case 2:
						c1.calcularDesconto();
							break;
					default:
						std::cout << "Opcao invalida." << std::endl;
					}
				}
				break;
			case 2:
				while (true) {

					std::cout << "\n1)Pagamento via Cartao \n2)Pagamento via PIX \n0) Sair\n\n*** Opcao: " << std::endl;
					int menu;
					std::cin >> menu;
					if (menu == 0) break;

					switch (menu) {
					case 1:
						std::cout << "\nSem desconto!\n" << std::endl;
						break;
					case 2:
						n1.calcularDesconto();
							break;
					default:
						std::cout << "\nOpcao invalida.\n" << std::endl;
					}
				}
				break;
			default:
				std::cout << "Opcao invalida." << std::endl;
			}
		}
		return 0;
		
}