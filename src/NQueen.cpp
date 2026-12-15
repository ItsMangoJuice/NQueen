#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

void printQueens(const std::vector<std::size_t>& queenList)
{
    for (std::size_t row{0}; row < queenList.size(); ++row)
    {
        for (std::size_t col{0}; col < queenList.size(); ++col)
        {
            if (col == queenList[row])
            {
                std::cout << "Q ";
            }
            else
            {
                std::cout << "= ";
            }
        }
        std::cout << "\n";
    }
}

bool isSafe(const std::vector<std::size_t>& queenList, const std::size_t currentRow)
{
    for (std::size_t row{0}; row < currentRow; ++row)
    {
        if (queenList[row] == queenList[currentRow] ||
            row - queenList[row] == currentRow - queenList[currentRow] ||
            row + queenList[row] == currentRow + queenList[currentRow])

        {
            return false;
        }
    }
    return true;
}

int reportUsage()
{
    std::cerr << "Usage: NQueen <N>\n";
    std::cerr << "Example: NQueen 5\n";
    return 1;
}

int main(int argc, char* argv[])
{

    if (argc == 1 || argc > 2)
    {
        return reportUsage();
    }

    std::string input{argv[1]};
    std::size_t temp{};
    std::size_t n{};

    try
    {
        n = static_cast<std::size_t>(std::stoi(input, &temp));
        if (temp != input.size())
        {
            return reportUsage();
        }
    }
    catch (const std::invalid_argument& e)
    {
        return reportUsage();
    }

    std::vector<std::size_t> queenList;
    queenList.reserve(n);
    std::size_t currentRow{0};

    while (true)
    {
        queenList.push_back(0);

        while (true)
        {
            if (queenList[currentRow] < n)
            {
                if (isSafe(queenList, currentRow))
                {
                    ++currentRow;
                    break;
                }
                else
                {
                    ++queenList[currentRow];
                }
            }
            else
            {
                queenList.pop_back();
                --currentRow;
                ++queenList[currentRow];
            }
        }

        if (queenList.size() == n)
        {
            break;
        }
    }

    printQueens(queenList);

    return 0;
}
