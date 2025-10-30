#include "lab.h"

void reverseNum(std::list<int>& nums) {
    for (auto iter = nums.begin(); iter != nums.end(); iter++) {
        nums.insert(iter,-(*iter));
    }
}