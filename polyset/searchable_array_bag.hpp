/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_array_bag.hpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:50:12 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 02:07:26 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "array_bag.hpp"
#include "searchable_bag.hpp"
#include <iostream>

class searchable_array_bag : public array_bag, public searchable_bag
{
	public:
		searchable_array_bag(void);
		searchable_array_bag(const searchable_array_bag &other);
		searchable_array_bag	&operator=(const searchable_array_bag &other);
		~searchable_array_bag(void);
		bool has(int) const;
};