#include <iostream>
#include <string>

class Figura {
public:
	double altura;
	double comprimento;
	double area;
	

	virtual void calcularArea() {
		area = altura * comprimento;
	}
};

class Retangulo : public Figura {
public:

	std::string tipo;
	void calcularArea() override {
		Figura::calcularArea();
		std::cout << "A area do retangulo e: " << area << std::endl;
	}
};

int main() {
	
	Retangulo r1;
	r1.tipo = "Retangulo";
	r1.comprimento = 10;
	r1.altura = 5;

	r1.calcularArea();

	return 0;
}