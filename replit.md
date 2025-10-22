# NumberArray C++ Project

## Overview

This project implements a dynamic array class in C++ that stores double values and provides statistical operations. It demonstrates proper memory management, the Rule of Three, and object-oriented programming principles.

**Purpose**: Educational C++ project showcasing dynamic memory allocation, proper copy semantics, and array-based data structures.

## Recent Changes

**October 22, 2025**:
- Implemented complete NumberArray class with dynamic memory management
- Added copy constructor and assignment operator (Rule of Three)
- Created comprehensive test suite with 9 test cases
- Configured compilation and execution workflow
- All memory safety issues resolved (deep copy semantics)

## User Preferences

Preferred communication style: Simple, everyday language.

## System Architecture

### Project Structure
- **NumberArray.h**: Class declaration with interface
- **NumberArray.cpp**: Class implementation with all methods
- **main.cpp**: Test program demonstrating all functionality
- **main**: Compiled executable (in .gitignore)

### Key Features
1. **Dynamic Memory Management**: Uses `new`/`delete[]` for runtime array allocation
2. **Rule of Three**: Implements destructor, copy constructor, and assignment operator
3. **Bounds Checking**: Validates array indices before access
4. **Statistical Operations**: Calculates min, max, and average values
5. **Flexible Sizing**: Supports custom array sizes or defaults to 10 elements

### Memory Safety
- Deep copy semantics prevent double-deletion bugs
- Copy constructor creates independent array copies
- Assignment operator handles self-assignment and reallocates memory properly
- Destructor properly releases dynamic memory

### Test Coverage
- Default and custom array creation
- Setting and getting values
- Bounds checking with error messages
- Statistical calculations (min, max, average)
- Negative number handling
- Copy constructor (Test 8)
- Assignment operator (Test 9)

## External Dependencies

### Development Tools
- C++ compiler (clang++)
- Standard C++ libraries (iostream)

### Build & Run
The project uses a workflow that compiles and runs with:
```bash
g++ -o main main.cpp NumberArray.cpp && ./main
```

## Class API

**Constructor**: `NumberArray(int size = 10)` - Creates array with specified size
**Copy Constructor**: `NumberArray(const NumberArray& other)` - Deep copy
**Assignment Operator**: `operator=` - Handles assignment with memory management
**Destructor**: Releases dynamic memory

**Methods**:
- `setNumber(int index, double value)` - Store value at index
- `getNumber(int index)` - Retrieve value (returns 0.0 for invalid indices)
- `getMin()` - Find minimum value
- `getMax()` - Find maximum value
- `getAverage()` - Calculate mean
- `print()` - Display all array contents
