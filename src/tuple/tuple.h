#pragma once
#include <cstddef>

#include "../utils/utils.h"

template <typename ...T>
class Tuple;

template <>
class Tuple<> {};

template <typename First, typename ...Rest>
class Tuple<First, Rest...>: public Tuple<Rest...>
{

public:

	First uValue;

	Tuple(First pFirst, Rest... pRest)
		: Tuple<Rest...> (pRest...), uValue (pFirst)
	{ }
};

template <std::size_t size, typename T>
struct TupleElement;


template <typename First, typename ...Rest>
struct TupleElement<0, Tuple<First, Rest...>>
{
	using TupleType = Tuple<First, Rest...>;
};

template <std::size_t N, typename First, typename ...Rest>
struct TupleElement < N, Tuple<First, Rest...>>
	: TupleElement <N-1, Tuple<Rest...>>
{};

template <std::size_t i, typename ...T>
auto& Get(Tuple<T...>& pTuple)
{
	using TargetType = typename TupleElement<i, Tuple<T...>>::TupleType;
	return static_cast<TargetType&>(pTuple).uValue;
}

template <typename Ts>
struct TupleSize;

template <typename ...Ts>
struct TupleSize<Tuple<Ts...>>
{
	static constexpr size_t size = Count<Ts...>::val;
};
