#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main() {
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;
    delete i;

    Dog basic;
    {
        Dog tmp = basic;
    }

    Cat kitty;
    kitty.getBrain()->setIdea(0, "Play with yarn");
    Cat copycat = kitty;
    kitty.getBrain()->setIdea(0, "Sleep");
    std::cout << "Kitty idea: " << kitty.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copycat idea: " << copycat.getBrain()->getIdea(0) << std::endl;

    const Animal* animals[4];
    for (int k = 0; k < 4; ++k) {
        if (k % 2 == 0)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }

    for (int k = 0; k < 4; ++k)
        delete animals[k];

    return 0;
}