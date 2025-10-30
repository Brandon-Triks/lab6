#include "lab.h"

void plusesDeleter(std::vector<int>& v) {
    auto it = v.begin();
    while (it != v.end()){
        if (*it>0) {
            it = v.erase(it);
        }
        else {
            it++;
        }
    }
}