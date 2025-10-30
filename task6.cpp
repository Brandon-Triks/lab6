#include "lab.h"

//код аналогичен прошлому, просто возвращаем длину множества

int diffWordsCounter(const std::string& str) {
    std::set<std::string> uniq;
    std::string buf;    //буферная строка, куда записываются элементы до встречи с разделителем
    int last_delim;
    for (int i = 0; i < str.size(); i++) {          //записываем слово в буф строку
        if (str[i] != '.' && str[i] != ' ' &&
            str[i] != ',') {
            buf+=str[i];
            }
        if (((str[i] == '.') || (str[i] == ' ') || (str[i] == ',')) && !buf.empty()) { // замечаем разделитель и добавляем
            uniq.insert(buf);   // буф строку в множество, очищаем буф строку
            buf.clear();
            last_delim = i;
        }
    }
    if (str.back() != '.' && str.back() != ' ' &&   //учитываем слово, если в строки конце нет разделителя
    str.back() != ',') {
        uniq.insert(str.substr(last_delim+1));
    }

    return size(uniq);
}