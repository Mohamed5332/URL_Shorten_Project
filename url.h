#ifndef URL_H
#define URL_H

#include <string>

// Extract domain from URL
std::string ExtractDomains(std::string str);

// Generate nickname from domain
std::string getNickName(std::string newStr);

// Build short URL
std::string buildShortURL(std::string str);

#endif