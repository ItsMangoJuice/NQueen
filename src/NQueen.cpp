#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

int reportUsage()
{
    std::cerr << "Usage: NQueen IntegerValue\n";
    std::cerr << "Example: NQueen 5\n";
    return 1;
}

int main(int argc, char* argv[])
{
    //
    // if (argc == 1 || argc > 2)
    // {
    //     return reportUsage();
    // }
    //
    // std::string input{argv[1]};
    // std::size_t temp{};
    // int n{};
    //
    // try
    // {
    //     n = std::stoi(input, &temp);
    //     if (temp != input.size())
    //     {
    //         return reportUsage();
    //     }
    // }
    // catch (const std::invalid_argument& e)
    // {
    //     return reportUsage();
    // }
    int n{4};
    std::vector<std::size_t> queenList;
    queenList.reserve(static_cast<std::size_t>(n));
    bool solved{false};
    std::size_t currentRow{0};

    while (!solved)
    {
        queenList.push_back(0);
        bool safe{true};

        do
        {
            safe = true;
            for (std::size_t row{0}; row < queenList.size(); ++row)
            {
                if (row == currentRow && queenList.size() == 1)
                {
                    ++currentRow;
                    break;
                }
                if (row == currentRow)
                    continue;
                if (queenList[row] == queenList[currentRow] ||
                    row - queenList[row] == currentRow - queenList[currentRow] ||
                    row + queenList[row] == currentRow + queenList[currentRow])
                {
                    safe = false;
                    if (queenList[currentRow] < queenList.size() - 1)
                    {
                        ++queenList[currentRow];
                        break;
                    }
                    else
                    {
                        queenList.pop_back();
                        --currentRow;
                        ++queenList[currentRow];
                        break;
                    }
                }
                else
                {
                    break;
                }
            }
        } while (!safe);

        if (currentRow >= n)
        {
            solved = true;
        }
    }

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

    return 0;
}
