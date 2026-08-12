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
	data[index];
}
resourcebox::~resourcebox()
{
	delete[]data;
}
