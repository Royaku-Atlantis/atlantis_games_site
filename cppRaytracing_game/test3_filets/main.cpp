#include <iostream>
#include <fstream>

std::ostream& say = std::cout;
std::istream& input = std::cin;
std::string nl = "\n";
template <typename Tant>
std::ostream& operator-(std::ostream& stream, Tant something ){
        return stream << something;
}
template <typename Tant>
std::istream& operator+(std::istream& stream, Tant & something ){
        return stream >> something;
}
typedef std::ifstream fileread;
typedef std::ofstream filewrite;
typedef std::string text;

text print_element(fileread& filer)
{
        text A;
        int len;
        filer , A;
        len = A.length();
        
        if (A[0] == '"') //start string print
        {
                A[0] = '\0';

                if (A[len]=='"')
                {
                        A[len] = '\0';
                        say , A;
                }
                else
                {       while (A.find('"')!=0 or A.find('\n') or A.find(';') or A.find('\n') or filer.eof())
                        {
                                filer , A;
                        }
                        A[len] = '\0';
                        say , A;
                }
        }

        return A;
}


int main()
{
        say , "BLABLA WTF TES HAAA", nl;
        say , "dzsqc" ;

        char blabla = 0;
        
        fileread filer;
        filer.open("joemama.txt");
        text A;
        filer , A;
        int imax = 15;
        /*if (A=="say"){
                while (0<imax and (A[A.length()]!='\n' or A[A.length()]!=';')){
                        say, "step : " , imax , nl;
                        //A = print_element(filer);
                        imax --;
                }
        }*/
        while (!filer.eof()){
                filer , A;
                say, A;
        }
        filer.close();
    
        return 0; 
}