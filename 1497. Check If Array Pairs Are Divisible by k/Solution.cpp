#include <vector>


class Solution
{
public:
    constexpr bool canArrange(std::vector<int>& arr, int k) noexcept
    {
        std::vector<int> rems(k, 0);
        for (const auto v : arr)
            ++rems[((v % k) + k) % k];

        // Rem 0 must occur an even number of times
        if ((rems[0] % 2) != 0)
            return false;

        // Every remainder must have an equally frequent complement
        for (auto i = 1; i <= k / 2; ++i)
        {
            if (i == (k - i))
            {
                // When k is even, k/2 pairs with itself
                if ((rems[i] % 2) != 0)
                    return false;
            }
            else if (rems[i] != rems[k - i])
                return false;
        }

        return true;
    }
};
