//
// Created by sameone on 2026-05-21.
//

#include "StringGenerator.h"

#include <algorithm>
#include <functional>

std::vector<std::string> StringGenerator::randomArray(int n) {
    std::vector<std::string> v(n);
    for (int i = 0; i < n; ++i) {
        v[i] = getString();
    }
    return v;
}

std::vector<std::string> StringGenerator::reversedArray(int n) {
    std::vector<std::string> v = randomArray(n);
    std::ranges::sort(v, std::greater<>());
    return v;
}

std::vector<std::string> StringGenerator::almostSortedArray(int n, int swapsCount) {
    std::vector<std::string> v = randomArray(n);
    std::ranges::sort(v);
    if (n < 2) {
        return v;
    }
    std::uniform_int_distribution dist(0, n-1);
    while (swapsCount > 0) {
        int i = dist(generator);
        int j = dist(generator);
        std::swap(v[i], v[j]);
        swapsCount--;
    }
    return v;
}

StringGenerator::StringGenerator() {
    alphabet = "SIXQWERTYUOPADFGHJKLZCVBNMsevnqwrtyuiopadfghjklzxcbm6712345890!@#%:;^&*()-.";
    generator.seed(67);
}

int StringGenerator::getLength() {
    std::uniform_int_distribution dist(10, 200);
    return dist(generator);
}

std::string StringGenerator::getString() {
    std::uniform_int_distribution dist(0, static_cast<int>(alphabet.size()) - 1);
    std::string str;
    int len = getLength();
    for (int i = 0; i < len; ++i) {
        str.push_back(alphabet[dist(generator)]);
    }
    return str;
}



