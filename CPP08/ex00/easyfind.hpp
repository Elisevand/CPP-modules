#pragma once
#include <iostream>
#include <algorithm>

template<typename T>
typename T::const_iterator easyFind(const T &t, int value) {
    return std::find(t.begin(), t.end(), value);
}
