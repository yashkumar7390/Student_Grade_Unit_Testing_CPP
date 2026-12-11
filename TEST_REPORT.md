# Unit testing report

## Scope
The tests exercise the extracted grade, passed and summarize functions, not the interactive CLI or Task 3 file storage.

| Test group | Cases | Purpose |
|---|---:|---|
| Normal grades and exact/near boundaries | 3 | All six grades and transitions |
| Minimum and maximum | 1 | Valid endpoints 0 and 100 |
| Invalid and nonfinite marks | 3 | Negative, above 100, NaN and infinities |
| Pass decision | 2 | Threshold and invalid input |
| Performance summary | 6 | Mixed, empty, single, all pass, all fail and invalid input |

## Observed results
15/15 test cases and 42/42 assertions passed using GCC and Boost.Test on Linux. The demo was also compiled and run with sample marks. See TEST_RESULTS.txt for the actual test runner output. Windows and GitHub Actions have not yet been executed.

Measured module coverage: 100% of 19 executable lines; 33 of 40 branch outcomes taken (82.5%). See COVERAGE_RESULTS.txt.

## Reproduce source coverage (Linux GCC)
```bash
mkdir -p build
cd build
g++ -std=c++17 --coverage -c ../src/grade.cpp -o grade.o
g++ -std=c++17 ../tests/test_grade.cpp grade.o --coverage -o unit_tests
./unit_tests --report_level=detailed
gcov -b grade.gcno
```
Coverage is limited to the reusable module; it is not a claim about the whole application.
