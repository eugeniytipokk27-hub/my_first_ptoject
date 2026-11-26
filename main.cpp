#include <iostream>

int collatz_next(int n)
{
    return n % 2 == 0 ? n / 2 : 3 * n + 1;
}

int steps_to_one(int n)
{
    int steps = 0;

    while(n != 1)
    {
        n = collatz_next(n);
        steps++;
    }

    return steps;
}

int longest_chain_start(int limit)
{
    int best_steps = 0;
    int best_number = 1;
    int attempts = 0;

    for(int start = 1; start <= limit; start++)
    {
        int steps = steps_to_one(start);
        attempts++;

        if(steps > best_steps)
        {
            best_steps = steps;
            best_number = start;
        }
    }

    std::cout << "Numbers checked: " << attempts << std::endl;
    std::cout << "longest: " << best_number << std::endl;
    std::cout << "Maximum steps: " << best_steps << std::endl;

    return best_number;
}

int main()
{
    longest_chain_start(1000000);

    return 0;
}
