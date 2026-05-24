//
// Created by sameone on 2026-05-21.
//

#ifndef EXAM_STRINGSORTTESTER_H
#define EXAM_STRINGSORTTESTER_H

#include <functional>
#include <string>
#include <vector>

#include "StringGenerator.h"

class StringSortTester {
public:
    struct SortInfo {
        std::string name;
        std::function<long long(std::vector<std::string>&)> sort;
    };

    StringSortTester();

    void testStandardSorts(const std::vector<SortInfo>& sorts);

private:
    StringGenerator generator;
    int runs;

    void Test(const std::string& type, const std::vector<std::string>& arr, const std::vector<SortInfo>& sorts);
};

#endif //EXAM_STRINGSORTTESTER_H