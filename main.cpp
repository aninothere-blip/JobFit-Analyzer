#include "structures.h"
#include <iostream>
#include <limits>
using namespace std;
int main() {
    Candidate candidates[MAX_CANDIDATES];
    Job jobs[MAX_JOBS];
    int candidateCount =
        loadCandidates(candidates, "candidates.txt");
    int jobCount =
        loadJobs(jobs, "jobs.txt");
    if (candidateCount == 0) {
        candidateCount = loadSampleCandidates(candidates);
    }
    if (jobCount == 0) {
        jobCount = loadSampleJobs(jobs);
    }
    int choice;
    cout << "\n====================================\n";
    cout << "         JOB FIT ANALYZER\n";
    cout << "====================================\n";
 do {
        cout << "\n============== MAIN MENU ==============\n";
        cout << "1. View All Candidates\n";
        cout << "2. View All Jobs\n";
        cout << "3. Find Best Jobs for a Candidate\n";
        cout << "4. Find Best Candidates for a Job\n";
        cout << "5. View Compatibility Matrix\n";
        cout << "6. Save Project Data\n";
        cout << "0. Exit\n";
        cout << "\nEnter your choice: ";
       if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number.\n";
            continue;
        }
        switch (choice) {
        case 1:
            showCandidates(candidates, candidateCount);
            break;
        case 2:
            showJobs(jobs, jobCount);
            break;
        case 3: {
            showCandidates(candidates, candidateCount);
int index;
            cout << "\nEnter candidate number: ";
            cin >> index;
            if (index >= 1 && index <= candidateCount) {
                showTopJobs(
                    &candidates[index - 1],
                    jobs,
                    jobCount,
                    jobCount
                );
            }
            else {
                cout << "Invalid candidate number.\n";
            }
            break;
        }
        case 4: {
            showJobs(jobs, jobCount);
            int index;
            cout << "\nEnter job number: ";
            cin >> index;
            if (index >= 1 && index <= jobCount) {
                showTopCandidates(
                    &jobs[index - 1],
                    candidates,
                    candidateCount,
                    candidateCount
                );
            }
            else {
                cout << "Invalid job number.\n";
            }
            break;
        }
        case 5:
            showMatrix(
                candidates,
                candidateCount,
                jobs,
                jobCount
            );
            break;
        case 6:
            saveCandidates(
                candidates,
                candidateCount,
                "candidates.txt"
            );

            saveJobs(
                jobs,
                jobCount,
                "jobs.txt"
            );

            cout << "\nProject data saved successfully!\n";
            break;
        case 0:
            saveCandidates(
                candidates,
                candidateCount,
                "candidates.txt"
            );
            saveJobs(
                jobs,
                jobCount,
                "jobs.txt"
            );
        cout << "\nThank you for using "
                << "Job Fit Analyzer!\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
    return 0;
}