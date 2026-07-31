#ifndef stringbuffer_class
#define stringbuffer_class
#include <iostream>
#include <string>
#include <vector>

class stringbuffer{
    private:
        std::vector<std::string> input;
    public:
        void get_input(std::string x);
};

#endif