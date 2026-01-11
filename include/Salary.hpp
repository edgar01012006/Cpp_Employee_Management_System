#ifndef SALARY_HPP
#define SALARY_HPP

class Salary {
    private:
        double m_salary { 0 };

    public:
        void setSalary(double newSalary) { m_salary = newSalary; }
        double getSalary() const { return m_salary; }

        virtual void calcSalary() = 0;

        virtual ~Salary() = default;
};

#endif