# CSE3150 Homework 3 - Student GPA Manager

## Implementation Details

### Pointers
- **Dynamic Memory Allocation**: Used `new` and `delete[]` to manage memory for student names and arrays
- **Pointer Parameters**: `updateGPA` uses a double pointer to modify GPA values directly
- **Array Management**: Used pointer arrays to store student names with proper memory management

### Const Correctness
- **Const Parameters**: `printStudent` uses `const char*` and `const double&` to prevent modification
- **Const Arrays**: `averageGPA` uses `const double gpas[]` to ensure the array isn't modified
- **Const References**: Used const references where appropriate to avoid unnecessary copying

### References
- **Size Parameter**: `addStudent` uses `int& size` to modify the actual size variable
- **Const References**: Used for read-only access to large objects (like GPA values)

### Type Casting
- **Static Cast**: Used `static_cast<int>` to round and display the average GPA as an integer

### Exceptions
- **String Exceptions**: Threw C-style strings as exceptions for error conditions
- **Try-Catch Blocks**: Implemented proper exception handling for "List full" and "No students" scenarios

### Control Flow
- **Switch Statement**: Used for menu navigation with proper `break` statements
- **If-Else Statements**: Implemented input validation and conditional logic
- **Do-While Loop**: Used for the main menu to ensure it runs at least once

### C-String Management
- **strcpy/strlen**: Used C-string functions to properly copy and manage student names
- **Memory Allocation**: Dynamically allocated memory for each student name with proper null termination
