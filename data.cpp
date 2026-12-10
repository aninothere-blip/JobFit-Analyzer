#include "structures.h"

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
