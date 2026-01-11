#ifndef EMPLOYEEREPOSITORY_HPP
#define EMPLOYEEREPOSITORY_HPP

#include <iostream>
#include <vector>
#include <memory>

#include "Employee.hpp"
#include "Salary.hpp"

class EmployeeRepository {
    private:
        std::vector<std::shared_ptr<Employee>> m_employees;

    public:
        void addEmployee(std::unique_ptr<Employee> employee);
        void removeEmployee(const std::string& name);

        const std::vector<std::shared_ptr<Employee>>& getEmployees() const { return m_employees; }

        void listEmployees() const;
};

#endif