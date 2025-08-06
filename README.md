# MatlabXport
Direct export of data and commands from your C/C++ project to MATLAB executable files

### How to Use 
Define the .m-file you want to export your data to: 
```cpp
MatlabXport m_export("./example/matlabXport_example.m")
```
Add the variables, you need in the MATLAB-file to the MatlabXport-instance:
```cpp
m_export.Add(x1, "x1");
```
Compose a MATLAB-command as a `std::stringstream` by using the `GetVarNames()` function to return all (eventually auto-generated) variable-names, that were exported before:
```cpp
    for (auto& varname : m_export.GetVarNames()) {
        matlab_cmd << "plot(real("<< varname <<"), imag("<< varname
                <<"), '.', 'DisplayName', '"<< varname <<"'); hold on;";
        matlab_cmd << std::endl;
    }
```
Add the composed command to the MATLAB-file:
```cpp
m_export.Add(matlab_cmd.str());
```
<br><br>
MatlabXport clears the specified .m-file during initialization. Make sure, to specify different paths, if you need to keep the data of multiple program executions.

### Run the Example Files
1. Configure your CMake project using the VSCode CMake extension 
2. Build the executable by running `cmake --build ./build --target matlabXport_example` from the project directory
3. Execute the file with `./build/matlabXport_example`