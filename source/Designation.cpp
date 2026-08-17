#include "../headers/Designation.h"

using namespace std;

string designationToString(Designation desig) {
    switch (desig) {
        case Designation::PROGRAMMER: return "Programmer";
        case Designation::TEAM_LEAD: return "Team Lead";
        case Designation::ASSISTANT_PROJECT_MANAGER: return "Assistant Project Manager";
        case Designation::PROJECT_MANAGER: return "Project Manager";
        default: return "Unknown";
    }
}