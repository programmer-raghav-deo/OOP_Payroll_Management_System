#include "../headers/PayrollManager.h"
#include <iostream>

using namespace std;

void PayrollManager::addEmployee(unique_ptr<Employee> emp) {
    records.push_back(move(emp));
    cout << "\n[+] Employee record added successfully!\n";
}

void PayrollManager::displayAllPayslips() const {
    if (records.empty()) {
        cout << "\n[!] No records available.\n";
        return;
    }
    for (const auto& emp : records) {
        emp->generatePaySlip();
    }
}

void PayrollManager::searchEmployeeById(int id) const {
    for (const auto& emp : records) {
        if (emp->getId() == id) {
            emp->generatePaySlip();
            return;
        }
    }
    cout << "\n[!] Employee with ID " << id << " not found.\n";
}