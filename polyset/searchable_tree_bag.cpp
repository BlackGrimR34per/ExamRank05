/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_tree_bag.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:49:55 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 02:40:08 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag(void):
	bag(), tree_bag(), searchable_bag()
{
	std::cout << "Searchable array bag's default constructor" << std::endl;
}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &other):
	bag(other), tree_bag(other), searchable_bag(other)
{
	std::cout << "Copy constructor was called" << std::endl;
}

searchable_tree_bag	&searchable_tree_bag::operator=(const searchable_tree_bag &other)
{
	std::cout << "Copy asssignment operator was called" << std::endl;
	if (this != &other)
		tree_bag::operator=(other);
	return (*this);
}

searchable_tree_bag::~searchable_tree_bag(void)
{
	std::cout << "Searchable array bag's destructor is called" << std::endl;
}

bool	searchable_tree_bag::has(int target) const
{
	node	*current = tree;

	while (current != NULL)
	{
		if (current->value == target)
			return (true);
		else if (target < current->value)
			current = current->l;
		else
			current = current->r;
	}
	return (false);
}