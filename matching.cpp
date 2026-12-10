
#include "structures.h"
bool hasSkill(const Candidate* c, const string& skill) {
    for (int i = 0; i < c->skillCount; i++) {
        if (c->skills[i] == skill) {
            return true;
        }
    }
    return false;
}
double calculateScore(const Candidate* c, const Job* j) {
    if (c->education < j->minEducation ||
        c->experience < j->minExperience) {
        return 0.0;
    }
    if (j->skillCount == 0) {
        return 100.0;
    }
int matchedSkills = 0;
    for (int i = 0; i < j->skillCount; i++) {
        if (hasSkill(c, j->skills[i])) {
            matchedSkills++;
        }
    }
 double score =
        (static_cast<double>(matchedSkills) / j->skillCount) * 100.0;
    return score;
}
int findMissingSkills(const Candidate* c, const Job* j,
    string* missing) {
    int missingCount = 0;
    for (int i = 0; i < j->skillCount; i++) {
        if (!hasSkill(c, j->skills[i])) {
            missing[missingCount] = j->skills[i];
            missingCount++;
        }
    }
    return missingCount;
}

