#include "structures.h"

// Sort matches from highest to lowest score
void sortMatches(Match* m, int n) {

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {

            if (m[j].score < m[j + 1].score) {

                Match temp = m[j];
                m[j] = m[j + 1];
                m[j + 1] = temp;
            }
        }
    }
}

// Rank jobs for a particular candidate
int rankJobsForCandidate(const Candidate* c,
                         const Job* jobs,
                         int jobCount,
                         Match* results) {

    int count = 0;

    for (int i = 0; i < jobCount; i++) {

        if (c->education >= jobs[i].minEducation &&
            c->experience >= jobs[i].minExperience) {

            results[count].cand = c;
            results[count].job = &jobs[i];

            results[count].score =
                calculateScore(c, &jobs[i]);

            count++;
        }
    }

    sortMatches(results, count);

    return count;
}

// Rank candidates for a particular job
int rankCandidatesForJob(const Job* j,
                         const Candidate* cands,
                         int candCount,
                         Match* results) {

    int count = 0;

    for (int i = 0; i < candCount; i++) {

        if (cands[i].education >= j->minEducation &&
            cands[i].experience >= j->minExperience) {

            results[count].cand = &cands[i];
            results[count].job = j;

            results[count].score =
                calculateScore(&cands[i], j);

            count++;
        }
    }

    sortMatches(results, count);

    return count;
}
