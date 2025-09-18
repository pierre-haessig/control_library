# Control lib test

The `test_nozephyr` folder contains a code to test the Control library outside of a microcontroller and outside of the Zephyr OS, by running a set of software tests on a regular (desktop/notebook) computer.

Test code is in [test_control.cpp](test_control.cpp)

## Test instructions

To run the test suite, you need to compile and run the `test_control.cpp` code.

First make sure [CMake](https://cmake.org/) is installed and open a terminal *within* the `test_nozephyr` folder, to run the following commands:

1\. Run cmake to **configure** the test code project (based on the provided [CMakeLists.txt](CMakeLists.txt) file): 

```bash
$ cmake .
```
-  → generate a bunch of files
- Remark: this step is only needed once. If you make change to test code, only the following build step needs to be run again

2\. Run cmake to **build** (compile) the project:

```bash
$ cmake --build .
```
- (alternative command: `$ make`)
- → generate the `test_control` executable (perhaps `test_control.exe` on Windows?)

3\. **Run the test**:

```bash
$ ./test_control
```

- → prints the test results on the terminal
