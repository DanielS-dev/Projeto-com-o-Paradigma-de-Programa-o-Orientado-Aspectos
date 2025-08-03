#ifndef CONTA_H
#define CONTA_H
#include <string>

class Conta {
protected:
    std::string titular;
    double saldo;

public:
    Conta(const std::string& titular, double saldoInicial);
    virtual std::string getTipo() const = 0;
    virtual bool sacar(double valor);
    double getSaldo() const;
    virtual ~Conta() {}
};

#endif