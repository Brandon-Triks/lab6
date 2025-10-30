#include "lab.h"
#include <algorithm>
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    std::vector<int> v = {3,5,6,8,9,23};
    std::vector<int>::iterator it = Find(v.begin(), v.end(), 2);
    std::vector<int>::iterator it1 = findInSorted(v.begin(), v.end(), 9);
    std::string str = " can, you. can.can Can can, gf.";
    std::map<std::string, int> sl = wordsMapCounter(str);
    std::vector<std::string> vec = uniqueWords(str);
    std::list<int> nums = {1, 5, 4, -3};
    reverseNum(nums);
    std::vector<int> v1 = {1, 0, -8, -9, 0, 10, 23, -7};
    plusesDeleter(v1);
    std::list<int> nums1 = {1, 5, 4, -3};
    Sort(nums1);
}
