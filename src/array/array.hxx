#pragma once

template<typename T, std::size_t Size>
Array<T, Size>::Get	(std::size_t pI)
{
	if (pI >= Size) throw std::out_of_range("oob");

	return vArray[pI];
}