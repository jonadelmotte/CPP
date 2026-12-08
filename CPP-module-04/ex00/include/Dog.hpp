#ifndef DOG_HPP
# define DOG_HPP

#include "Animal.hpp"

/**********************************************************/
/*                                                        */
/*                 CAT CLASS                              */
/*                                                        */
/**********************************************************/

class Dog : public Animal
{
    public :
        Dog();
        Dog(const Dog &src);
        ~Dog();

        Dog &operator=(const Dog &src);

        void    makeSound() const;
} ;

#endif