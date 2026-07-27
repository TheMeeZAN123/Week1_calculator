# Week 1 C++ Projects

Early C++ exercises covering console programs, basic records, object-oriented design, and static/dynamic libraries.

## Projects

- `Calculator/Calculator.cpp` - interactive arithmetic calculator with factorial and square-root experiments.
- `stuRec.cpp` - procedural student-record storage and lookup using structs and dynamic arrays.
- `Student_Manager/` - class-based student/course relationships refactored from raw pointers to `shared_ptr` and `weak_ptr` ownership.
- `DLL_Calc/` - a small math library and circle-area client used to compare static and dynamic linking.

## Build examples

```powershell
g++ Calculator/Calculator.cpp -o calculator.exe
g++ Student_Manager/stuManager.cpp -std=c++17 -o student_manager.exe
```

The `DLL_Calc` folder contains the source used for the library experiment. Generated executables, object files, libraries, and DLLs are intentionally excluded from version control.

## Status

These are learning exercises and retain their experimental code paths. They are useful as a record of progression from procedural C++ into classes, memory ownership, and linking.
