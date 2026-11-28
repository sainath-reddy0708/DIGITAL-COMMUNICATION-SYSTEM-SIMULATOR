
#include "project.h"
#include <stdexcept>

vector<int> parseBits(const string& input)
{
    vector<int> bits;

    for (char ch : input)
    {
        if (ch != '0' && ch != '1')
            throw invalid_argument(
                "Input must contain only 0 and 1"
            );

        bits.push_back(ch - '0');
    }

    if (bits.empty())
        throw invalid_argument("Input cannot be empty");

    return bits;
}

int calculateErrors(
    const vector<int>& transmitted,
    const vector<int>& received)
{
    if (transmitted.size() != received.size())
        throw invalid_argument("Bit lengths do not match");

    int errors = 0;

    for (size_t i = 0; i < transmitted.size(); i++)
    {
        if (transmitted[i] != received[i])
            errors++;
    }

    return errors;
}

double calculateBER(int errors, int totalBits)
{
    if (totalBits <= 0)
        throw invalid_argument("Total bits must be positive");

    if (errors < 0 || errors > totalBits)
        throw invalid_argument("Invalid error count");

    return static_cast<double>(errors) / totalBits;
}
