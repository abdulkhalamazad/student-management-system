#ifndef STUDENT_HPP
#define STUDENT_HPP
#include<cstddef>
#include<cstdint>
#include "enum_class.hpp"
class Student final
{
private:
	static constexpr std::size_t MAX_NAME_LENGTH = 50u;
	static constexpr std::size_t MAX_GRADE_LENGTH = 3u;
	std::uint16_t id;
	char name[MAX_NAME_LENGTH];
	std::uint16_t classroom;
	std::uint8_t age;
	char grade[MAX_GRADE_LENGTH];
	explicit Student(std::uint16_t,const char* name,std::uint16_t,std::uint8_t,const char* grade) noexcept;
	static void assign_char(const char source[],char destination[],std::size_t)  noexcept ;
	Student() noexcept;
	friend class StudentManager;
public:
	std::uint16_t get_id()const noexcept;
	struct Credentials
	{
		std::uint16_t id;
		char name[MAX_NAME_LENGTH];
		std::uint16_t classroom;
		std::uint8_t age;
		char grade[MAX_GRADE_LENGTH];
	};
	Credentials get_attributes() const noexcept;
	~Student() noexcept = default;
	Student(const Student&) noexcept = default;
	Student& operator=(const Student&) noexcept = default;
	Student(Student&&) noexcept = default;
	Student& operator=(Student&&) noexcept = default;
};
#endif
