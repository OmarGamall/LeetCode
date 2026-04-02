#include <vector>
#include <string>
#include <unordered_map>
#include <iostream>
using namespace std;

// Define Morse code mapping using unordered_map
std::unordered_map<std::string, std::string> morseCodeMap = {
    {".-", "A"}, {"-...", "B"}, {"-.-.", "C"}, {"-..", "D"}, {".", "E"}, {"..-.", "F"}, {"--.", "G"}, {"....", "H"}, {"..", "I"}, {".---", "J"}, {"-.-", "K"}, {".-..", "L"}, {"--", "M"}, {"-.", "N"}, {"---", "O"}, {".--.", "P"}, {"--.-", "Q"}, {".-.", "R"}, {"...", "S"}, {"-", "T"}, {"..-", "U"}, {"...-", "V"}, {".--", "W"}, {"-..-", "X"}, {"-.--", "Y"}, {"--..", "Z"}, {" ", " "}, // Space
    {".----", "1"},
    {"..---", "2"},
    {"...--", "3"},
    {"....-", "4"},
    {".....", "5"},
    {"-....", "6"},
    {"--...", "7"},
    {"---..", "8"},
    {"----.", "9"},
    {"-----", "0"},
    {".-.-.-", "."},
    {"--..--", ","},
    {"..--..", "?"},
    {".----.", "'"},
    {"-.-.--", "!"},
    {"-..-.", "/"},
    {"-.--.", "("},
    {"-.--.-", ")"},
    {".-...", "&"},
    {"---...", ":"},
    {"-.-.-.", ";"},
    {"-...-", "="},
    {".-.-.", "+"},
    {"-....-", "-"},
    {"..--.-", "_"},
    {".-..-.", "\""},
    {".--.-.", "@"},
    {"...---...", "SOS"}};

std::string decodeMorse(const std::string &morseCode)
{
    string decoded; // hold the decoded value
    string morseCodeChar;
    int counter = 0;
    for (auto ch : morseCode)
    {
        if (ch == ' ')
        {
            counter++;
            if (counter == 1 && !morseCodeChar.empty())
            {
                decoded += morseCodeMap[morseCodeChar];
                morseCodeChar.clear();
            }
            else if (counter == 3 && !decoded.empty())
            {
                // end of word
                decoded.push_back(' ');
                counter = 0;
                morseCodeChar.clear();
            }
        }
        else
        {
            morseCodeChar.push_back(ch);
            counter = 0;
        }
    }
    if(!morseCodeChar.empty())
        decoded += morseCodeMap[morseCodeChar];
    while (decoded.back() == ' ')
    {
        decoded.pop_back();
    }
    
    cout << decoded << endl;
    return decoded;
}

int main()
{
    decodeMorse(" . ");
    return 0;
}