//
// Created by sameone on 2026-05-21.
//

#ifndef EXAM_STRINGGENERATOR_H
#define EXAM_STRINGGENERATOR_H

#include <random>
#include <vector>
#include <string>

class StringGenerator {
public:
    std::vector<std::string> randomArray(int n);
    std::vector<std::string> reversedArray(int n);
    std::vector<std::string> almostSortedArray(int n, int swapsCount);

    StringGenerator();
private:
    std::string alphabet;
    std::mt19937 generator;

    int getLength();
    std::string getString();
};

#endif //EXAM_STRINGGENERATOR_H