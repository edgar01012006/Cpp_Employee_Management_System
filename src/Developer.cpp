#include "Developer.hpp"

Developer::Developer(const std::string& name)
    : Employee(name) {}

void Developer::calcSalary() {
    setSalary(100'000);
}