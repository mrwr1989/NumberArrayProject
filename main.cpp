#include "NumberArray.h"
#include <iostream>
using namespace std;

int main() {
    cout << "=== NumberArray Test Program ===" << endl << endl;
    
    cout << "Test 1: Creating array with default size (10)" << endl;
    NumberArray arr1;
    arr1.print();
    cout << endl;
    
    cout << "Test 2: Setting values in the array" << endl;
    arr1.setNumber(0, 5.5);
    arr1.setNumber(1, 2.3);
    arr1.setNumber(2, 9.1);
    arr1.setNumber(3, 1.7);
    arr1.setNumber(4, 8.4);
    arr1.setNumber(5, 3.2);
    arr1.setNumber(6, 7.6);
    arr1.setNumber(7, 4.9);
    arr1.setNumber(8, 6.8);
    arr1.setNumber(9, 2.1);
    arr1.print();
    cout << endl;
    
    cout << "Test 3: Getting values from the array" << endl;
    cout << "Value at index 0: " << arr1.getNumber(0) << endl;
    cout << "Value at index 5: " << arr1.getNumber(5) << endl;
    cout << "Value at index 9: " << arr1.getNumber(9) << endl;
    cout << endl;
    
    cout << "Test 4: Testing bounds checking (invalid indices)" << endl;
    arr1.setNumber(-1, 100.0);
    arr1.setNumber(10, 200.0);
    double val = arr1.getNumber(15);
    cout << "Returned value for invalid index: " << val << endl;
    cout << endl;
    
    cout << "Test 5: Statistical operations" << endl;
    cout << "Minimum value: " << arr1.getMin() << endl;
    cout << "Maximum value: " << arr1.getMax() << endl;
    cout << "Average value: " << arr1.getAverage() << endl;
    cout << endl;
    
    cout << "Test 6: Creating array with custom size (5)" << endl;
    NumberArray arr2(5);
    arr2.setNumber(0, 10.5);
    arr2.setNumber(1, 20.3);
    arr2.setNumber(2, 15.7);
    arr2.setNumber(3, 8.9);
    arr2.setNumber(4, 12.1);
    arr2.print();
    cout << "Min: " << arr2.getMin() << ", Max: " << arr2.getMax() 
         << ", Avg: " << arr2.getAverage() << endl;
    cout << endl;
    
    cout << "Test 7: Testing with negative numbers" << endl;
    NumberArray arr3(6);
    arr3.setNumber(0, -5.2);
    arr3.setNumber(1, 3.1);
    arr3.setNumber(2, -8.7);
    arr3.setNumber(3, 2.4);
    arr3.setNumber(4, -1.9);
    arr3.setNumber(5, 6.3);
    arr3.print();
    cout << "Min: " << arr3.getMin() << ", Max: " << arr3.getMax() 
         << ", Avg: " << arr3.getAverage() << endl;
    cout << endl;
    
    cout << "Test 8: Testing copy constructor" << endl;
    NumberArray arr4(arr2);
    cout << "Original array: ";
    arr2.print();
    cout << "Copied array: ";
    arr4.print();
    arr4.setNumber(0, 99.9);
    cout << "After modifying copy, original: ";
    arr2.print();
    cout << "After modifying copy, copied: ";
    arr4.print();
    cout << endl;
    
    cout << "Test 9: Testing assignment operator" << endl;
    NumberArray arr5(3);
    arr5.setNumber(0, 1.1);
    arr5.setNumber(1, 2.2);
    arr5.setNumber(2, 3.3);
    cout << "Before assignment: ";
    arr5.print();
    arr5 = arr1;
    cout << "After assignment from arr1: ";
    arr5.print();
    cout << endl;
    
    cout << "=== All tests completed successfully! ===" << endl;
    
    return 0;
}
