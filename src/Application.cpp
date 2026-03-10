#include "application.hpp"
#include<iostream>
#include "StudentManager.hpp"
#include "student.hpp"
#include "enum_class.hpp"

std::size_t Application::run() noexcept
{
	std::size_t x;
	StudentManager manager;
for(;;)
	{
		std::cout<<"######Welcome to the student manager.######"<<std::endl;
		std::cout<<"Please choose any of the options below to proceed\n1.View Students\n2.Edit Student Details\n3.Add new student\n4.Delete a student\n5.Exit"<<std::endl;
		if (!(std::cin >> x))
		{
		    std::cin.clear();
		    std::cin.ignore(limit, '\n');
		    continue;
		}
		switch (x)
		{
			case 1:
				view_students(manager);
				break;
			case 2:
				edit_student(manager);
				break;
			case 3:
				add_student(manager);
				break;
			case 4:
				delete_student(manager);
				break;
			case 5:
				exit_loop(manager);
				return 0;
			default:
				std::cout<<"[ERROR] Please check the input you have entered!!"<<std::endl;
		}
	}
}
void Application::view_students(StudentManager& manager) const noexcept
{
        std::size_t count = manager.return_count();
        if (count == 0U)
        {
                std::cout<<"[ERROR]: No student object exists"<<std::endl;
                return;
        }
        for(std::size_t i=0U;i<count;i++)
        {
                Student::Credentials credentials = manager.get_credentials(i);
                std::cout<<credentials.id<<" "<<credentials.name<<" "<<credentials.classroom<<" "<<static_cast<unsigned int>(credentials.age)<<" "<<credentials.grade<<std::endl;
        }
}
void Application::edit_student(StudentManager& manager) const noexcept
{
	std::size_t p;
	char a;
	std::cout<<"Give me the student id"<<std::endl;
	std::cin>>p;
	std::size_t count = manager.return_count();
	if (count == 0U)
	{
		std::cout<<"[ERROR]: 0 IDs found"<<std::endl;
		return;
	}
	for(std::size_t i=0U;i<count;i++)
	{
		Student::Credentials credentials = manager.get_credentials(i);
		if (credentials.id == p)
		{
			std::cout<<"ID Exists!!, What parameter do you like to edit?.\nA.Name\nB.Classroom\nC.Age\nD.Grade"<<std::endl;
			if (!(std::cin >> a))
		        {
                        	std::cin.clear();
	                        std::cin.ignore(limit, '\n');
            		        return;
                	}
			switch (a)
			{
				case 'A':
					{
						char name[50];
						std::cin.ignore(limit, '\n');
						std::cout<<"Please the enter the student's name"<<std::endl;
						std::cin.getline(name,50);
						Process::status Status = manager.edit_name(p,name);
						if (Status == Process::status::DONE)
                                                {
                                                        std::cout<<"Name of the student edited succesfully!!"<<std::endl;
							return;
                                                }
                                                else
                                                {
                                                        std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
							return;
                                                }
						break;
					}
				case 'B':
					{
						std::uint16_t classroom;
                                        	std::cin.ignore(limit, '\n');
                                        	std::cout<<"Please the enter the classroom of the student"<<std::endl;
                                        	std::cin>>classroom;
						Process::status Status = manager.edit_classroom(p,classroom);
						if (Status == Process::status::DONE)
                                                {
                                                        std::cout<<"Classroom of the student edited succesfully!!"<<std::endl;
							return;
                                                }
                                                else
                                                {
                                                        std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
							return;
                                                }
                                        	break;
					}
				case 'C':
					{
                                        	std::uint8_t age;
                                        	std::cin.ignore(limit, '\n');
                                        	std::cout<<"Please the enter the student's age"<<std::endl;
                                        	std::cin>>age;
                                        	Process::status Status = manager.edit_age(p,age);
						if (Status == Process::status::DONE)
                                                {
                                                        std::cout<<"Age of the student edited succesfully!!"<<std::endl;
							return;
                                                }
                                                else
                                                {
                                                        std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
							return;
                                                }
                                        	break;
					}
                                case 'D':
					{
                                        	char grade[3];
                                        	std::cin.ignore(limit, '\n');
                                        	std::cout<<"Please the enter the grade of the student"<<std::endl;
                                        	std::cin.getline(grade,3);
						Process::status Status = manager.edit_grade(p,grade);
						if (Status == Process::status::DONE)
						{
							std::cout<<"Grade of the student edited succesfully!!"<<std::endl;
							return;
						}
						else
						{
							std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
							return;
						}
                                        	break;
					}
				default:
					{
						std::cout<<"[ERROR] Invalid choice!!"<<std::endl;
						return;
					}

			}

		}
	}
	std::cout<<"[ERROR] Please the check the id you entered"<<std::endl;
	return;
}
void Application::add_student(StudentManager& manager) const noexcept
{
	std::uint16_t id;
	char name[50];
	std::uint16_t classroom;
	std::uint8_t age; 
	std::uint16_t temp_age; 
	char grade[3];
	std::cout<<"Inorder to add a student, you need to provide the below mentioned details of the student"<<std::endl;
	std::cout<<"Please enter your student's id"<<std::endl;
	if(!(std::cin>>id))
	{
	        std::cin.clear();
    		std::cin.ignore(limit,'\n');
    		return;
	}
	std::cout<<"Please enter your student's name"<<std::endl;
	std::cin.ignore(limit,'\n');
	std::cin.getline(name,50);
	std::cout<<"Please enter your student's classroom"<<std::endl;
	if(!(std::cin>>classroom))
       {
                std::cin.clear();
                std::cin.ignore(limit,'\n');
                return;
        }
	std::cout<<"Please enter your student's age"<<std::endl;
	if(!(std::cin>>temp_age))
       {
                std::cin.clear();
                std::cin.ignore(limit,'\n');
                return;
        }
        age = static_cast<std::uint8_t>(temp_age);
	std::cout<<"Please enter your student's grade"<<std::endl;
        std::cin.ignore(limit,'\n');
        std::cin.getline(grade,3);
	Process::status Status = manager.add_student(id, name, classroom, age, grade);
	if(Status == Process::status::DONE)
	{
		std::cout<<"Student has been added succesfully"<<std::endl;
	}
	else
	{
		std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
		return;
	}
}
void Application::delete_student(StudentManager& manager) const noexcept
{
	std::uint16_t id;
	std::cout<<"[WARNING] Once deleted you can never access the student again!!, if you wish to continue, Please enter the student ID"<<std::endl;
	if(!(std::cin>>id))
        {
                std::cin.clear();
                std::cin.ignore(limit,'\n');
                return;
        }
	Process::status Status = manager.delete_student(id);
	if (Status == Process::status::DONE)
	{
		std::cout<<"Student deleted succesfully"<<std::endl;
	}
	else
	{
		std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
		return;
	}
}

void Application::exit_loop(StudentManager& manager) const noexcept
{
	std::cout<<"Clearing the cache and exiting the loop..."<<std::endl;
	Process::status Status = manager.write_back();
	if(Status == Process::status::DONE)
	{
		std::cout<<"Process succesfully closed"<<std::endl;
		return;
	}
	else
	{
		std::cout<<"[ERROR]"<<static_cast<int>(Status)<<std::endl;
		return;
	}
}

