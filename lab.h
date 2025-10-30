//
// Created by user on 28.10.2025.
//

#ifndef LAB6_LAB_H
#define LAB6_LAB_H
#include <vector>
#include <string>
#include <iostream>
#include <map>
#include <set>
#include <algorithm>
#include <list>

std::vector<int>::iterator Find(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);
std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);
int wordsCounter(const std::string& str);
std::map<std::string, int> wordsMapCounter(const std::string& str);
std::vector<std::string> uniqueWords(const std::string& str);
int diffWordsCounter(const std::string& str);
void reverseNum(std::list<int>& nums);
void plusesDeleter(std::vector<int>& v);
void Sort(std::list<int>& nums);

#endif //LAB6_LAB_H