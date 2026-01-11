#include "SalesPerson.hpp"

SalesPerson::SalesPerson(const std::string& name)
    : Employee(name) {}

void SalesPerson::calcSalary() {
    setSalary(200'000);
}