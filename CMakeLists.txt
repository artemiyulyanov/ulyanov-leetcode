cmake_minimum_required(VERSION 4.1)
project(ulyanov_leetcode)

set(CMAKE_CXX_STANDARD 20)

add_executable(ulyanov_leetcode main.cpp
        trapping-rain-water/TrappingRainWater.cpp
        trapping-rain-water/TrappingRainWater.h
        pascals-triangle/PascalsTriangle.cpp
        pascals-triangle/PascalsTriangle.h
        unique-paths/UniquePaths.cpp
        unique-paths/UniquePaths.h
        group-anagrams/GroupAnagrams.cpp
        group-anagrams/GroupAnagrams.h
        zizag-conversion/ZigzagConversion.cpp
        zizag-conversion/ZigzagConversion.h
        regex-matching/RegexExpression.cpp
        regex-matching/RegexExpression.h
        sqrt/Sqrt.cpp
        sqrt/Sqrt.h
        gcd-of-odd-even-nums/GcdOfOddEvenNums.h
        gcd-of-odd-even-nums/GcdOfOddEvenNums.cpp
        longest-common-prefix/LongestCommonPrefix.cpp
        longest-common-prefix/LongestCommonPrefix.h
        three-sum/ThreeSum.cpp
        three-sum/ThreeSum.h
        container-with-most-water/ContainerWithMostWater.cpp
        container-with-most-water/ContainerWithMostWater.h
        three-sum-closest/ThreeSumClosest.cpp
        three-sum-closest/ThreeSumClosest.h)