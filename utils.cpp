#include "utils.h"
#include <fstream>
using namespace std;

// Get current ID from file or initialize it
int get_id()
{
    ofstream output;
    ifstream input;
    input.open("id.txt", ios::in);
    int id;
    int test_id;
    if (input >> test_id)
    {
        id = test_id;
    }
    else
    {
        output.open("id.txt");
        output << 1;
        id = 1;
    }
    input.close();
    return id;
}

// Convert integer ID to Base62 string
string generateCode(int id)
{
    ifstream input;
    ofstream output;
    input.open("id.txt", ios::in);
    string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string result = "";
    while (id != 0)
    {
        result += chars[id % 62];
        id = id / chars.length();
    }
    return result;
}

// Generate unique identifier
string generate_identifier()
{
    const int length_of_random_chars = 1000000;
    int id = get_id();
    string code = generateCode(id + length_of_random_chars);
    return code;
}