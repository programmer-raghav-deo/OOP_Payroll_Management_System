#pragma once
#include <vector>
#include <memory>
#include "Employee.h"

using namespace std;

class PayrollManager {
private:
    vector<unique_ptr<Employee>> records;

public:
    void addEmployee(unique_ptr<Employee> emp);
    void displayAllPayslips() const;
    void searchEmployeeById(int id) const;
};