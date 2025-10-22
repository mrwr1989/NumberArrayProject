#include "NumberArray.h"
#include <limits>

const double NumberArray::DEFAULT_VALUE = 0.0;

NumberArray::NumberArray(int size) {
    if (size <= 0) {
        this->size = MAX_SIZE;
    } else {
        this->size = size;
    }
    
    arr = new double[this->size];
    
    for (int i = 0; i < this->size; i++) {
        arr[i] = 0.0;
    }
}

NumberArray::NumberArray(const NumberArray& other) {
    size = other.size;
    arr = new double[size];
    
    for (int i = 0; i < size; i++) {
        arr[i] = other.arr[i];
    }
}

NumberArray& NumberArray::operator=(const NumberArray& other) {
    if (this != &other) {
        delete[] arr;
        
        size = other.size;
        arr = new double[size];
        
        for (int i = 0; i < size; i++) {
            arr[i] = other.arr[i];
        }
    }
    return *this;
}

NumberArray::~NumberArray() {
    delete[] arr;
}

void NumberArray::setNumber(int index, double value) {
    if (index >= 0 && index < size) {
        arr[index] = value;
    } else {
        cout << "Error: Index " << index << " is out of bounds (0-" << (size-1) << ")" << endl;
    }
}

double NumberArray::getNumber(int index) const {
    if (index >= 0 && index < size) {
        return arr[index];
    } else {
        cout << "Error: Index " << index << " is out of bounds (0-" << (size-1) << ")" << endl;
        return DEFAULT_VALUE;
    }
}

double NumberArray::getMin() const {
    if (size == 0) {
        return DEFAULT_VALUE;
    }
    
    double min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

double NumberArray::getMax() const {
    if (size == 0) {
        return DEFAULT_VALUE;
    }
    
    double max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

double NumberArray::getAverage() const {
    if (size == 0) {
        return DEFAULT_VALUE;
    }
    
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

void NumberArray::print() const {
    cout << "Array contents: [";
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
}
