#include "../headers/Employee.h"
#include <iostream>
#include <iomanip>

using namespace std;

Employee::Employee(int id, string name, string addr, string mail, string mobile, double bp, Designation desig)
    : emp_id(id), emp_name(name), address(addr), mail_id(mail), mobile_no(mobile), basic_pay(bp), designation(desig) {}

int Employee::getId() const { return emp_id; }
string Employee::getName() const { return emp_name; }

double Employee::calculateGrossSalary() const {
    double da = 0.52 * basic_pay;
    double hra = 0.27 * basic_pay;
    return basic_pay + da + hra;
}

double Employee::calculateNetSalary() const {
    double pf = 0.12 * basic_pay;
    double staff_club = 0.001 * basic_pay;
    return calculateGrossSalary() - (pf + staff_club);
}

void Employee::generatePaySlip() const {
    double da = 0.52 * basic_pay;
    double hra = 0.27 * basic_pay;
    double pf = 0.12 * basic_pay;
    double staff_club = 0.001 * basic_pay;

    cout << "\n==================================================\n";
    cout << "                 PAYSLIP DETAILS                  \n";
    cout << "==================================================\n";
    cout << "ID           : " << emp_id << "\n";
    cout << "Name         : " << emp_name << "\n";
    cout << "Designation  : " << designationToString(designation) << "\n";
    cout << "Address      : " << address << "\n";
    cout << "Email        : " << mail_id << " | Mobile: " << mobile_no << "\n";
    cout << "--------------------------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "Basic Pay    : $" << basic_pay << "\n";
    cout << "DA (52%)     : $" << da << "\n";
    cout << "HRA (27%)    : $" << hra << "\n";
    cout << "PF (12%)     : $" << pf << "\n";
    cout << "Staff Club   : $" << staff_club << "\n";
    cout << "--------------------------------------------------\n";
    cout << "Gross Salary : $" << calculateGrossSalary() << "\n";
    cout << "Net Salary   : $" << calculateNetSalary() << "\n";
    cout << "==================================================\n";
}