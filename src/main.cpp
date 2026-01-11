#include <iostream>
#include <memory>

#include "EmployeeRepository.hpp"
#include "PayrollService.hpp"
#include "Developer.hpp"
#include "SalesPerson.hpp"
#include "Accountant.hpp"
#include "President.hpp"

int main() {
    // 1️⃣ Create Employee Repository
    auto repository = std::make_shared<EmployeeRepository>();

    // 2️⃣ Create Employees
    auto dev1       = std::make_unique<Developer>("Alice");
    auto dev2       = std::make_unique<Developer>("Bob");
    auto sales1     = std::make_unique<SalesPerson>("Charlie");
    auto accountant = std::make_unique<Accountant>("Dana");
    auto president  = std::make_unique<President>("Eve"); // unpaid

    // 3️⃣ Add Employees to Repository
    repository->addEmployee(std::move(dev1));
    repository->addEmployee(std::move(dev2));
    repository->addEmployee(std::move(sales1));
    repository->addEmployee(std::move(accountant));
    repository->addEmployee(std::move(president));

    // 4️⃣ List Employees Before Payroll
    std::cout << "=== Employees BEFORE Payroll ===\n";
    repository->listEmployees();
    std::cout << "===============================\n\n";

    // 5️⃣ Create Payroll Service
    PayrollService payrollService(repository);

    // 6️⃣ Run Payroll
    payrollService.payroll();

    // 7️⃣ List Employees After Payroll
    std::cout << "=== Employees AFTER Payroll ===\n";
    repository->listEmployees();
    std::cout << "==============================\n";

    return 0;
}