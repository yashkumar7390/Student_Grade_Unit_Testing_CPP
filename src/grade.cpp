#include "grade.hpp"
#include <cmath>
#include <stdexcept>
namespace student {
namespace {
void validate(double marks) {
    if (!std::isfinite(marks) || marks < 0 || marks > 100)
        throw std::invalid_argument("Marks must be finite and between 0 and 100");
}
}
// Extracted grading thresholds from Task 3's Manager::grade.
std::string grade(double marks) {
    validate(marks);
    if (marks >= 90) return "A+";
    if (marks >= 80) return "A";
    if (marks >= 70) return "B";
    if (marks >= 60) return "C";
    if (marks >= 50) return "D";
    return "F";
}
bool passed(double marks) { validate(marks); return marks >= 50; }
Summary summarize(const std::vector<double>& marks) {
    if (marks.empty()) return {0, 0, 0};
    double total = 0;
    unsigned count = 0;
    for (double m : marks) { if (passed(m)) ++count; total += m; }
    return {total / marks.size(), count, static_cast<unsigned>(marks.size()) - count};
}
}
