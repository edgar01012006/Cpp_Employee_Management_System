# 🧑‍💼 Employee Management System (EMS)

## 1. Project Overview

The Employee Management System (EMS) is a C++ program designed to manage employees in a company.  
It demonstrates core **SOLID principles** by separating responsibilities such as employee data, salary calculation, and payroll processing.  
The system supports multiple employee roles, some salaried and some unpaid, and it calculates salaries only for paid employees.  

---

## 2. Features

### Employee Roles
- **Developer** – salaried
- **SalesPerson** – salaried
- **Accountant** – salaried
- **President** – unpaid  

### Payroll Behavior
- Salaried employees have their salaries calculated when the payroll runs.  
- Unpaid roles (e.g., President) are ignored by the payroll system.  
- The system does **not rely on string comparisons** to determine if an employee should be paid.  

---

## 3. Project Structure

```text
employee-management-system/
├── include/                     # Header files (.hpp)
│   ├── Employee.hpp             # Abstract employee class
│   ├── Salary.hpp            # Salary interface
│   ├── Developer.hpp
│   ├── SalesPerson.hpp
│   ├── Accountant.hpp
│   ├── President.hpp
│   ├── EmployeeRepository.hpp
│   └── PayrollService.hpp
├── src/                         # Implementation files (.cpp)
│   ├── Employee.cpp
│   ├── Developer.cpp
│   ├── SalesPerson.cpp
│   ├── Accountant.cpp
│   ├── President.cpp
│   ├── EmployeeRepository.cpp
│   ├── PayrollService.cpp
│   └── main.cpp
├── Makefile                     # Build instructions
└── README.md                     # Project documentation
```

### Main Components
- **Employee**: Abstract class representing an employee. Cannot be instantiated directly.  
- **Salary / ISalaried**: Interface for salaried employees; separates salary logic from other responsibilities.  
- **EmployeeRepository**: Stores employees, allows adding, removing, and listing them.  
- **PayrollService**: Processes payroll, calculates salaries for salaried employees only.  

---

## 4. Build & Run Instructions

### Build the project
```bash
make
```

### Run the program
```bash
./ems
```

### Clean compiled files
```bash
make clean
```