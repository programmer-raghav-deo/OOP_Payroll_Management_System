#pragma once
#include <string>
#include "Designation.h"

using namespace std;

class Employee {
protected:
    int emp_id;
    string emp_name;
    string address;
    string mail_id;
    string mobile_no;
    double basic_pay;
    Designation designation;

public:
    Employee(int id, string name, string addr, string mail, string mobile, double bp, Designation desig);
    virtual ~Employee() = default;

    int getId() const;
    string getName() const;

    virtual double calculateGrossSalary() const;
    virtual double calculateNetSalary() const;
    virtual void generatePaySlip() const;
};