#include<iostream>
#include"resourcebox.h"
resourcebox::resourcebox()
{
	data = new int[1];
}
resourcebox::resourcebox(int capacity)
{
	data = new int[capacity];
}
void resourcebox::set(int index, int value)
{
	data[index] = value;
}
int resourcebox::get(int index)
{
	return data[index];
}
resourcebox::~resourcebox()
{
	delete[]data;
}
resourcebox::resourcebox(const resourcebox& other)
{
	size = other.size;
	int* data = new int[size];
	for (int i = 0;i < size;i++)
	{
		data[i] = other.data[i];
	}
}
resourcebox& resourcebox:: operator=(resourcebox& other)
{
	if (this == &other)
		return *this;
	delete[] data;
	data = new int[other.size];
	size = other.size;
	for (int i = 0;i < size;i++)
	{
		data[i] = other.data[i];
	}
	return *this;
}
resourcebox::resourcebox(resourcebox&& other) {
	size = other.size;
	data = other.data;
	other.data = nullptr;
}
resourcebox& resourcebox::operator=(resourcebox&& other) {
        if (this != &other) {
            delete[] data;
            data = other.data;
            other.data = nullptr; 
        }

        return *this;
    }