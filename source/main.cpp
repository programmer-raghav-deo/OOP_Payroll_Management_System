#include <iostream>
#include <memory>
#include "../headers/Designations.h"
#include "../headers/PayrollManager.h"

using namespace std;

int main() {
    PayrollManager manager;
    int choice;

    do {
        cout << "\n========================================\n";
        cout << "        PAYROLL MANAGEMENT SYSTEM       \n";
        cout << "========================================\n";
        cout << "1. Add Programmer\n";
        cout << "2. Add Team Lead\n";
        cout << "3. Add Assistant Project Manager\n";
        cout << "4. Add Project Manager\n";
        cout << "5. Display All Payslips\n";
        cout << "6. Search Employee by ID\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            int id;
            string name, addr, mail, mobile;
            double bp;

            cout << "Enter ID: "; cin >> id;
            cin.ignore();
            cout << "Enter Name: "; getline(cin, name);
            cout << "Enter Address: "; getline(cin, addr);
            cout << "Enter Mail ID: "; cin >> mail;
            cout << "Enter Mobile No: "; cin >> mobile;
            cout << "Enter Basic Pay: "; cin >> bp;

            switch (choice) {
                case 1: manager.addEmployee(make_unique<Programmer>(id, name, addr, mail, mobile, bp)); break;
                case 2: manager.addEmployee(make_unique<TeamLead>(id, name, addr, mail, mobile, bp)); break;
                case 3: manager.addEmployee(make_unique<AssistantProjectManager>(id, name, addr, mail, mobile, bp)); break;
                case 4: manager.addEmployee(make_unique<ProjectManager>(id, name, addr, mail, mobile, bp)); break;
            }
        } else if (choice == 5) {
            manager.displayAllPayslips();
        } else if (choice == 6) {
            int searchId;
            cout << "Enter Employee ID to search: ";
            cin >> searchId;
            manager.searchEmployeeById(searchId);
        }

    } while (choice != 7);

    cout << "\nExiting System. Goodbye!\n";
    return 0;
}