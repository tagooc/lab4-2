#include <iostream>
#include <fstream>
#include <cmath>
#include <vector>
#include "method.h"

void saveToCSV(const std::string& filename, const std::vector<int>& n_values, const std::vector<double>& results) {
    std::ofstream file(filename);
    file << "n,result,error\n";
    double exact = analyticalSolution();
    for (size_t i = 0; i < n_values.size(); ++i) {
        double error = fabs(results[i] - exact);
        file << n_values[i] << "," << results[i] << "," << error << "\n";
    }
    file.close();
}

int main() {
    const double a = 0.0, b = M_PI;
    std::vector<int> n_values = {10, 1000, 100000, 10000000};
    
    std::vector<double> left_results, right_results, mid_results, trap_results, simp_results;

    for (int n : n_values) {
        left_results.push_back(rectangleLeft(a, b, n));
        right_results.push_back(rectangleRight(a, b, n));
        mid_results.push_back(rectangleMid(a, b, n));
        trap_results.push_back(trapezoidal(a, b, n));
        simp_results.push_back(simpson(a, b, n));
    }

    saveToCSV("table/rectL.csv", n_values, left_results);
    saveToCSV("table/rectR.csv", n_values, right_results);
    saveToCSV("table/rectM.csv", n_values, mid_results);
    saveToCSV("table/trap.csv", n_values, trap_results);
    saveToCSV("table/simp.csv", n_values, simp_results);

    std::cout << "Аналитическое решение: " << analyticalSolution() << "\n\n";
    std::cout << "Метод\t\t n=10 \t\t n=1000 \t n=100000 \t n=10000000\n";
    printf("Левые прям.\t %.6f \t %.6f \t %.6f \t %.6f\n", left_results[0], left_results[1], left_results[2], left_results[3]);
    printf("Правые прям.\t %.6f \t %.6f \t %.6f \t %.6f\n", right_results[0], right_results[1], right_results[2], right_results[3]);
    printf("Средние прям.\t %.6f \t %.6f \t %.6f \t %.6f\n", mid_results[0], mid_results[1], mid_results[2], mid_results[3]);
    printf("Трапеций\t %.6f \t %.6f \t %.6f \t %.6f\n", trap_results[0], trap_results[1], trap_results[2], trap_results[3]);
    printf("Симпсона\t %.6f \t %.6f \t %.6f \t %.6f\n", simp_results[0], simp_results[1], simp_results[2], simp_results[3]);

    return 0;
}