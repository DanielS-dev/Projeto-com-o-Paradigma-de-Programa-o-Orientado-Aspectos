#ifndef TIPOSCONTA_H
#define TIPOSCONTA_H
#include "Conta.h"

class ContaCorrente : public Conta {
public:
    ContaCorrente(const std::string& titular, double saldoInicial);
    std::string getTipo() const override;
};

class ContaPoupanca : public Conta {
public:
    ContaPoupanca(const std::string& titular, double saldoInicial);
    std::string getTipo() const override;
};

class ContaSalario : public Conta {
public:
    ContaSalario(const std::string& titular, double saldoInicial);
    std::string getTipo() const override;
};

class ContaInvestimento : public Conta {
public:
    ContaInvestimento(const std::string& titular, double saldoInicial);
    std::string getTipo() const override;
};

#endif