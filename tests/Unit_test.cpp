#include<gtest/gtest.h>
#include"StudentManager.hpp"
#include"student.hpp"
#include"enum_class.hpp"
#include<cstdio>
class StudentManagerTest : public ::testing::Test
{
        protected:
                StudentManager manager;
       void SetUp() override
        {
                remove("../files/data.csv");
                manager.add_student(10,"John",12,18,"A+");
        }

};
TEST_F(StudentManagerTest, get_credentials_true)
{
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_EQ(credential.id,10);
	EXPECT_STREQ(credential.name,"John");
	EXPECT_EQ(credential.classroom,12);
	EXPECT_EQ(credential.age,18);
	EXPECT_STREQ(credential.grade,"A+");
}
TEST_F(StudentManagerTest, get_credentials_false)
{
	Student::Credentials credential = manager.get_credentials(1);
	EXPECT_EQ(credential.id,0);
	EXPECT_STREQ(credential.name,"");
	EXPECT_EQ(credential.classroom,0);
	EXPECT_EQ(credential.age,0);
	EXPECT_STREQ(credential.grade,"");
}
TEST_F(StudentManagerTest, delete_student_true)
{
	Process::status Status = manager.delete_student(10);
	EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, delete_student_false)
{
	Process::status Status = manager.delete_student(11);
	EXPECT_NE(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, add_student_true)
{
	Process::status Status = manager.add_student(11,"Jacob",11,17,"A");
	EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, add_student_false_1)
{
	Process::status Status = manager.add_student(10,"Johnny",11,17,"A");
	EXPECT_EQ(Status, Process::status::ID_ALREADY_EXISTS);
}
TEST_F(StudentManagerTest, add_student_false_2)
{
	Process::status Status = manager.add_student(11,"",11,17,"A");
	EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, add_student_false_3)
{
        Process::status Status = manager.add_student(11,"Jacob",16,17,"A");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, add_student_false_4)
{
        Process::status Status = manager.add_student(11,"Jacob",12,4,"A");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, add_student_false_5)
{
        Process::status Status = manager.add_student(11,"Jacob",16,100,"A");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, add_student_false_6)
{
        Process::status Status = manager.add_student(11,"Jacob",16,100,"");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_name_true)
{
        Process::status Status = manager.check_name("Jacob");
        EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, check_name_false)
{
        Process::status Status = manager.check_name("");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_name_false_1)
{
        Process::status Status = manager.check_name("qwetyuioplkjhgfdsazxcvbnmlpoiknjuhytgrfedwsqazxcv\0");
        EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, check_name_false_2)
{
        Process::status Status = manager.check_name("qwetyuioplkjhgfdsazxcvbnmlpoiknjuhytgrfedwsqazxcvdd");
        EXPECT_EQ(Status, Process::status::OVERFLOW_ERROR);
}
TEST_F(StudentManagerTest, check_classroom_true)
{
	Process::status Status = manager.check_classroom(5);
	EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, check_classroom_false)
{
        Process::status Status = manager.check_classroom(13);
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_classroom_false_1)
{
        Process::status Status = manager.check_classroom(0);
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_age_true)
{
        Process::status Status = manager.check_age(6);
        EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, check_age_false)
{
        Process::status Status = manager.check_age(4);
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_age_false_1)
{
        Process::status Status = manager.check_age(101);
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_grade_true)
{
        Process::status Status = manager.check_grade("A+");
        EXPECT_EQ(Status, Process::status::DONE);
}
TEST_F(StudentManagerTest, check_grade_false)
{
        Process::status Status = manager.check_grade("");
        EXPECT_EQ(Status, Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, check_grade_false_1)
{
        Process::status Status = manager.check_grade("A++");
        EXPECT_EQ(Status, Process::status::OVERFLOW_ERROR);
}
TEST_F(StudentManagerTest, edit_name_true)
{
        Process::status Status = manager.edit_name(10,"Muneer");
        ASSERT_EQ(Status,Process::status::DONE);
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_STREQ(credential.name,"Muneer");
}
TEST_F(StudentManagerTest, edit_name_false)
{
        Process::status Status = manager.edit_name(12,"Muneer");
        EXPECT_EQ(Status,Process::status::INVALID_ID);
}
TEST_F(StudentManagerTest, edit_name_false_1)
{
        Process::status Status = manager.edit_name(10,"");
        EXPECT_EQ(Status,Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, edit_name_false_2)
{
        Process::status Status = manager.edit_name(10,nullptr);
        EXPECT_EQ(Status,Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, edit_classroom_true)
{
        Process::status Status = manager.edit_classroom(10,5);
        ASSERT_EQ(Status,Process::status::DONE);
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_EQ(credential.classroom,5);
}
TEST_F(StudentManagerTest, edit_classroom_false)
{
        Process::status Status = manager.edit_classroom(5,5);
        EXPECT_EQ(Status,Process::status::INVALID_ID);
}
TEST_F(StudentManagerTest, edit_classroom_false_1)
{
        Process::status Status = manager.edit_classroom(10,13);
        EXPECT_EQ(Status,Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, edit_age_true)
{
        Process::status Status = manager.edit_age(10,16);
        ASSERT_EQ(Status,Process::status::DONE);
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_EQ(credential.age,16);
}
TEST_F(StudentManagerTest, edit_age_false)
{
        Process::status Status = manager.edit_age(11,13);
        EXPECT_EQ(Status,Process::status::INVALID_ID);
}
TEST_F(StudentManagerTest, edit_age_false_1)
{
        Process::status Status = manager.edit_age(10,101);
        EXPECT_EQ(Status,Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, edit_grade_true)
{
        Process::status Status = manager.edit_grade(10,"B");
        ASSERT_EQ(Status,Process::status::DONE);
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_STREQ(credential.grade,"B");
}
TEST_F(StudentManagerTest, edit_grade_false)
{
        Process::status Status = manager.edit_grade(1,"B");
        EXPECT_EQ(Status,Process::status::INVALID_ID);
}
TEST_F(StudentManagerTest, edit_grade_false_1)
{
        Process::status Status = manager.edit_grade(10,"B++");
        EXPECT_EQ(Status,Process::status::INVALID_INPUT);
}
TEST_F(StudentManagerTest, array_filling)
{
	for (std::size_t i =0; i < 99; i++)
	{
		Process::status Status = manager.add_student(i+11,"John",12,6,"A+");
		ASSERT_EQ(Status, Process::status::DONE);
	}
	Process::status Status_1 = manager.add_student(115,"Jacob",12,8,"B+");
	EXPECT_EQ(Status_1,Process::status::OVERFLOW_ERROR);
}
TEST_F(StudentManagerTest, delete_index)
{
	Process::status Status = manager.add_student(11,"Muneer",12,9,"D");
	ASSERT_EQ(Status, Process::status::DONE);
	Process::status Status_1 = manager.delete_student(10);
	ASSERT_EQ(Status_1, Process::status::DONE);
	Student::Credentials credential = manager.get_credentials(0);
	EXPECT_EQ(credential.id,11);
}
TEST_F(StudentManagerTest, delete_n_edit)
{
        Process::status Status = manager.add_student(11,"Muneer",12,9,"D");
        ASSERT_EQ(Status, Process::status::DONE);
        Process::status Status_1 = manager.delete_student(10);
        ASSERT_EQ(Status_1, Process::status::DONE);
	Process::status Status_2 = manager.edit_name(10,"Mujeeb");
        EXPECT_EQ(Status_2,Process::status::INVALID_ID);
}
TEST_F(StudentManagerTest, write_back)
{
        Process::status Status = manager.write_back();
        ASSERT_EQ(Status, Process::status::DONE);
	StudentManager manager2;
        Process::status Status_1 = manager2.return_status();
        ASSERT_EQ(Status_1, Process::status::DONE);
	Student::Credentials credential = manager2.get_credentials(0);
        EXPECT_STREQ(credential.name,"John");
}
TEST_F(StudentManagerTest, multi_object_trial)
{
        Process::status Status = manager.write_back();
        ASSERT_EQ(Status, Process::status::DONE);
        StudentManager manager2;
        Process::status Status_1 = manager2.return_status();
        ASSERT_EQ(Status_1, Process::status::DONE);
	Process::status Status_2 = manager2.add_student(21,"Mujeeb",12,8,"C+");
	ASSERT_EQ(Status_2,Process::status::DONE);
	Process::status Status_3 = manager2.write_back();
	ASSERT_EQ(Status_3, Process::status::DONE);
        StudentManager manager3;
	Process::status Status_4 = manager3.add_student(31,"Mujeer",12,8,"C+");
        ASSERT_EQ(Status_4,Process::status::DONE);
	Process::status Status_5 = manager3.delete_student(10);
	ASSERT_EQ(Status_5,Process::status::DONE);
	Process::status Status_6 = manager3.write_back();
	ASSERT_EQ(Status_6,Process::status::DONE);
	StudentManager manager4;
	Process::status Status_7 = manager4.return_status();
        ASSERT_EQ(Status_7, Process::status::DONE);
        Student::Credentials credential = manager4.get_credentials(0);
        EXPECT_STREQ(credential.name,"Mujeeb");
}

