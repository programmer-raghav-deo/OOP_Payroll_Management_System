#pragma once
#include "Employee.h"

using namespace std;

class Programmer : public Employee {
public:
    Programmer(int id, string name, string addr, string mail, string mobile, double bp);
};

class TeamLead : public Employee {
public:
    TeamLead(int id, string name, string addr, string mail, string mobile, double bp);
};

class AssistantProjectManager : public Employee {
public:
    AssistantProjectManager(int id, string name, string addr, string mail, string mobile, double bp);
};

class ProjectManager : public Employee {
public:
    ProjectManager(int id, string name, string addr, string mail, string mobile, double bp);
};