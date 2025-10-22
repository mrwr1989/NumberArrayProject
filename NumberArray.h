#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <iostream>
using namespace std;

class NumberArray {
private:
    static const int MAX_SIZE = 10;            // Default size
    static const double DEFAULT_VALUE;         // Default value for invalid access

    int size;                                  
    double* arr;                               // Pointer to dynamic array

public:
    NumberArray(int size = MAX_SIZE);          // Constructor with default size
    NumberArray(const NumberArray& other);     // Copy constructor
    NumberArray& operator=(const NumberArray& other);  // Assignment operator
    ~NumberArray();                            // Destructor

    void setNumber(int index, double value);   // Store number at index
    double getNumber(int index) const;          // Retrieve number at index

    double getMin() const;                      // Find minimum value
    double getMax() const;                      // Find maximum value
    double getAverage() const;                  // Calculate average

    void print() const;                         // Print all values
};

#endif
