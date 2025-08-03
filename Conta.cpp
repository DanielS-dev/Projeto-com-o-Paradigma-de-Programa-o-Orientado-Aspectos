#include "Conta.h"
#include "Logger.h"
#include <iostream>

Conta::Conta(const std::string& titular, double saldoInicial) : titular(titular), saldo(saldoInicial) {}

double Conta::getSaldo() const {
    return saldo;
}

bool Conta::sacar(double valor) {
    if (valor > saldo) {
        Logger::logErro("Saldo insuficiente na conta " + getTipo() + " de " + titular);
        return false;
    }
    saldo -= valor;
    std::cout << "Saque de R$" << valor << " realizado na conta " << getTipo() << " de " << titular << std::endl;
    return true;
}