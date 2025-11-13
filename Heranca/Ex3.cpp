#include <iostream>
#include <string>

class Pessoa {
public:
	std::string nome;
};

class Estudante : public Pessoa {
public:
	int matricula;
};

int main() {

	Estudante ensinomedio;

	ensinomedio.nome = "Sarah";
	ensinomedio.matricula = 777;

	std::cout << "Estudante " << ensinomedio.nome << ", matricula " << ensinomedio.matricula << " ativo!" << std::endl;

	return 0;
}