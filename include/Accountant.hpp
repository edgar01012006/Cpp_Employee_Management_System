#ifndef ACCOUNTANT_HPP
#define ACCOUNTANT_HPP

#include <string>

#include "Employee.hpp"
#include "Salary.hpp"

class Accountant : public Employee, public Salary {
    public:
        Accountant(const std::string& name);

        void calcSalary() override;
};

#endif