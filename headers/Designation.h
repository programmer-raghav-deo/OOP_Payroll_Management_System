#pragma once
#include <string>

using namespace std;

enum class Designation {
    PROGRAMMER,
    TEAM_LEAD,
    ASSISTANT_PROJECT_MANAGER,
    PROJECT_MANAGER
};

string designationToString(Designation desig);