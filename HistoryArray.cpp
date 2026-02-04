#include "HistoryArray.h"

HistoryArray::HistoryArray(int size) : m_capacity(size), m_length(0) {
    m_data = new Operation[m_capacity];
}

HistoryArray::~HistoryArray() {
    delete[] m_data;
}

void HistoryArray::resize(int newCapacity) {
    Operation* temp = new Operation[newCapacity];
    for (int i = 0; i < m_length; i++) {
        temp[i] = m_data[i];
    }
    delete[] m_data;
    m_data = temp;
    m_capacity = newCapacity;
}

void HistoryArray::add(const Operation& value) {
    if (m_length >= m_capacity) resize(m_capacity * 2);
    m_data[m_length++] = value;
}

void HistoryArray::clear() {
    m_length = 0;
}