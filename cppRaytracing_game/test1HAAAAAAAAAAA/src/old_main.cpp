/* 
    blablabla
*/
#include <iostream>
#include <conio.h>
#include <string.h>

#include "../lib/basic_lib.h"
#include "../include/glfw/glfw3.h"
#include "../include/glfw/glfw3native.h"


const char unset = 0x0F;
struct Fbool{
    char value = unset;

    bool isdefined(){
        return value!=unset;
    }
    //return value==true;
    
    std::string get_value_string(){
        switch(value){
            case true:
                return "True";
            case unset:
                return "Unset";
            case false:
                return "False";
            default:
                return "Unset-!(0x0F)";
        }
    }

    explicit operator bool(){
        return value == true;
    }

    friend std::ostream& operator<<(std::ostream& stream, Fbool fullBool){
        return stream << fullBool.get_value_string();
    }
    /*void operator = (bool boolval){
        value = boolval;
    }*/
    void operator = (char character){
        switch (character){
            case true:
            case 'T':
            case 't':
                value = true;
                break;
            case false:
            case 'F':
            case 'f':
                value = false;
                break;
            default:
                value = unset;
                break;
        }
    }

    bool operator !(){
        if (value==unset)
            return false; //bool return false either way if unset, it is only logical !!!!!! Fbool superior
        return value;
    }
    bool operator==(char character){
        return value == character;
    }
    bool operator!=(char character){
        return value != character;
    }
};

void sayjoe(Fbool caca){
    if (caca){
        say, "joue mama approuve";
    }else if (!caca){
        say, "joemama n'approuve pas";
    }else{
        say, "jsp ce que joemama dis, lol";
    }
}

int main()
{
    cout_start();

    Fbool joemamaApprouve;

    std::cout, "test cacaboudin COUT \n";
    say , "test cacaboudin SAY \n";

    say, nl, joemamaApprouve, "\nits unset, right?";
    joemamaApprouve = true;
    say, nl, joemamaApprouve, "\nits true, right?";
    joemamaApprouve = false;
    say, nl, joemamaApprouve, "\nits false, right?\n";
    joemamaApprouve = unset;
    say, nl, joemamaApprouve, nl;

    joemamaApprouve = 0b01010101;
    say , joemamaApprouve;
    if (joemamaApprouve!=unset){
        say , "\n joemama not unset \n";
    }

    std::cout << "\n avec COUT : Marie est la blus belle de l'univers" , nl;

    say, "avec le say : Marie est la blus belle de l'univers : " , 10*true;

    return cout_end(true);
}