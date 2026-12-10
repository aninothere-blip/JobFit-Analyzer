
#include "structures.h"
#include <fstream>
#include <iomanip>


int loadCandidates(Candidate* cands, const string& filename) {
    ifstream in(filename);

    if (!in) {
        return 0;
    }

    int count;
    if (!(in >> count)) {
        return 0;
    }

    if (count < 0) count = 0;
    if (count > MAX_CANDIDATES) count = MAX_CANDIDATES;

    for (int i = 0; i < count; i++) {
        if (!(in >> quoted(cands[i].name)
            >> cands[i].skillCount)) {
            return i;
        }

        if (cands[i].skillCount < 0)
            cands[i].skillCount = 0;

        if (cands[i].skillCount > MAX_SKILLS)
            cands[i].skillCount = MAX_SKILLS;

        for (int j = 0; j < cands[i].skillCount; j++) {
            if (!(in >> quoted(cands[i].skills[j])))
                return i;
        }

        if (!(in >> cands[i].education
            >> cands[i].experience)) {
            return i;
        }
    }

    return count;
}
void saveCandidates(const Candidate* cands, int count,
    const string& filename) {
    ofstream out(filename);

    if (!out) return;

    if (count < 0) count = 0;
    if (count > MAX_CANDIDATES) count = MAX_CANDIDATES;

    out << count << '\n';

    for (int i = 0; i < count; i++) {
        int skills = cands[i].skillCount;

        if (skills < 0) skills = 0;
        if (skills > MAX_SKILLS) skills = MAX_SKILLS;

        out << quoted(cands[i].name) << ' '
            << skills << ' ';

        for (int j = 0; j < skills; j++) {
            out << quoted(cands[i].skills[j]) << ' ';
        }

        out << cands[i].education << ' '
            << cands[i].experience << '\n';
    }
}


int loadJobs(Job* jobs, const string& filename) {
    ifstream in(filename);

    if (!in) {
        return 0;
    }

    int count;
    if (!(in >> count)) {
        return 0;
    }

    if (count < 0) count = 0;
    if (count > MAX_JOBS) count = MAX_JOBS;

    for (int i = 0; i < count; i++) {
        if (!(in >> quoted(jobs[i].title)
            >> jobs[i].skillCount)) {
            return i;
        }

        if (jobs[i].skillCount < 0)
            jobs[i].skillCount = 0;

        if (jobs[i].skillCount > MAX_SKILLS)
            jobs[i].skillCount = MAX_SKILLS;

        for (int j = 0; j < jobs[i].skillCount; j++) {
            if (!(in >> quoted(jobs[i].skills[j])))
                return i;
        }

        if (!(in >> jobs[i].minEducation
            >> jobs[i].minExperience)) {
            return i;
        }
    }

    return count;
}


void saveJobs(const Job* jobs, int count,
    const string& filename) {
    ofstream out(filename);

    if (!out) return;

    if (count < 0) count = 0;
    if (count > MAX_JOBS) count = MAX_JOBS;

    out << count << '\n';

    for (int i = 0; i < count; i++) {
        int skills = jobs[i].skillCount;

        if (skills < 0) skills = 0;
        if (skills > MAX_SKILLS) skills = MAX_SKILLS;

        out << quoted(jobs[i].title) << ' '
            << skills << ' ';

        for (int j = 0; j < skills; j++) {
            out << quoted(jobs[i].skills[j]) << ' ';
        }

        out << jobs[i].minEducation << ' '
            << jobs[i].minExperience << '\n';
    }
}
