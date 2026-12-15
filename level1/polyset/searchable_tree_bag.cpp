#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag(void):
	tree_bag(), searchable_bag()
{

}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &other):
	tree_bag(other), searchable_bag(other)
{

}

searchable_tree_bag &searchable_tree_bag::operator=(const searchable_tree_bag &other)
{
	if (this != &other)
		tree_bag::operator=(other);
	return (*this);
}

searchable_tree_bag::~searchable_tree_bag(void)
{
	
}

bool	searchable_tree_bag::has(int numberToFind) const
{
	node	*temp = tree;

	while (temp)
	{
		if (temp->value == numberToFind)
			return (true);
		else if (temp->value > numberToFind)
			temp = temp->l;
		else
			temp = temp->r;
	}
	return (false);
}