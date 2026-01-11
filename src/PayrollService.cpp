#include "PayrollService.hpp"

PayrollService::PayrollService(const std::shared_ptr<EmployeeRepository>& employeeRepository)
    : m_employeeRepository { employeeRepository } {}

void PayrollService::payroll() {
    auto employeeRepository = m_employeeRepository.lock();
    if (employeeRepository == nullptr) { return; }
    auto employees = employeeRepository->getEmployees();
    for (size_t i = 0; i < employees.size(); ++i) {
        auto salariedEmployee = dynamic_cast<Salary*>(employees[i].get());
        if (salariedEmployee != nullptr) {
            salariedEmployee->calcSalary();
        }
    }
}