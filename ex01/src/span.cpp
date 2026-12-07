/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: us <us@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:58:01 by us                #+#    #+#             */
/*   Updated: 2026/12/07 15:58:04 by us               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "span.hpp"
#include <algorithm>
#include <stdexcept>

Span::Span(unsigned int n) : _capacity(n)
{
}

Span::Span(const Span &other) 
    : _capacity(other._capacity), _numbers(other._numbers)
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _capacity = other._capacity;
        _numbers = other._numbers;
    }
    return *this;
}

Span::~Span()
{
}

void Span::addNumber(int number)
{
    if (_numbers.size() >= _capacity)
        throw std::runtime_error("Span is full");
    _numbers.push_back(number);
}

unsigned int Span::shortestSpan() const
{
    
    if (_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers");

    std::vector<int> sortedNumbers(_numbers);
    
    std::sort(sortedNumbers.begin(), sortedNumbers.end());

    unsigned int shortest = static_cast<unsigned int>(sortedNumbers[1]) -
        static_cast<unsigned int>(sortedNumbers[0]);
    
    for (std::size_t i = 2; i < sortedNumbers.size(); ++i)
    {
        unsigned int current =
            static_cast<unsigned int>(sortedNumbers[i]) -
            static_cast<unsigned int>(sortedNumbers[i - 1]);

        if (current < shortest)
            shortest = current;
    }
    return shortest;
}

unsigned int Span::longestSpan() const
{
    if (_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");

    int minimum = *std::min_element(_numbers.begin(), _numbers.end());
    int maximum = *std::max_element(_numbers.begin(), _numbers.end());
    return static_cast<unsigned int>(maximum) -
        static_cast<unsigned int>(minimum);
}

