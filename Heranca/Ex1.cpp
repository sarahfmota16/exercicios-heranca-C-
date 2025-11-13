#include <iostream>
#include <string>

class Funcionario {
public:
	std::string nome;
	double salario;
};

class Gerente : public Funcionario {
public:
	std::string setor;
};

int main() {
	Gerente g1;
	g1.nome = "Douglas";
	g1.salario = 3.555;
	g1.setor = "Contabilidade";
	 
	std::cout << "Ola, me chamo " << g1.nome << ", trabalho na area de " << g1.setor << " e recebo R$ " << g1.salario << " reais de salario!"<< std::endl;

	return 0;
	
}