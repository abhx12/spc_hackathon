#ifndef console_class
#define console_class
#include "stringbuffer_class.hpp"
#include <iostream>

class console{
    private:
        stringbuffer obj;
        std::string x;
    public:
        void console_logic();
};
#endif