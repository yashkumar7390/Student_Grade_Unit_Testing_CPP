#define BOOST_TEST_MODULE StudentGradeTests
#include <boost/test/included/unit_test.hpp>
#include "../src/grade.hpp"
#include <limits>
#include <stdexcept>
using namespace student;
BOOST_AUTO_TEST_CASE(normal_grades) {
    BOOST_TEST(grade(95) == "A+"); BOOST_TEST(grade(85) == "A");
    BOOST_TEST(grade(75) == "B"); BOOST_TEST(grade(65) == "C");
    BOOST_TEST(grade(55) == "D"); BOOST_TEST(grade(25) == "F");
}
BOOST_AUTO_TEST_CASE(exact_boundaries) {
    BOOST_TEST(grade(90) == "A+"); BOOST_TEST(grade(80) == "A");
    BOOST_TEST(grade(70) == "B"); BOOST_TEST(grade(60) == "C"); BOOST_TEST(grade(50) == "D");
}
BOOST_AUTO_TEST_CASE(just_below_boundaries) {
    BOOST_TEST(grade(89.99) == "A"); BOOST_TEST(grade(79.99) == "B");
    BOOST_TEST(grade(69.99) == "C"); BOOST_TEST(grade(59.99) == "D"); BOOST_TEST(grade(49.99) == "F");
}
BOOST_AUTO_TEST_CASE(minimum_and_maximum) { BOOST_TEST(grade(0) == "F"); BOOST_TEST(grade(100) == "A+"); }
BOOST_AUTO_TEST_CASE(negative_marks) { BOOST_CHECK_THROW(grade(-0.01), std::invalid_argument); }
BOOST_AUTO_TEST_CASE(above_maximum) { BOOST_CHECK_THROW(grade(100.01), std::invalid_argument); }
BOOST_AUTO_TEST_CASE(nonfinite_marks) {
    BOOST_CHECK_THROW(grade(std::numeric_limits<double>::quiet_NaN()), std::invalid_argument);
    BOOST_CHECK_THROW(grade(std::numeric_limits<double>::infinity()), std::invalid_argument);
    BOOST_CHECK_THROW(grade(-std::numeric_limits<double>::infinity()), std::invalid_argument);
}
BOOST_AUTO_TEST_CASE(pass_boundary) { BOOST_TEST(passed(50)); BOOST_TEST(!passed(49.99)); }
BOOST_AUTO_TEST_CASE(invalid_pass_input) { BOOST_CHECK_THROW(passed(-1), std::invalid_argument); }
BOOST_AUTO_TEST_CASE(mixed_summary) { auto s = summarize({90, 60, 30}); BOOST_TEST(s.average == 60); BOOST_TEST(s.passed == 2u); BOOST_TEST(s.failed == 1u); }
BOOST_AUTO_TEST_CASE(empty_summary) { auto s = summarize({}); BOOST_TEST(s.average == 0); BOOST_TEST(s.passed == 0u); BOOST_TEST(s.failed == 0u); }
BOOST_AUTO_TEST_CASE(single_student) { auto s = summarize({75.5}); BOOST_TEST(s.average == 75.5); BOOST_TEST(s.passed == 1u); BOOST_TEST(s.failed == 0u); }
BOOST_AUTO_TEST_CASE(all_pass) { auto s = summarize({50,100}); BOOST_TEST(s.average == 75); BOOST_TEST(s.passed == 2u); BOOST_TEST(s.failed == 0u); }
BOOST_AUTO_TEST_CASE(all_fail) { auto s = summarize({0,40}); BOOST_TEST(s.average == 20); BOOST_TEST(s.passed == 0u); BOOST_TEST(s.failed == 2u); }
BOOST_AUTO_TEST_CASE(invalid_summary) { BOOST_CHECK_THROW(summarize({80,101}), std::invalid_argument); }
