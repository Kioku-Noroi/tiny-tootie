#include "lex.h"

// token type -> use instead of macro

// basic token layout

void Token::print()
{
    switch (type)
    {
    case T_type::nothing:
        std::cout << "nothing -> " << value << std::endl;
        break;
    case T_type::KEYWORDS_rtrn:
        std::cout << "KEYWORDS_rtrn -> " << value << std::endl;
        break;
    case T_type::INT_CONSTANT_intLT:
        std::cout << "INT_CONSTANT_intLT -> " << value << std::endl;
        break;
    case T_type::KEYWORDS:
        std::cout << "KEYWORDS -> " << value << std::endl;
        break;
    case T_type::OPERATOR:
        std::cout << "OPERATOR -> " << value << std::endl;
        break;
    case T_type::IDENTIFIER:
        std::cout << "IDENTIFIER -> " << value << std::endl;
        break;
    case T_type::INT_CONSTANT:
        std::cout << "INT CONST -> " << value << std::endl;
        break;
    case T_type::STRING:
        std::cout << "STRING -> " << value << std::endl;
        break;
    case T_type::SPECIAL_SYMBOL:
        std::cout << "SPECIAL SYMBOL -> " << value << std::endl;
        break;
    default:
        std::cout << "Unknown type -> " << value << std::endl;
        break;
    }
}
/////////////////////////////
Token T_stream::get(std::ifstream &fin)
{
    char ch;
    fin >> ch;
    switch (ch)
    {
    //------- KEYWORDS-->
    // datatypes
    case 'i': // int //if
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "int" || s == "if")
        {
            return Token{T_type::KEYWORDS, s};
        }
        break;
    }
    case 'f': // float
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "float")
        {
            return Token{T_type::KEYWORDS, s};
        }
    }
    case 's': // string
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "string")
        {
            return Token{T_type::KEYWORDS, s};
        }
    }
    case 'c': // char //const
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "char" || s == "const")
        {
            return Token{T_type::KEYWORDS, s};
        }
    }
    case 'v': // void
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "void")
        {
            return Token{T_type::KEYWORDS, s};
        }
    }
    case 'e':
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "else")
        {
            return Token{T_type::KEYWORDS, s};
        }
    }
    case 'r':
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "return")
        {
            return Token{T_type::KEYWORDS_rtrn, s};
        }
        break;
    }
    case 'w':
    {
        fin.putback(ch);
        std::string s;
        fin >> s;
        if (s == "while")
        {
            return Token{T_type::KEYWORDS, s};
        }
        break;
    }
    //------- OPERATORS-->
    case '=':
    case '*':
    case '/':
    case '<':
    case '>':
    {
        return Token{T_type::OPERATOR, std::to_string(ch)};
    }
    case '+': //+ and ++
    {
    }
    case '-': //- and --
    {
        char temp;
        fin >> temp;
        if (temp == ch)

            return Token{T_type::OPERATOR, std::to_string(ch) + std::to_string(ch)};

        else
        {
            fin.putback(temp);
            return Token{T_type::OPERATOR, std::to_string(ch)};
        }
    }
    //------- SPECIAL SYMBOLS-->
    case ';':
        return Token{T_type::SPECIAL_SYMBOL, std::string(1, ch)};
    //------- INTEGER
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    {
        fin.putback(ch);
        int val;
        fin >> val;
        return Token{T_type::INT_CONSTANT_intLT, std::to_string(val)};
        break;
    }
    default:
        std::cerr << "broken token --- " << ch << std::endl;
    }
    fin.putback(ch);
    std::string s;
    fin >> s;
    return Token{T_type::INVALID, s};
}
/////////////////////////////