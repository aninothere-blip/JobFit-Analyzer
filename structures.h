#ifndef STRUCTURES_H
#define STRUCTURES_H

#include <string>
using namespace std;

const int MAX_CANDIDATES = 20;
const int MAX_JOBS = 10;
const int MAX_SKILLS = 5;

// Education levels: 1 = Intermediate, 2 = Bachelors, 3 = Masters
struct Candidate {
    string name;
    string skills[MAX_SKILLS];
    int skillCount;
    int education;
    int experience;      // years
};

struct Job {
    string title;
    string skills[MAX_SKILLS];   // required skills
    int skillCount;
    int minEducation;
    int minExperience;           // years
};

// One candidate-job pair with its score
struct Match {
    const Candidate* cand;
    const Job* job;
    double score;
};

// data.cpp
int loadSampleCandidates(Candidate* cands);
int loadSampleJobs(Job* jobs);
void addCandidate(Candidate* cands, int* candCount);
void addJob(Job* jobs, int* jobCount);

// matching.cpp
string toLowerCase(string text);
bool hasSkill(const Candidate* c, const string& skill);
double calculateScore(const Candidate* c, const Job* j);
int findMissingSkills(const Candidate* c, const Job* j, string* missing);

// ranking.cpp
void sortMatches(Match* m, int n);
int rankJobsForCandidate(const Candidate* c, const Job* jobs, int jobCount, Match* results);
int rankCandidatesForJob(const Job* j, const Candidate* cands, int candCount, Match* results);

// display.cpp
string prettyText(string text);
string educationName(int level);
void showCandidates(const Candidate* c, int n);
void showJobs(const Job* j, int n);
void showTopJobs(const Candidate* c, const Job* jobs, int jobCount, int topN);
void showTopCandidates(const Job* j, const Candidate* cands, int candCount, int topN);
void showMatrix(const Candidate* cands, int candCount, const Job* jobs, int jobCount);

// fileio.cpp
int loadCandidates(Candidate* cands, const string& filename);
void saveCandidates(const Candidate* cands, int count, const string& filename);
int loadJobs(Job* jobs, const string& filename);
void saveJobs(const Job* jobs, int count, const string& filename);

#endif
