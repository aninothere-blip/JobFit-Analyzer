#include "structures.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Convert education level into readable text
string educationName(int level) {
    if (level == 1) return "Intermediate";
    if (level == 2) return "Bachelors";
    if (level == 3) return "Masters";
    return "Unknown";
}

// Return formatted text
string prettyText(string text) {
    return text;
}

// Display all candidates
void showCandidates(const Candidate* c, int n) {

    cout << "\n========== CANDIDATES ==========\n";

    for (int i = 0; i < n; i++) {
        cout << "\nCandidate " << i + 1 << endl;
        cout << "Name: " << c[i].name << endl;
        cout << "Skills: ";

        for (int j = 0; j < c[i].skillCount; j++) {
            cout << c[i].skills[j] << " ";
        }

        cout << "\nEducation: "
            << educationName(c[i].education);

        cout << "\nExperience: "
            << c[i].experience << " years\n";
    }
}

// Display all jobs
void showJobs(const Job* j, int n) {

    cout << "\n========== JOB VACANCIES ==========\n";

    for (int i = 0; i < n; i++) {
        cout << "\nJob " << i + 1 << endl;
        cout << "Title: " << j[i].title << endl;
        cout << "Required Skills: ";

        for (int k = 0; k < j[i].skillCount; k++) {
            cout << j[i].skills[k] << " ";
        }

        cout << "\nMinimum Education: "
            << educationName(j[i].minEducation);

        cout << "\nMinimum Experience: "
            << j[i].minExperience << " years\n";
    }
}

// Display best jobs for a candidate
void showTopJobs(const Candidate* c, const Job* jobs,
    int jobCount, int topN) {

    Match results[MAX_JOBS];

    int count = rankJobsForCandidate(
        c, jobs, jobCount, results
    );

    cout << "\nBest jobs for " << c->name << ":\n";

    if (count == 0) {
        cout << "No eligible jobs found.\n";
        return;
    }

    cout << left << setw(25) << "Job Title"
        << setw(15) << "Match Score" << endl;

    cout << "----------------------------------------\n";

    int limit = (topN < count) ? topN : count;

    for (int i = 0; i < limit; i++) {
        cout << left << setw(25) << results[i].job->title
            << fixed << setprecision(2)
            << results[i].score << "%\n";

        string missing[MAX_SKILLS];

        int missingCount = findMissingSkills(
            c, results[i].job, missing
        );

        cout << "Missing Skills: ";

        if (missingCount == 0) {
            cout << "None";
        }
        else {
            for (int j = 0; j < missingCount; j++) {
                cout << missing[j] << " ";
            }
        }

        cout << "\n\n";
    }
}

// Display best candidates for a job
void showTopCandidates(const Job* j, const Candidate* cands,
    int candCount, int topN) {

    Match results[MAX_CANDIDATES];

    int count = rankCandidatesForJob(
        j, cands, candCount, results
    );

    cout << "\nBest candidates for "
        << j->title << ":\n";

    if (count == 0) {
        cout << "No eligible candidates found.\n";
        return;
    }

    cout << left << setw(20) << "Candidate"
        << setw(15) << "Match Score" << endl;

    cout << "-----------------------------------\n";

    int limit = (topN < count) ? topN : count;

    for (int i = 0; i < limit; i++) {
        cout << left << setw(20) << results[i].cand->name
            << fixed << setprecision(2)
            << results[i].score << "%\n";
    }
}

// Display compatibility matrix
void showMatrix(const Candidate* cands, int candCount,
    const Job* jobs, int jobCount) {

    cout << "\n========== COMPATIBILITY MATRIX ==========\n";

    cout << left << setw(18) << "Candidate";

    for (int j = 0; j < jobCount; j++) {
        cout << setw(20) << jobs[j].title;
    }

    cout << endl;

    for (int i = 0; i < candCount; i++) {

        cout << left << setw(18) << cands[i].name;

        for (int j = 0; j < jobCount; j++) {

            bool eligible =
                cands[i].education >= jobs[j].minEducation &&
                cands[i].experience >= jobs[j].minExperience;

            if (!eligible) {
                cout << setw(20) << "Not Eligible";
            }
            else {
                double score = calculateScore(
                    &cands[i], &jobs[j]
                );

                cout << setw(19) << fixed
                    << setprecision(1) << score << "%";
            }
        }

        cout << endl;
    }
}