#ifndef EMPLOYEE_HPP
#define EMPLOYEE_HPP

#include <iostream>
#include <string>

class Employee {
    private:
        static size_t m_nextID;
        size_t m_ID;
        std::string m_name;
        
    public:
        Employee(const std::string& name);
        virtual ~Employee() = 0;

        size_t getID() const { return m_ID; }
        std::string getName() const { return m_name; }
};

#endif