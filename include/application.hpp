#ifndef APPLICATION_HPP
#define APPLICATION_HPP
#include"StudentManager.hpp"
#include<cstddef>
class Application final
{
	public:
		static constexpr std::size_t limit = 1000U;
		void view_students(StudentManager& manager) const noexcept;
		void edit_student(StudentManager& manager) const noexcept;
		void add_student(StudentManager& manager) const noexcept;
		void delete_student(StudentManager& manager) const noexcept;
		void exit_loop(StudentManager& manager) const noexcept;
		std::size_t run() noexcept;
		Application() noexcept =default;
		~Application() noexcept =default;
	private:
		Application(const Application&) = delete;
		Application& operator=(const Application&) = delete;
		Application(Application&&) = delete;
		Application& operator=(Application&&) = delete;
		void* operator new(std::size_t) = delete;
		void* operator new[](std::size_t) = delete;
};
#endif
