#include <iostream>
#include "httplib.h"
#include "url.h"
#include "storage.h"
using namespace std;

// Get URL input from user
string getInputURL()
{
    string str;
    cout << "Enter the Long URL : ";
    cin >> str;
    return str;
}

// Process URL (generate + store)
void processURL(string str)
{
    string nickname = buildShortURL(str);
    bool flag = addUrl(str, nickname);
    if (flag) {
        cout << "Short Url is : " << "http://localhost:8080" << "/" << nickname << endl;
    }
}

int main()
{
    string str = getInputURL();
    processURL(str);

    httplib::Server svr;

    // Handle redirect requests
    svr.Get(R"(/([^/]+))", [&](const httplib::Request& req, httplib::Response& res)
        {
            string shortUrl = req.matches[1];

            string longUrl = findUrl(shortUrl);

            if (longUrl != "Not Found")
            {
                res.set_redirect(longUrl);
            }
            else
            {
                res.set_content("Not Found", "text/plain");
            }
        });

    cout << "Server running on http://localhost:8080\n";
    svr.listen("127.0.0.1", 8080);
}