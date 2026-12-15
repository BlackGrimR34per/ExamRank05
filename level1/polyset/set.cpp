#include "set.hpp"

set::set(void):
	searchableBag(nullptr)
{

}

set::set(searchable_bag &other):
	searchableBag(&other)
{

}

set::set(const set &other):
	searchableBag(other.searchableBag)
{

}

set	&set::operator=(const set &other)
{
	if (this != &other)
		searchableBag = other.searchableBag;
	return (*this);
}

set::~set(void)
{

}

bool	set::has(int numberToFind) const
{
	return (searchableBag->has(numberToFind));
}

void	set::insert(int numberToInsert)
{
	if (!searchableBag->has(numberToInsert))
		searchableBag->insert(numberToInsert);
}

void	set::insert(int *items, int count)
{
	for (int i = 0; i < count; i++)
		insert(items[i]);
}

void	set::print(void) const
{
	searchableBag->print();
}

void	set::clear(void)
{
	searchableBag->clear();
}

searchable_bag	&set::get_bag(void)
{
	return (*searchableBag);
}