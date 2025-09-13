// MemoryBlock.h
// https://learn.microsoft.com/zh-cn/cpp/cpp/move-constructors-and-move-assignment-operators-cpp?view=msvc-170
// 是一个预处理器指令，用于确保一个头文件在单个编译单元中只被包含一次。这有助于防止所谓的 "包含卫士"（include guards）问题，即当同一个头文件被不同的文件或者同一个文件中的不同位置多次包含时可能引起的重复定义错误。
#pragma once
#include <iostream>
#include <algorithm>

class MemoryBlock
{
	public:
		// Simple constructor thar initializes the resource
		explicit MemoryBlock(size_t length)
			: _length(length)
			, _data(new int[length])
		{
			std::cout<< "In MemoryBlock(size_t). length = " << _length << "." <<std ::endl;
		}

		~MemoryBlock()
		{
			std::cout << "In ~MemoryBlock(). length = "<<_length<<".";
			if (_data != nullptr)
			{
				std::cout << "Deleting resource.";
				delete[] _data;
			}

			std::cout<< std::endl;
		}

		// Copy constructor
		MemoryBlock(const MemoryBlock& other)
			: _length(other._length)
			, _data(new int[other._length])
		{
			std::cout << "In MemoryBlock(const MemoryBlock&). length ="
				<<other._length << ". Copying resource"<< std::endl;
			std::copy(other._data, other._data + _length, _data);
		}

		// Copy assignment operator.
		MemoryBlock& operator=(const MemoryBlock& other)
		{
			std::cout << "In operator=(const MemoryBlock&). length ="
				<< other._length << ". Copying resource." << std::endl;
			if (this != &other) // 防止自赋值
			{
				// 如果在分配新的内存后，由于某种原因（如内存不足）抛出了异常，程序将提前退出，并且 _data 原本指向的内存就不会被释放。在 delete[] 之后再分配内存，你可以减少这种情况发生的可能性。
				delete[] _data;

				_length = other._length;
				_data = new int[_length];
				// other._data 是源数组的开始指针，other._data + other._length 是源数组结束位置的指针，而 _data 是目标数组的开始指针
				// 这一行代码从 other 的 int 数组中复制 _length 个 int 元素到当前对象的 int 数组中。
				std::copy(other._data, other._data + _length, _data);
			}
			// *this是当前对象的引用（即调用成员函数的对象）。
			// 使用 return this; 返回的是指向当前对象的指针。
			return *this;
		}

		// Retrieves the length of the data resource.
		size_t Length() const
		{
			return _length;
		}

	private:
		// size_t 是一个无符号整数类型，通常用于表示大小和计数，例如数组的长度、容器的大小或是用于索引和循环的计数器。
		size_t _length; // The length of the resource.
		int* _data; // The resource.
};