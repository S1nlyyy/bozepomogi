#ifndef HISTORYARRAY_H
#define HISTORYARRAY_H

#include "Operation.h"

class HistoryArray {
public:
    Operation* m_data;
    int m_capacity;
    int m_length;

    HistoryArray(int size = 10);
    ~HistoryArray();

    void resize(int newCapacity);
    void add(const Operation& value);
    void clear();
};

#endif
