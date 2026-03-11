#include <iostream>
using namespace std;


class Employee {
public:
   
    virtual double calculateSalary() = 0;
};


class FullTimeEmployee : public Employee {
private:
    double salary;

public:
    
    FullTimeEmployee(double s) {
        salary = s;
    }

   
    double calculateSalary() {
        return salary;
    }
};


class PartTimeEmployee : public Employee {
private:
    int hoursWorked;
    double hourlyRate;

public:
    
    PartTimeEmployee(int h, double r) {
        hoursWorked = h;
        hourlyRate = r;
    }

   
    double calculateSalary() {
        return hoursWorked * hourlyRate;
    }
};

int main() {
   
    FullTimeEmployee fullEmp(50000);    
    PartTimeEmployee partEmp(20, 500);  

 
    cout << "Full Time Employee Salary: " << fullEmp.calculateSalary() << endl;
    cout << "Part Time Employee Salary: " << partEmp.calculateSalary() << endl;

    return 0;
}