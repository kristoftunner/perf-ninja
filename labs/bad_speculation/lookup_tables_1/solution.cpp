#include "solution.hpp"
#include <cstdint>
#include <algorithm>

static std::array<std::size_t, 101> buckets{};
constexpr void initBucket(){
    for (int i{ 0 }; i < 13; i++) { buckets[i] = 0; }
    for (int i{ 13 }; i < 29; i++) { buckets[i] = 1; }
    for (int i{ 29 }; i < 41; i++) { buckets[i] = 2; }
    for (int i{ 41 }; i < 53; i++) { buckets[i] = 3; }
    for (int i{ 53 }; i < 71; i++) { buckets[i] = 4; }
    for (int i{ 71 }; i < 83; i++) { buckets[i] = 5; }
    for (int i{ 83 }; i < 100; i++) { buckets[i] = 6; }
    buckets[100] = DEFAULT_BUCKET;
}

static std::size_t mapToBucket(std::size_t v)
{
    return buckets[std::min(v, 100UL)];
}

static std::size_t mapToBucket_old(std::size_t v)
{
    if (v < 13)
        return 0;//   13
    else if (v < 29)
        return 1;//   16
    else if (v < 41)
        return 2;//   12
    else if (v < 53)
        return 3;//   12
    else if (v < 71)
        return 4;//   18
    else if (v < 83)
        return 5;//   12
    else if (v < 100)
        return 6;//   17
    return DEFAULT_BUCKET;
}

std::array<std::size_t, NUM_BUCKETS> histogram(const std::vector<int> &values)
{
    std::array<std::size_t, NUM_BUCKETS> retBuckets{ 0 };
    initBucket(); 
    for (auto v : values) { retBuckets[mapToBucket(v)]++; }
    return retBuckets;
}
