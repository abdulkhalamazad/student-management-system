#include<gtest/gtest.h>
#include"application.hpp"

TEST(Integration_test, test_1_exit)
{
	std::istringstream input("5\n");
	auto* cinbuf = std::cin.rdbuf(input.rdbuf());
	Application app;
	std::size_t return_value = app.run();
	std::cin.rdbuf(cinbuf);
	ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_2_no_student)
{
	std::istringstream input("1\n5\n");
	std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
	auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
	std::cout.rdbuf(coutbuf);
	ASSERT_NE(output.str().find("No student"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_3_add_student)
{
        std::istringstream input("3\n1\nJohn\n10\n15\nA\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
	std::cout.rdbuf(coutbuf);
        ASSERT_EQ(return_value,0);
        ASSERT_NE(output.str().find("Student has been added succesfully"),std::string::npos);
}
TEST(Integration_test, test_4_add_n_view_student)
{
        std::istringstream input("3\n1\nJohn\n10\n15\nA\n1\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
	std::cout.rdbuf(coutbuf);
        ASSERT_NE(output.str().find("John"),std::string::npos);
	ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_5_add_n_edit_student)
{
        std::istringstream input("3\n1\nJohn\n10\n15\nA\n2\n1\nA\nMike\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
        ASSERT_NE(output.str().find("Name of the student edited succesfully!!"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_6_add_n_delete_student)
{
        std::istringstream input("3\n1\nJohn\n10\n15\nA\n4\n1\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
        ASSERT_NE(output.str().find("Student deleted succesfully"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_7_invalid_input)
{
        std::istringstream input("99\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
        ASSERT_NE(output.str().find("Please check the input"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_8_invalid_input)
{
        std::istringstream input("abc\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
//        ASSERT_NE(output.str().find("Please check the input"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_9_invalid_input)
{
        std::istringstream input("2\n99\n\n5");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
        ASSERT_NE(output.str().find("0 IDs found"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_10_invalid_input)
{
        std::istringstream input("4\n99\n\n5");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
//        ASSERT_EQ(output.str().find("Please check the id"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
TEST(Integration_test, test_11_final_integration)
{
        std::istringstream input("3\n1\nJohn\n10\n15\nA\n3\n2\nAlice\n9\n14\nB\n1\n2\n1\nA\nJohnny\n4\n2\n5\n");
        std::ostringstream output;
        auto* cinbuf = std::cin.rdbuf(input.rdbuf());
        auto* coutbuf = std::cout.rdbuf(output.rdbuf());
        Application app;
        std::size_t return_value = app.run();
        std::cin.rdbuf(cinbuf);
        std::cout.rdbuf(coutbuf);
//        ASSERT_EQ(output.str().find("Please check the id"),std::string::npos);
        ASSERT_EQ(return_value,0);
}
