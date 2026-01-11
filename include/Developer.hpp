#ifndef DEVELOPER_HPP
#define DEVELOPER_HPP

#include "Employee.hpp"
#include "Salary.hpp"

class Developer : public Employee, public Salary {
    public:
        Developer(const std::string& name);

        void calcSalary() override;
};

#endif