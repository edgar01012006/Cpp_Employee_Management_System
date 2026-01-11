#include "EmployeeRepository.hpp"

void EmployeeRepository::addEmployee(std::unique_ptr<Employee> employee) {
    m_employees.emplace_back(std::move(employee));
}

void EmployeeRepository::removeEmployee(const std::string& name) {
    for (size_t i = 0; i < m_employees.size(); ++i) {
        if (m_employees[i]->getName() == name) {
            m_employees.erase(m_employees.begin() + i);
            return;
        }
    }
}

void EmployeeRepository::listEmployees() const {
    for (size_t i = 0; i < m_employees.size(); ++i) {
        std::cout << "Name: " << m_employees[i]->getName() << "\n";
        std::cout << "ID: " << m_employees[i]->getID() << "\n";

        auto salariedEmployee = dynamic_cast<Salary*>(m_employees[i].get());
        if (salariedEmployee != nullptr) {
            std::cout << "Salary: " << salariedEmployee->getSalary() << "\n"; 
        }
    }
}