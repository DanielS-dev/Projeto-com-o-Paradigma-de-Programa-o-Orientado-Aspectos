#include "TiposConta.h"

ContaCorrente::ContaCorrente(const std::string& titular, double saldoInicial) : Conta(titular, saldoInicial) {}
std::string ContaCorrente::getTipo() const { return "Corrente"; }

ContaPoupanca::ContaPoupanca(const std::string& titular, double saldoInicial) : Conta(titular, saldoInicial) {}
std::string ContaPoupanca::getTipo() const { return "Poupança"; }

ContaSalario::ContaSalario(const std::string& titular, double saldoInicial) : Conta(titular, saldoInicial) {}
std::string ContaSalario::getTipo() const { return "Salário"; }

ContaInvestimento::ContaInvestimento(const std::string& titular, double saldoInicial) : Conta(titular, saldoInicial) {}
std::string ContaInvestimento::getTipo() const { return "Investimento"; }