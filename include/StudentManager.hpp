#ifndef STUDENTMANAGER_HPP
#define STUDENTMANAGER_HPP
#include<cstddef>
#include<cstdint>
#include"enum_class.hpp"
#include"student.hpp"
class StudentManager final
{
	private:
		static constexpr std::size_t MAX_STUDENT_LIST = 100U;
		static constexpr std::size_t ID_SIZE = 6U;
		static constexpr std::size_t NAME_SIZE = 50U;
		static constexpr std::size_t CLASS_SIZE = 6U;
		static constexpr std::size_t AGE_SIZE = 4U;
		static constexpr std::size_t GRADE_SIZE = 3U;
		static constexpr std::size_t MAX_BUFFER_SIZE = 128U;
		static constexpr std::size_t FIELD_COUNT = 5U;
		static constexpr std::uint16_t ID_MAX = 65535U;
		static constexpr std::uint16_t CLASS_MAX = 65535U;
		static constexpr std::uint8_t AGE_MAX = 255U;
		static constexpr const char* filename = "../files/data.csv";
		char buffer[MAX_BUFFER_SIZE] = {0};
		char id_buffer [ID_SIZE] = {0};
		char name_buffer [NAME_SIZE] = {0};
		char class_buffer [CLASS_SIZE] = {0};
		char age_buffer [AGE_SIZE] = {0};
		char grade_buffer [GRADE_SIZE] = {0};
		std::size_t current_index = 0U;
		Student students [MAX_STUDENT_LIST];
		Process::status init_status;
	public:
		struct StudentView final
                {
			Student* start;
                        std::size_t size;
                };
		explicit StudentManager() noexcept;
		~StudentManager() noexcept =default;
		Process::status create_objects() noexcept;
		Process::status write_back() const noexcept;
		StudentView view(std::size_t) const noexcept;
		Process::status return_status() const noexcept;
		Process::status delete_student(const std::uint16_t) noexcept;
		Process::status add_student(const std::uint16_t,const char* name,const std::uint16_t,const std::uint8_t,const char* grade) noexcept;
		Process::status check_name(const char* name) const noexcept;
		Process::status check_classroom(const std::uint16_t) const noexcept;
		Process::status check_age(const std::uint8_t) const noexcept;
		Process::status check_grade(const char* grade) const noexcept;
		Process::status edit_name(std::uint16_t,const char* name) noexcept;
		Process::status edit_classroom(std::uint16_t,std::uint16_t) noexcept;
		Process::status edit_age(std::uint16_t,std::uint8_t) noexcept;
		Process::status edit_grade(std::uint16_t,const char* grade) noexcept;
		std::size_t return_count() const noexcept;
		Student::Credentials get_credentials(std::size_t) const noexcept;
		StudentManager(const StudentManager&) = delete;
		StudentManager& operator=(const StudentManager&) = delete;
		StudentManager(StudentManager&&) = delete;
		StudentManager& operator=(StudentManager&&) = delete;
		void* operator new(std::size_t) = delete;
		void* operator new[](std::size_t) = delete;
};

#endif
