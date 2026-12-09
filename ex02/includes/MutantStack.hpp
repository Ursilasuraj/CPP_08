/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: us <us@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:00:30 by us                #+#    #+#             */
/*   Updated: 2026/12/09 15:56:36 by us               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef _MUTANTSTACK_H
#define _MUTANTSTACK_H

#include <deque>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{
    public:
        MutantStack : std::stack<T, std::deque<T>>
        
        MutantStack(const MutantStack &other) : std::stack<T, std::deque<T>>(other)
        {
        }

        MutantStack &operator=(const MutantStack &other)
        {
            if (this != other)
                std::stack<T, std::deque<T>>::operator=(other);
            return *this;
        }
        
        ~MutantStack() {} 
}