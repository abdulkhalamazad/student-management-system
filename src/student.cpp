#include"student.hpp"

Student::Student() noexcept :
id{0U},
name{},
classroom{0U},
age{0U},
grade{}
{
}

Student::Student(std::uint16_t id,const char* name,std::uint16_t classroom,std::uint8_t age,const char* grade) noexcept : 
id{id},
classroom{classroom},
age{age},
name{},
grade{}
{
	assign_char(name,this->name,MAX_NAME_LENGTH);
	assign_char(grade,this->grade,MAX_GRADE_LENGTH);
}
void Student::assign_char(const char source[],char destination[],std::size_t MAX_LIMIT) noexcept
{
	if (source == nullptr || MAX_LIMIT == 0)
       	{
		return;
	}
	else 
	{
		std::size_t i = 0;
		for (i = 0; i<MAX_LIMIT-1;i++)
		{	
			if (source[i]=='\0')
			{
				break;
			}
			else
			{
				destination[i]=source[i];
			}
		}
		destination[i] ='\0';
	}
}
std::uint16_t Student::get_id()const noexcept
{
	return id;
}
Student::Credentials Student::get_attributes() const noexcept
{
	Credentials credentials {};
	credentials.id = this->id;
	for(std::size_t i=0;i<MAX_NAME_LENGTH;i++)
	{
		if(this->name[i]=='\0')
		{
			credentials.name[i]='\0';
			break;
		}
		else
		{
			credentials.name[i]=this->name[i];
		}
	}
	credentials.classroom = this->classroom;
	credentials.age = this->age;
	for(std::size_t i=0;i<MAX_GRADE_LENGTH;i++)
	{
                if(this->grade[i]=='\0')
                {
                        credentials.grade[i]='\0';
                        break;
                }
                else
                {
                        credentials.grade[i]=this->grade[i];
		}
	}
	return credentials;

}
