/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 14:43:49 by njung             #+#    #+#             */
/*   Updated: 2025/11/07 14:07:14 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongCat::WrongCat() : WrongAnimal("Default")
{
    std::cout << "Wrong cat Default constructor called" << std::endl;
}

WrongCat::WrongCat(std::string type) : WrongAnimal(type)
{
    std::cout << "Wrong cat Constructor called for " << type << std::endl;
}

WrongCat::WrongCat(const WrongCat& other)
{
    *this = other;
    std::cout << "Wrong cat Copy constructor called for" << type << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
    std::cout << "Wrong cat Copy assignment called" << std::endl;
    if (this != &other)
    {
        type = other.type;
    }
    return *this;
}

WrongCat::~WrongCat()
{
    std::cout << "Wrong cat Destructor called for " << type << std::endl;
}
const std::string& WrongCat::getType() const
{
    return this->type;
}

void WrongCat::makeSound() const
{
    std::cout << "Hmmmm WrongCat sound?" << std::endl;
}