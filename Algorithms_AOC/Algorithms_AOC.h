#pragma once

#include <algorithm>
#include <array>
#include <charconv>
#include <map>
#include <optional>
#include <ranges>
#include <span>
#include <type_traits>
#include <utility>
#include <vector>
#include<iostream>

namespace algorithms_aoc
{
    template<typename T>
    requires std::is_arithmetic_v<T>
    struct NumberFrequency
    {
        T number;
        size_t count;

        NumberFrequency(const std::pair<const T, size_t>& kvp)
        : number(kvp.first), count(kvp.second) {}
        
    };
    
    template<typename T, bool ReturnHigher = true, bool PreferSmaller = true>
    requires std::is_arithmetic_v<T>
    bool CompareFrequency(NumberFrequency<T> a, NumberFrequency<T> b)
    {
        if (a.count != b.count)
        {
            return ReturnHigher 
            ? a.count > b.count 
            : a.count < b.count;
        }
        return PreferSmaller
        ? a.number < b.number
        : a.number > b.number;
    }
    
    template<size_t N, bool ReturnHigher = true, bool PreferSmaller = true, typename T>
    requires std::is_arithmetic_v<T>
    std::array<T, N> GetTFrequencyNumbers(std::span<const T> input)
    {
        std::map<T, size_t> counts;
        
        for (T num : input)
        {
            // The [] operator on map will access the second T in the pair
            // and the ++ will increment that T (on the first addition it starts perfectly at 1)
            ++counts[num];
        }

        std::vector<NumberFrequency<T>> mostCommonNumbers(counts.begin(), counts.end());
        
        std::sort(mostCommonNumbers.begin(), mostCommonNumbers.end(),CompareFrequency<T, ReturnHigher, PreferSmaller>);

        std::array<T, N> result{};
        
        for (size_t i = 0; i < mostCommonNumbers.size() && i < N; ++i)
        {
            result[i] = mostCommonNumbers[i].number;
        }
        
        return result;
    }

    template<typename T>
    concept Parsable = std::same_as<T, std::string>
                || std::same_as<T, std::string_view>
                || std::same_as<T, bool>
                || (std::is_arithmetic_v<T> && !std::same_as<T, char>);
    
    template<Parsable T>
    std::optional<T> StringTo(std::string_view str)
    {
        if constexpr (std::same_as<T, std::string>)
        {
            return std::string(str);
        }
        else if constexpr (std::same_as<T, std::string_view>)
        {
            return str;
        }
        else if constexpr (std::same_as<T, bool>)
        {
            if (str == "true" || str == "1") return true;
            if (str == "false" || str == "0") return false;
            return std::nullopt;
        }
        else if constexpr (std::is_arithmetic_v<T>)
        {
            T value{};
            const char* end = str.data() + str.size();
            auto [ptr, ec] = std::from_chars(str.data(), end, value);

            if (ec == std::errc() && ptr == end)
            {
                return value;
            }
            return std::nullopt;
        }
    }

    template<Parsable T>
    std::vector<T> StringToVector(std::string_view input, char delimiter)
    {
        std::vector<T> result;

        for (auto&& part : input | std::views::split(delimiter))
        {
            std::string_view token(part.begin(), part.end());
            if (token.empty()) continue;

            if (auto value = StringTo<T>(token))
            {
                result.push_back(std::move(*value));
            }
            else
            {
                std::cerr << "Could not convert '" << token << "' to target type\n";
            }
        }

        return result;
    }

    
    
};