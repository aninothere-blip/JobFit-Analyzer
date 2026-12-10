#include "structures.h"
#include <iostream>
#include <limits>
using namespace std;

int loadSampleCandidates(Candidate* cands) {

    cands[0].name = "Ali";
    cands[0].skills[0] = "C++";
    cands[0].skills[1] = "HTML";
    cands[0].skills[2] = "SQL";
    cands[0].skillCount = 3;
    cands[0].education = 2;
    cands[0].experience = 2;

    cands[1].name = "Sara";
    cands[1].skills[0] = "Python";
    cands[1].skills[1] = "HTML";
    cands[1].skills[2] = "CSS";
    cands[1].skillCount = 3;
    cands[1].education = 3;
    cands[1].experience = 3;

    cands[2].name = "Ahmed";
    cands[2].skills[0] = "C++";
    cands[2].skills[1] = "Python";
    cands[2].skillCount = 2;
    cands[2].education = 2;
    cands[2].experience = 1;

    cands[3].name = "Ayesha";
    cands[3].skills[0] = "HTML";
    cands[3].skills[1] = "CSS";
    cands[3].skills[2] = "Java";
    cands[3].skillCount = 3;
    cands[3].education = 3;
    cands[3].experience = 2;

    return 4;
}

int loadSampleJobs(Job* jobs) {

    jobs[0].title = "C++ Developer";
    jobs[0].skills[0] = "C++";
    jobs[0].skills[1] = "SQL";
    jobs[0].skillCount = 2;
    jobs[0].minEducation = 2;
    jobs[0].minExperience = 1;

    jobs[1].title = "Web Developer";
    jobs[1].skills[0] = "HTML";
    jobs[1].skills[1] = "CSS";
    jobs[1].skillCount = 2;
    jobs[1].minEducation = 2;
    jobs[1].minExperience = 1;

    jobs[2].title = "Python Developer";
    jobs[2].skills[0] = "Python";
    jobs[2].skills[1] = "SQL";
    jobs[2].skillCount = 2;
    jobs[2].minEducation = 2;
    jobs[2].minExperience = 2;

    jobs[3].title = "Software Engineer";
    jobs[3].skills[0] = "C++";
    jobs[3].skills[1] = "Python";
    jobs[3].skills[2] = "HTML";
    jobs[3].skillCount = 3;
    jobs[3].minEducation = 3;
    jobs[3].minExperience = 2;

    return 4;
}

void addCandidate(Candidate* cands, int* candCount) {
    if (*candCount >= MAX_CANDIDATES) {
        cout << "\nCandidate list is full!\n";
        return;
    }

    Candidate* current = &cands[*candCount];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== ADD NEW CANDIDATE ==========\n";
    cout << "Enter Name: ";
    getline(cin, current->name);

    cout << "Education (1 = Intermediate, 2 = Bachelors, 3 = Masters): ";
    while (!(cin >> current->education) || current->education < 1 || current->education > 3) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter 1, 2, or 3: ";
    }

    cout << "Experience (years): ";
    while (!(cin >> current->experience) || current->experience < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter 0 or more: ";
    }

    cout << "How many skills (1 to " << MAX_SKILLS << ")? ";
    while (!(cin >> current->skillCount) || current->skillCount < 1 || current->skillCount > MAX_SKILLS) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter between 1 and " << MAX_SKILLS << ": ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    for (int i = 0; i < current->skillCount; i++) {
        cout << "Enter Skill " << i + 1 << ": ";
        getline(cin, current->skills[i]);
    }

    (*candCount)++;
    cout << "\nCandidate added successfully!\n";
}

void addJob(Job* jobs, int* jobCount) {
    if (*jobCount >= MAX_JOBS) {
        cout << "\nJob list is full!\n";
        return;
    }

    Job* current = &jobs[*jobCount];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\n========== ADD NEW JOB ==========\n";
    cout << "Enter Job Title: ";
    getline(cin, current->title);

    cout << "Minimum Education (1 = Intermediate, 2 = Bachelors, 3 = Masters): ";
    while (!(cin >> current->minEducation) || current->minEducation < 1 || current->minEducation > 3) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter 1, 2, or 3: ";
    }

    cout << "Minimum Experience (years): ";
    while (!(cin >> current->minExperience) || current->minExperience < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter 0 or more: ";
    }

    cout << "How many required skills (1 to " << MAX_SKILLS << ")? ";
    while (!(cin >> current->skillCount) || current->skillCount < 1 || current->skillCount > MAX_SKILLS) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter between 1 and " << MAX_SKILLS << ": ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    for (int i = 0; i < current->skillCount; i++) {
        cout << "Enter Required Skill " << i + 1 << ": ";
        getline(cin, current->skills[i]);
    }

    (*jobCount)++;
    cout << "\nJob added successfully!\n";
}
