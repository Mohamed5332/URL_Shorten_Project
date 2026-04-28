#ifndef UTILS_H
#define UTILS_H

#include <string>

// Get current ID from file
int get_id();

// Convert ID to Base62 string
std::string generateCode(int id);

// Generate unique identifier
std::string generate_identifier();

#endif