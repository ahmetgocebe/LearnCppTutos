#include <cstdlib>
#include <iostream>


int main(int argc, char* argv[])
{
	std::cout << "Hello world" << std::endl;

    if(argc !=1)
    {
        std::cout<< "Usage: " << argv[0] << std::endl;
        for(int i=0;i<argc;++i)
        {
            std::cout << "Argument " << i << ": " << argv[i] << std::endl;
        }
        return 1;
    }
	return 0;
}