#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag(void):
	array_bag(), searchable_bag()
{

}

searchable_array_bag::searchable_array_bag(const searchable_array_bag &other):
	array_bag(other), searchable_bag(other)
{

}

searchable_array_bag &searchable_array_bag::operator=(const searchable_array_bag &other)
{
	if (this != &other)
		array_bag::operator=(other);
	return (*this);
}

searchable_array_bag::~searchable_array_bag(void)
{
	
}

bool	searchable_array_bag::has(int numberToFind) const
{
	for (int index = 0; index < size; index++)
	{
		if (data[index] == numberToFind)
			return (true);
	}
	return (false);
}
