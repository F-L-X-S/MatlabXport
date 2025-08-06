/**
 * @file matlabXport_example.cc
 * @author Felix Schuelke 
 * @brief Example of using the matlabXport library
 * 
 * @version 0.1
 * @date 2025-08-06
 * 
 * @copyright Copyright (c) 2025
 * 
 */

#include <iostream>
#include <vector>
#include <complex>
#include <cmath>

#include <matlabXport.hpp>

#define M_FILE "./example/matlabXport_example.m"         // Output file in MATLAB-format to store results

int main() {
    // Create a MATLAB-Exporter object
    MatlabXport m_export(M_FILE);

    // Create two vectors of complex data from the unit circle with a phase shift
    std::vector<std::complex<float>> x1, x2;
    float phase_shift = 0.05f;

    for (float t = 0; t < 2 * M_PI; t += 0.1f) {
        std::complex<float> z1 = std::polar(1.0f, t);               // |z| = 1, Phase = t
        std::complex<float> z2 = std::polar(1.0f, t + phase_shift); 

        x1.push_back(z1);
        x2.push_back(z2);
    }

    // Add the variables to the MATLAB export object
    m_export.Add(x1, "x1");
    m_export.Add(x2, "x2");
  
    // Generate a command to plot the complex plane in MATLAB
    std::stringstream matlab_cmd;
    matlab_cmd << "figure;";

    // Iterate over all variable names, taht were added to the export object
    for (auto& varname : m_export.GetVarNames()) {
        matlab_cmd << "plot(real("<< varname <<"), imag("<< varname
                <<"), '.', 'DisplayName', '"<< varname <<"'); hold on;";
        matlab_cmd << std::endl;
    }
    matlab_cmd << "title('Received Data'); xlabel('Real'); ylabel('Imag'); axis equal; legend; grid on;";
    matlab_cmd << std::endl;

    // Add the complete command string to MATLAB export
    m_export.Add(matlab_cmd.str());

    return 0;
}