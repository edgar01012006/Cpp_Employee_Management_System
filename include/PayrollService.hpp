#ifndef PAYROLLSERVICE_HPP
#define PAYROLLSERVICE_HPP

#include <memory>

#include "EmployeeRepository.hpp"

class PayrollService {
    private:
        std::weak_ptr<EmployeeRepository> m_employeeRepository;

    public:
        PayrollService(const std::shared_ptr<EmployeeRepository>& employeeRepository);
        void payroll();
};

#endif