/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: us <us@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:57 by us                #+#    #+#             */
/*   Updated: 2026/12/07 16:03:13 by us               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <stdexcept>
#include <vector>

class Span
{
    public:
        explicit Span(unsigned int n);
        Span(const Span &other);
        Span &operator=(const Span &other);
        ~Span();
        
        void addNumber(int number);

        template <typename InputIterator>
        void addNumber(InputIterator begin, InputIterator end);
        unsigned int shortestSpan() const;
        unsigned int longestSpan() const;

    private:
        unsigned int _capacity;
        std::vector<int> _numbers;
};

template <typename InputIterator>
void Span::addNumber(InputIterator begin, InputIterator end)
{
    std::vector<int> additions;
    for (; begin != end; ++begin)
        additions.push_back(*begin);
    if (additions.size() > _capacity - _numbers.size())
        throw std::runtime_error("Span is full");
    _numbers.insert(_numbers.end(), additions.begin(), additions.end());
}

#endif