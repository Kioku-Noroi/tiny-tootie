#include "TokenTypes.h"
#include "../includes/incfile.h"
class Token
{
public:
    T_type type;
    std::string value;

    // constructors

    Token(T_type type, std::string value) : type(type), value(value) {}
    // Temporary constructor
    Token(std::string value) : type(T_type::nothing), value(value) {}
    // default constructor (kinda uselesskdfhjkldasfja)
    Token() : type(T_type::nothing), value("") {}

    void print();
};
/////////////////////////////
class T_stream
{
public:
    // get function to get piece of string and turn it into token
    Token get(std::ifstream &);
    // putsback token into buffer (dunno if we need)
    void putback();

private:
    bool full{false};
    Token buffer{Token()};
};