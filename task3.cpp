#include "lab.h"

int wordsCounter(const std::string& str) {
    std::string copy = str;
    std::replace(copy.begin(),copy.end(),',',' ');
    std::replace(copy.begin(),copy.end(),'.',' '); // заменяю все знаки препинания на пробел
    int count = 0;
    for (int i = 1; i < size(copy); i++) {
        if ((copy[i] == ' ') && (copy[i-1]!= ' ')) {
            count++;
        }
    }
    if (*(copy.end()-1) != ' ') {   //учитываем слово, если в конце нет разделителя
        count++;
    }
    return count;
}