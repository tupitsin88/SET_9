//
// Created by sameone on 2026-05-21.
//

#include "StringSortTester.h"

#include <chrono>
#include <fstream>
#include <iostream>

StringSortTester::StringSortTester() : runs(10){
}

void StringSortTester::Test(const std::string& type, const std::vector<std::string>& arr, const std::vector<SortInfo>& sorts) {
    std::ofstream out("../data/" + type + "_results.csv");
    out << "type,n,algorithm,time_microseconds,char_comparisons\n";
    for (int n = 100; n <= 3000; n += 100) {
        std::vector base(arr.begin(), arr.begin() + n);
        for (const SortInfo& sortInfo : sorts) {
            long long time = 0;
            long long comps = 0;
            for (int i = 0; i < runs; ++i) {
                std::vector<std::string> cur = base;
                auto start = std::chrono::high_resolution_clock::now();
                long long curComps = sortInfo.sort(cur);
                auto finish = std::chrono::high_resolution_clock::now();
                time += std::chrono::duration_cast<std::chrono::microseconds>(finish - start).count();
                comps += curComps;
            }
            time /= runs;
            comps /= runs;
            out << type << ',' << n << ',' << sortInfo.name << ',' << time << ',' << comps << '\n';
        }
        std::cout << type << " n = " << n << " finished\n";
    }
    out.close();
}

void StringSortTester::testStandardSorts(const std::vector<SortInfo>& sorts) {
    std::vector<std::string> random = generator.randomArray(3000);
    std::vector<std::string> reversed = generator.reversedArray(3000);
    std::vector<std::string> almostSorted = generator.almostSortedArray(3000, 30);
    Test("random", random, sorts);
    Test("reversed", reversed, sorts);
    Test("almost_sorted", almostSorted, sorts);
}