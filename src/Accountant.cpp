#include "Accountant.hpp"

Accountant::Accountant(const std::string& name)
    : Employee(name) {}

void Accountant::calcSalary() {
    setSalary(300'000);
}