#include "StudentManager.hpp"
#include "enum_class.hpp"
#include "student.hpp"
#include<fstream>
#include<cstdint>
#include<cstdlib>
#include<cstddef>
StudentManager::StudentManager() noexcept
{
	init_status = create_objects();
}
Process::status StudentManager::create_objects() noexcept
{
	char*buffers[]={id_buffer,name_buffer,class_buffer,age_buffer,grade_buffer};
	static constexpr std::size_t sizes[FIELD_COUNT] = {ID_SIZE, NAME_SIZE, CLASS_SIZE, AGE_SIZE, GRADE_SIZE};
	std::ifstream file(filename);
	if (!file.is_open())
	{
		return Process::status::NO_FILE_ERROR;
	}
	else
	{
		while(file.getline(buffer,sizeof(buffer)))
		{
			std::size_t anchor = 0U;
			std::uint8_t size_buffer_pointer = 0U;
			std::size_t j = 0U;
			std::size_t m = 0U;
			std::size_t i =0U;
			size_buffer_pointer = 0U;
			id_buffer[0U] = '\0';
			name_buffer[0U] = '\0';
			class_buffer[0U] = '\0';
			age_buffer[0U] = '\0';
			grade_buffer[0U] = '\0';
			for (i=0U;i<MAX_BUFFER_SIZE;i++)
			{
				if (m>=FIELD_COUNT)
				{
					return Process::status::OVERFLOW_ERROR;
				}
				if (buffer[i]==',')
				{
					if (i-anchor >= sizes[m])
					{
						return Process::status::OVERFLOW_ERROR;
					}
					else{
						for(j=anchor;j<i;j++)
						{

							buffers[m][size_buffer_pointer]=buffer[j];
							size_buffer_pointer++;
						}
						buffers[m][size_buffer_pointer]='\0';
						anchor = i+1U;
						m++;
						size_buffer_pointer = 0U;
					}
				}
				else if (buffer[i]=='\0')
				{	size_buffer_pointer = 0U;
					if (i-anchor >= sizes[m])
                                        {
                                                return Process::status::OVERFLOW_ERROR;
                                        }
                                        else
					{
						for (j=anchor;j<i;j++)
						{
							buffers[m][size_buffer_pointer]=buffer[j];
							size_buffer_pointer++;
						}
						buffers[m][size_buffer_pointer]='\0';
						m++;
						if (m!=FIELD_COUNT)
						{
							return Process::status::MALFORMED_CSV;
						}
						else
						{
							if (current_index >= MAX_STUDENT_LIST)
							{
								return Process::status::OVERFLOW_ERROR;
							}
							std::uint16_t id = 0U;
							std::uint16_t classroom = 0U;
							std::uint8_t age = 0U;
							char* ptr = nullptr;
							errno = 0U;
							unsigned long id_trial = strtoul(id_buffer,&ptr,10U);
							if(ptr==id_buffer || *ptr != '\0' || (errno!=0U))
							{
								return Process::status::MALFORMED_CSV;
							}

							if (id_trial>ID_MAX)
							{
								return Process::status::MALFORMED_CSV;
							}
							else
							{
								id = static_cast<std::uint16_t>(id_trial);
							}
							ptr = nullptr;
							errno = 0U;
                                                        unsigned long classroom_trial = strtoul(class_buffer,&ptr,10U);
                                                        if(ptr==class_buffer || *ptr != '\0' || (errno != 0U))
                                                        {
                                                                return Process::status::MALFORMED_CSV;
                                                        }

							if (classroom_trial < 1U || classroom_trial > 12U)
                                                        {
                                                                return Process::status::MALFORMED_CSV;
                                                        }
							else
							{
								classroom = static_cast<std::uint16_t>(classroom_trial);
							}
							errno = 0U;
							ptr = nullptr;
                                                        unsigned long age_trial = strtoul(age_buffer,&ptr,10U);
                                                        if(ptr==age_buffer || *ptr != '\0' || (errno != 0U))
                                                        {
                                                                return Process::status::MALFORMED_CSV;
                                                        }
							if (age_trial < 5U || age_trial > 100U)
                                                        {
                                                                return Process::status::MALFORMED_CSV;
                                                        }
							else
							{
								age = static_cast<std::uint8_t>(age_trial);
							}
							for (std::size_t i = 0U; i < current_index; ++i)
								{
    								if (students[i].get_id() == id)
        							return Process::status::ID_ALREADY_EXISTS;
								}
							students[current_index]=Student(id,name_buffer,classroom,age,grade_buffer);
							current_index++;
							break;
						}
					}

				}
			}
			if (i==MAX_BUFFER_SIZE)
			{
				return Process::status::OVERFLOW_ERROR;
			}

		}
		if(file.fail() && !file.eof())
                        {
                                return Process::status::OVERFLOW_ERROR;
                        }
	}
	return Process::status::DONE;
}
Process::status StudentManager::return_status() const noexcept
{
	return init_status;
}
Process::status StudentManager::add_student(const std::uint16_t id,const char* name,const std::uint16_t classroom,const std::uint8_t age,const char* grade) noexcept
{
	char name_trial [NAME_SIZE];
	char grade_trial [GRADE_SIZE];
	Process::status name_stat = check_name(name);
	Process::status classroom_stat = check_classroom(classroom);
	Process::status age_stat = check_age(age);
	Process::status grade_stat = check_grade(grade);
	if (name_stat != Process::status::DONE || classroom_stat != Process::status::DONE || age_stat != Process::status::DONE || grade_stat != Process::status::DONE)
	{
		return Process::status::INVALID_INPUT;
	}
	Student::assign_char(name,name_trial,NAME_SIZE);
	Student::assign_char(grade,grade_trial,GRADE_SIZE);
	if (current_index>=MAX_STUDENT_LIST)
	{
		return Process::status::OVERFLOW_ERROR;
	}else
	{
		for (std::size_t index=0U;index<current_index;index++)
		{
			if (students[index].get_id() == id)
			{
				return Process::status::ID_ALREADY_EXISTS;
			}
		}
		students[current_index]=Student(id,name_trial,classroom,age,grade_trial);
		current_index++;
		return Process::status::DONE;
	}
}
Process::status StudentManager::delete_student(const std::uint16_t id) noexcept
{
	for(std::size_t i=0U;i<current_index;i++)
	{
		if (students[i].get_id() == id)
		{
			for (std::size_t j=i;j<current_index-1U;j++)
			{
				students[j]=students[j+1U];
			}
			current_index--;
			return Process::status::DONE;
		}
	}
	return Process::status::INVALID_ID;
}
Process::status  StudentManager::edit_name(std::uint16_t id,const char* name) noexcept
{
	if (name == nullptr)
	{
		return Process::status::INVALID_INPUT;
	}
        if (check_name(name) != Process::status::DONE)
        {
                return Process::status::INVALID_INPUT;
        }
	for(std::size_t i=0U;i<current_index;i++)
        {
                if (students[i].get_id() == id)
                {
			Student::Credentials credentials = students[i].get_attributes();
			students[i]= Student(credentials.id,name,credentials.classroom,credentials.age,credentials.grade);
                        return Process::status::DONE;
                }
        }
	return Process::status::INVALID_ID;

}
 
Process::status  StudentManager::edit_classroom(std::uint16_t id,std::uint16_t classroom) noexcept
{
	if (check_classroom(classroom) != Process::status::DONE)
        {
                return Process::status::INVALID_INPUT;
        }
	 for(std::size_t i=0U;i<current_index;i++)
        {
                if (students[i].get_id() == id)
                {
                        Student::Credentials credentials = students[i].get_attributes();
                        students[i]= Student(credentials.id,credentials.name,classroom,credentials.age,credentials.grade);
                        return Process::status::DONE;
                }
        }
	return Process::status::INVALID_ID;
}
Process::status  StudentManager::edit_age(std::uint16_t id,std::uint8_t age) noexcept
{
	if (check_age(age) != Process::status::DONE)
        {
                return Process::status::INVALID_INPUT;
        }
	 for(std::size_t i=0U;i<current_index;i++)
        {
                if (students[i].get_id() == id)
                {
                        Student::Credentials credentials = students[i].get_attributes();
                        students[i]= Student(credentials.id,credentials.name,credentials.classroom,age,credentials.grade);
                        return Process::status::DONE;
                }
        }
        return Process::status::INVALID_ID;
}
 Process::status StudentManager::edit_grade(std::uint16_t id,const char* grade) noexcept
{
	if (check_grade(grade) != Process::status::DONE)
        {
                return Process::status::INVALID_INPUT;
        }
	 for(std::size_t i=0U;i<current_index;i++)
        {
                if (students[i].get_id() == id)
                {
                        Student::Credentials credentials = students[i].get_attributes();
                        students[i]= Student(credentials.id,credentials.name,credentials.classroom,credentials.age,grade);
                        return Process::status::DONE;
                }
        }
        return Process::status::INVALID_ID;
}
Process::status StudentManager::write_back() const noexcept
{
	std::ofstream file(filename,std::ios::trunc);

    	if (!file.is_open())
    	{
        	return Process::status::NO_FILE_ERROR;
    	}
	for (std::size_t i=0U;i<current_index;i++)
	{
		Student::Credentials credentials = students[i].get_attributes();
		file<<credentials.id<<","<<credentials.name<<","<<credentials.classroom<<","<<static_cast<unsigned int>(credentials.age)<<","<<credentials.grade<<"\n";
		if (file.fail())
		{
			return Process::status::WRITE_ERROR;
		}
	}
	file.close();

	return Process::status::DONE;
}
Process::status  StudentManager::check_name(const char* name) const noexcept
{
	if (name == nullptr)
	{
		return Process::status::INVALID_INPUT;
	}
	for (std::size_t i = 0U;i<NAME_SIZE;i++)
	{
		if (name[i]=='\0')
		{
			if(i==0U)
			{
				return Process::status::INVALID_INPUT;
			}
			else
			{
				return Process::status::DONE;
			}
		}
	}
	return Process::status::OVERFLOW_ERROR;
}
Process::status  StudentManager::check_classroom(const std::uint16_t classroom) const noexcept
{
	if (classroom < 1U || classroom > 12U)
	{
		return Process::status::INVALID_INPUT;
	}
	return Process::status::DONE;
}
Process::status  StudentManager::check_age(const std::uint8_t age) const noexcept
{
	if (age < 5U || age > 100U)
	{
		return Process::status::INVALID_INPUT;
	}
	return Process::status::DONE;
}
Process::status  StudentManager::check_grade(const char* grade) const noexcept
{
        if (grade == nullptr)
        {
                return Process::status::INVALID_INPUT;
        }
        for (std::size_t i = 0U;i<GRADE_SIZE;i++)
        {
                if (grade[i]=='\0')
                {
                        if(i==0U)
                        {
                                return Process::status::INVALID_INPUT;
                        }
                        else
                        {
                                return Process::status::DONE;
                        }
                }
        }
        return Process::status::OVERFLOW_ERROR;
}
std::size_t StudentManager::return_count() const noexcept
{
	return current_index;
}
 Student::Credentials StudentManager::get_credentials(std::size_t i) const noexcept
{
	return  students[i].get_attributes();
}
