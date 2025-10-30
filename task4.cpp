#include "lab.h"

std::map<std::string, int> wordsMapCounter(const std::string& str) {
    std::map<std::string, int> sl;
    std::string buf;    //буферная строка, куда записываются элементы до встречи с разделителем
    int last_delim;
    for (int i = 0; i < str.size(); i++) {
        if (str[i] != '.' && str[i] != ' ' &&
            str[i] != ',') {
            buf+=str[i];
            }
        if (((str[i] == '.') || (str[i] == ' ') || (str[i] == ',')) && !buf.empty()) { //при встрече разделителя
            sl[buf]+=1;         //добавляем слово из буф строки в словарь (как ключ) и прибавляем счётчик
            buf.clear();
            last_delim = i;
        }
    }
    if (str.back() != '.' && str.back() != ' ' &&   //учитываем слово, если в конце нет разделителя
    str.back() != ',') {
        sl[str.substr(last_delim+1)]+=1;
    }
    return sl;
}
