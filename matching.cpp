#include "structures.h"

string toLowerCase(string text) {
    for (int i = 0; i < static_cast<int>(text.length()); i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = static_cast<char>(text[i] + 32);
        }
    }
    return text;
}

bool hasSkill(const Candidate* c, const string& skill) {
    string target = toLowerCase(skill);
    for (int i = 0; i < c->skillCount; i++) {
        if (toLowerCase(c->skills[i]) == target) {
            return true;
        }
    }
    return false;
}

double calculateScore(const Candidate* c, const Job* j) {
    double skillScore = 0.0;
    if (j->skillCount == 0) {
        skillScore = 50.0;
    } else {
        int matchedSkills = 0;
        for (int i = 0; i < j->skillCount; i++) {
            if (hasSkill(c, j->skills[i])) {
                matchedSkills++;
            }
        }
        skillScore = (static_cast<double>(matchedSkills) / j->skillCount) * 50.0;
    }

    double eduScore = 0.0;
    if (j->minEducation <= 0 || c->education >= j->minEducation) {
        eduScore = 25.0;
    } else {
        eduScore = (static_cast<double>(c->education) / j->minEducation) * 25.0;
    }

    double expScore = 0.0;
    if (j->minExperience <= 0 || c->experience >= j->minExperience) {
        expScore = 25.0;
    } else {
        expScore = (static_cast<double>(c->experience) / j->minExperience) * 25.0;
    }

    return skillScore + eduScore + expScore;
}

int findMissingSkills(const Candidate* c, const Job* j, string* missing) {
    int missingCount = 0;
    for (int i = 0; i < j->skillCount; i++) {
        if (!hasSkill(c, j->skills[i])) {
            missing[missingCount] = j->skills[i];
            missingCount++;
        }
    }
    return missingCount;
}
