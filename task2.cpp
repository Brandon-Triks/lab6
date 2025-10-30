#include "lab.h"
std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el) {
    const auto l = last;
    while (first < last) {
        auto it = first + (last - first) / 2;
        if (*it == el) {
            return it;
        }
        if (*it > el) {
            last = it;
        }
        else {
            first = it + 1;
        }
    }
    return l;
}