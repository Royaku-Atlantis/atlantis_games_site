#include "..\lib\basic_lib.h"
#include <iostream>
#include <conio.h>

std::ostream& say = std::cout;
std::string nl = "\n";


void cout_start()
{
        std::cout << "----------------------\n";
        std::cout << "- START OF EXECUTION -\n";
        std::cout << "----------------------\n\n";
}

int cout_end(bool doGetch){
        std::cout << "\n\n--------------------\n";
        std::cout << "- END OF EXECUTION -\n";
        std::cout << "--------------------\n";
        
        if (doGetch)
                getch();
        
        return 0;
}
