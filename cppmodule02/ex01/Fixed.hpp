#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int nbvalue;
        static const int fracbits = 8;
    public:
        Fixed();
        Fixed(const Fixed &fixed);
        ~Fixed();
        Fixed(const int n);
        Fixed(const float n);
        Fixed   &operator=(const Fixed &fixed);

        int getRawBits(void) const;
        void setRawBits(const int raw);
        int toInt(void) const;
        float toFloat(void) const;
};

std::ostream	&operator<<(std::ostream &o, const Fixed &fixed);

#endif
