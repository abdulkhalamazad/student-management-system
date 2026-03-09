#ifndef ENUM_HPP
#define ENUM_HPP
#include<cstdint>
namespace Process{
enum class status : std::uint8_t
{
	DONE,
	INTEGER_ERROR,
	OVERFLOW_ERROR,
	NO_FILE_ERROR,
	NO_DATA_ERROR,
	MALFORMED_CSV,
	ID_ALREADY_EXISTS,
	INVALID_ID,
	INVALID_INPUT,
	WRITE_ERROR
};
}
#endif
