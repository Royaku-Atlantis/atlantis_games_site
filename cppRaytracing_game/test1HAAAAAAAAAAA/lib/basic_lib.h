#pragma once
//╚ ╔ ╩ ╦ ╠ ═ ╬ ╣ ║ ╗ ╝

//redefine cout << a << b   as  say + a + b
#include <ostream>
extern std::ostream& say;  //.cpp :  std::ostream& say = std::cout;
extern std::string nl;

template <typename Type>
std::ostream& operator ,(std::ostream& a, Type b){return a << b;}

void cout_start();

int cout_end(bool doGetch = false);

