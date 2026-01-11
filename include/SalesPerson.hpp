#ifndef SALESPERSON_HPP
#define SALESPERSON_HPP

#include <string>

#include "Employee.hpp"
#include "Salary.hpp"
 
class SalesPerson : public Employee, public Salary {
    public:
        SalesPerson(const std::string& name);

        void calcSalary() override;
};

#endif