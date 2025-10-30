#include "lab.h"

void Sort(std::list<int>& nums) {
    for (int i = 0; i < nums.size(); i++) {
        for (auto it2 = nums.begin(); std::next(it2) != nums.end(); it2++) {
            if (*it2 < *std::next(it2)) {
                std::swap(*it2,*std::next(it2));
            }
        }
    }
}