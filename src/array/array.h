#pragma once
#include <cstddef>
#include <initializer_list>

template <typename T, std::size_t Size>
class Array
{
	public:

				T&	operator []	(std::size_t pI)			{ return vArray[pI]; }
		const	T&	operator []	(std::size_t pI)	const	{ return vArray[pI]; }

				T&	Get			(std::size_t pI);

				T	vArray		[Size];
};

#include "array.hxx"