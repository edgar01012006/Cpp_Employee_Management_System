#include "Employee.hpp"

size_t Employee::m_nextID = 0;

Employee::Employee(const std::string& name)
    : m_ID { ++m_nextID }, m_name { name } {}

Employee::~Employee() {}