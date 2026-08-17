#include "../headers/Designations.h"

using namespace std;

Programmer::Programmer(int id, string name, string addr, string mail, string mobile, double bp)
    : Employee(id, name, addr, mail, mobile, bp, Designation::PROGRAMMER) {}

TeamLead::TeamLead(int id, string name, string addr, string mail, string mobile, double bp)
    : Employee(id, name, addr, mail, mobile, bp, Designation::TEAM_LEAD) {}

AssistantProjectManager::AssistantProjectManager(int id, string name, string addr, string mail, string mobile, double bp)
    : Employee(id, name, addr, mail, mobile, bp, Designation::ASSISTANT_PROJECT_MANAGER) {}

ProjectManager::ProjectManager(int id, string name, string addr, string mail, string mobile, double bp)
    : Employee(id, name, addr, mail, mobile, bp, Designation::PROJECT_MANAGER) {}