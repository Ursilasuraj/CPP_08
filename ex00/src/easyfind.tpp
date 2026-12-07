/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: us <us@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:17:05 by us                #+#    #+#             */
/*   Updated: 2026/12/04 14:58:18 by us               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <algorithm>

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
 typename T::iterator it = std::find(container.begin(), container.end(), value);
 
 if (it == container.end())
    throw std::runtime_error("Value not found");
 return it;
}
