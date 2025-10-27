/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:28:27 by njung             #+#    #+#             */
/*   Updated: 2025/10/27 16:36:17 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : type("Dog")
{
    std::cout << "Dog default constructor called" << std::endl;
}
Dog::Dog(std::string type) : type(type)
{
    std::cout << "Dog default constructor called for " << type << std::endl;
}

Dog::Dog(const Dog& other)
{
    *this = other;
    std::cout << "Dog copy constructor called for " << other.type << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog assignment constructor called for " << other.type << std::endl;
    if (this != &other)
    {
        type = other.type;
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called for " << type << std::endl;
}

const std::string& Dog::getType() const
{
    return this->type;
}

void Dog::makeSound() const
{
    std::cout << "WAAAAAAAAAAAAAAAAAF WAAAAF" << std::endl;
}