#include "lex.h"

// TWO methods ->
//  we can use file stream as it is and read one by one on spot
//  OR convert file stream to string

int main(int argc, char *argv[])
{
    {
        T_stream tt{};
        // rigid file directory -- can be changed to flexible directory taken through command arg
        // std::fstream _in("D:/kiproject/tinytootie/script/dummy.txt", std::ios::in);
        std::ifstream fin("D:/kiproject/tinytootie/script/dummy.txt", std::ios::in);

        if (!fin.is_open())
        {
            std::cerr << "Error: Could not open the file!" << std::endl;
            return 1; // Return error code
        }

        Token newT = tt.get(fin);
        newT.print();
        newT = tt.get(fin);
        newT.print();
        newT = tt.get(fin);
        newT.print();
        newT = tt.get(fin);
        newT.print();
        newT = tt.get(fin);
        newT.print();

        // while (!fin.eof())
        // {
        //     newT = tt.get(fin);
        //     newT.print();
        // }

        // std::stringstream string_stream;
        // string_stream << fin.rdbuf();

        // std::string fileContent = string_stream.str();
        fin.close();

        // std::cout << fileContent;
    }
}

/*
case r if return
case s if string
case i if if

*/