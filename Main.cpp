#include "TiposConta.h"
#include <vector>
#include <memory>
#include <iostream>

void realizarSaques(std::vector<std::shared_ptr<Conta>>& contas, double valor){
    for (auto& conta : contas) {
        conta->sacar(valor);
    }
}

int main() {
    std::vector<std::shared_ptr<Conta>> contas;
    contas.push_back(std::make_shared<ContaCorrente>("Daniel", 1000));
    contas.push_back(std::make_shared<ContaPoupanca>("Daniel", 500));
    contas.push_back(std::make_shared<ContaSalario>("Daniel", 300));
    contas.push_back(std::make_shared<ContaInvestimento>("Daniel", 200));

    double valorSaque = 400;

    std::cout << "Realizando saque de R$" << valorSaque << " em todas as contas..." << std::endl;
    realizarSaques(contas, valorSaque);

    return 0;
}
