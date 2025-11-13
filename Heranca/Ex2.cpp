#include <iostream>
#include <string>

class Produto {
public:
	std::string nome;
	double preco;
};

class Livro : public Produto {
public:
	std::string genero;

	void criarLivros() {
		std::cout << "Digite o nome do livro que deseja cadastrar: " << std::endl;
		std::getline(std::cin, nome);
		std::cout << "Qual o preco desse livro: " << std::endl;
		std::cin >> preco;
		std::cout << "Qual o genero do livro: " << std::endl;
		std::cin.ignore();
		std::getline(std::cin, genero);
		std::cout << "Livro " << nome << ", do genero "<< genero << " que custa R$ "<<preco<<", foi cadastrado com sucesso!" << std::endl;
	}
};

int main() {
	Livro l1;

	l1.criarLivros();

	return 0;
}

