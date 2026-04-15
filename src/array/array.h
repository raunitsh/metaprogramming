#pragma once
#include <cstddef>
#include <assert.h>

template <typename T, std::size_t Size>
class Array
{
	public:

				T& operator []	(std::size_t pI)			
				{ 
					static_assert (pI < Size && "out of bounds");
					return vArray[pI];
				}

		const	T& operator []	(std::size_t pI)	const	
				{
					static_assert (pI < Size && "out of bounds");
					return vArray[pI];
				}

	private:

		T vArray [Size];
};