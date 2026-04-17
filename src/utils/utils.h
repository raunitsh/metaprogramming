#pragma once

#include <cstddef>

template <typename ...Types>
struct Count;

template <>
struct Count<>
{
	static constexpr int val = 0;
};

template <typename First, typename ...Rest>
struct Count<First, Rest...>
	: Count<Rest...>
{
	static constexpr int val = 1 + Count<Rest...>::val;
};

template<std::size_t N, typename ...Ts>
struct NthType;

template<typename First, typename ...Rest>
struct NthType<0, First, Rest...>
{
	using val = First;
};

template <std::size_t N, typename First, typename ...Rest>
struct NthType<N, First, Rest...>
	: NthType<N-1, Rest...>
{
	using val = NthType<N - 1, Rest...>::val;
};