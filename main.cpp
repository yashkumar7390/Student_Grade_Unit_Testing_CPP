#include "src/grade.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <stdexcept>
int main() {
    std::cout << "Student Grade Analyzer | Task 5\nEnter marks separated by spaces (0-100): ";
    std::string line; std::getline(std::cin, line);
    std::istringstream input(line);
    std::vector<double> marks; double m;
    while (input >> m) marks.push_back(m);
    if (!input.eof() || marks.empty()) { std::cerr << "Enter valid numeric marks.\n"; return 1; }
    try {
        auto result = student::summarize(marks);
        for (double x : marks) std::cout << x << " -> " << student::grade(x) << '\n';
        std::cout << std::fixed << std::setprecision(2) << "Average: " << result.average
                  << " | Passed: " << result.passed << " | Failed: " << result.failed << '\n';
    } catch (const std::invalid_argument& e) { std::cerr << e.what() << '\n'; return 1; }
}
