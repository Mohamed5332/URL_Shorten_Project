#include "url.h"
#include "utils.h"
#include <vector>
#include <algorithm>
using namespace std;

// Extract domain from URL
string ExtractDomains(string str)
{
    string newStr = "";
    vector<string> patterns = { "https://www."  , "http://www." , "https://"  , "http://" };
    for (int i = 0; i < patterns.size(); i++)
    {
        if (str.find(patterns.at(i)) == 0)
        {
            str = str.substr(patterns.at(i).length());
            break;
        }
    }
    for (int i = 0; i < str.length(); i++)
    {
        if (str.at(i) == '/' || str.at(i) == ':' || str.at(i) == '?' || str.at(i) == '#')
        {
            break;
        }
        else
        {
            newStr += str[i];
        }
    }
    return newStr;
}

// Generate nickname from domain
string getNickName(string newStr)
{
    vector<string> array;
    string result = "";
    for (int i = 0; i < newStr.length(); i++)
    {
        if (newStr.at(i) == '.')
        {
            array.push_back(result);
            result = "";
        }
        else
        {
            result += newStr.at(i);
        }
    }
    string nickname = "";
    if (array.size() == 1)
    {
        nickname += array.at(0).substr(0, min(static_cast<int>(array.at(0).length()), 4));
    }
    else
    {
        for (int i = 0; i < array.size(); i++)
        {
            if (i == 0)
            {
                nickname += array[i];
            }
            else
            {
                if (array.at(i).length() <= 4)
                {
                    nickname = nickname + '-' + array[i].substr(0, array.at(i).length());
                }
                else
                {
                    nickname = nickname + '-' + array[i].substr(0, 4);
                }
            }
        }
    }
    return nickname;
}

// Build short URL
string buildShortURL(string str)
{
    string newStr = ExtractDomains(str);
    string code = generate_identifier();
    string nickname = getNickName(newStr) + '-' + code;
    return nickname;
}