#pragma once
#include <string>
#include <vector>
namespace student {
std::string grade(double marks);
bool passed(double marks);
struct Summary { double average; unsigned passed; unsigned failed; };
Summary summarize(const std::vector<double>& marks);
}
