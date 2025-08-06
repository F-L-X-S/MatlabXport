/**
 * @file matlabXport.hpp
 * @author Felix Schuelke (flxscode@gmail.com)
 * 
 * @brief This file contains the definition of the MatlabXport class, 
 * which is used to export vector-formatted data from C++ to a MATLAB file.
 * 
 * @version 0.1
 * @date 2025-05-20
 * 
 * 
 */

#pragma once

#include <complex>
#include <fstream>

class MatlabXport {
    public: 
    /**
     * @brief Intialize a MATLAB file. The constructor clears the file.
     * 
     * @param outfile 
     */
    MatlabXport(const std::string& outfile);


    /**
     * @brief Destroy the MatlabXport object and close the file.
     * 
     */
    ~MatlabXport();

    /**
     * @brief Function to export a vector of complex numbers to a MATLAB file. The vector is
     * appended to the end of the file. The function takes the vector, a variable name, and the outputfile
     * 
     * @param x 
     * @param varname 
     */
    MatlabXport& Add(const std::vector<std::complex<float>>& x, const std::string& varname);

    /**
     * @brief Function to export a vector of real numbers to a MATLAB file. The vector is
     * appended to the end of the file. The function takes the vector, a variable name, and the outputfile
     * 
     * @param x 
     * @param varname 
     */
    MatlabXport& Add(const std::vector<float>& x, const std::string& varname);

    /**
     * @brief Function to Export a string-formatted Matlab-command or script to to specified output file.
     * 
     * @param commandline 
     */
    MatlabXport& Add(const std::string& commandline);

    /**
     * @brief Function to get the variable names stored in the class instance.
     * 
     * @return std::vector<std::string> 
     */
    std::vector<std::string> GetVarNames() const;

    private:
        std::ofstream file_;
        std::vector<std::string> varnames_;   
};
