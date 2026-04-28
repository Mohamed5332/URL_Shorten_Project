#include "storage.h"
#include "utils.h"
#include <fstream>
#include <iostream>
using namespace std;

// Add URL to file
bool addUrl(string str, string nickname)
{
    ofstream output;
    ifstream input;
    int id = get_id();

    input.open("map.txt", ios::in);
    int old_id;
    string old_Long;
    string old_Short;
    while (input >> old_id >> old_Long >> old_Short)
    {
        if (str == old_Long)
        {
            cout << "This url existed already..." << endl;
            cout << "short Url is : " << "http://localhost:8080" << "/" << old_Short << endl;
            return false;
        }
    }
    input.close();

    output.open("map.txt", ios::app);
    output << id << " " << str << " " << nickname << endl;
    output.close();

    output.open("id.txt");
    output << id + 1;
    output.close();
    return true;
}

// Show all stored URLs
void showFileContent()
{
    ifstream input;
    input.open("map.txt", ios::in);
    int id;
    string Long;
    string Short;
    while (input >> id >> Long >> Short)
    {
        cout << id << "  " << Long << "  " << Short << endl;
    }
    input.close();
}

// Find original URL using short URL
string findUrl(string shortUrl)
{
    ifstream input;
    input.open("map.txt");
    int id;
    string Short, Long;
    while (input >> id >> Long >> Short)
    {
        if (shortUrl == Short)
        {
            input.close();
            return Long;
        }
    }
    input.close();
    return "Not Found";
}