#ifndef PRESIDENT_HPP
#define PRESIDENT_HPP

#include <string>

#include "Employee.hpp"

class President : public Employee {
    public: 
        President(const std::string& name);
};

#endif