#ifndef STORAGE_H
#define STORAGE_H

#include <string>

// Add new URL to storage
bool addUrl(std::string str, std::string nickname);

// Find original URL
std::string findUrl(std::string shortUrl);

// Show file content
void showFileContent();

#endif