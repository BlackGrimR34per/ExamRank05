/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_tree_bag.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:50:12 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 02:21:07 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tree_bag.hpp"
#include "searchable_bag.hpp"
#include <iostream>

class searchable_tree_bag : public tree_bag, public searchable_bag
{
	public:
		searchable_tree_bag(void);
		searchable_tree_bag(const searchable_tree_bag &other);
		searchable_tree_bag	&operator=(const searchable_tree_bag &other);
		~searchable_tree_bag(void);
		bool has(int) const;
};