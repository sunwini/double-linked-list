#include <iostream>
#include "DList.h"
using namespace std;

int main()
{
	DList<int> list;

	list.AddHead(11);
	list.print();
	list.printR();

	cout << endl;

	for (size_t i = 0; i < 5; i++)
	{
		list.AddHead(rand() % 10);
		list.print();
		list.printR();
		cout << endl;
	}

	for (size_t i = 0; i < 5; i++)
	{
		list.AddTail(rand()% 10);
		list.print();
		list.printR();
		cout << endl;
	}

	cout << "\n\n Test AddTail" << endl;

	DList<int>list2;

	for (size_t i = 0; i < 5; i++)
	{
		list2.AddTail(rand() % 10);
		list2.print();
		list2.printR();
		cout << endl;
	}

	cout << "\n\n Test removeHead" << endl;

	list.print();
	cout << endl;

	while (list.isEmpty() != true)
	{
		list.removeHead();
		list.print();
		list.printR();
		cout << endl;
	}

	system("cls");
	cout << "\n\n test removeTail" << endl;

	list2.print();
	cout << endl;

	while (!list2.isEmpty())
	{
		list2.removeTail();
		list2.print();
		list2.printR();
		cout << endl;
	}

	system("cls");
	cout << "\n\n test removeByData" << endl;
	for (size_t i = 0; i < 5; i++)
	{
		list.AddHead(rand() % 20);
	}

	list.print();

	cout << endl;

	size_t i = 0;
	while (list.removeByData(11)) i++;
	
	list.print();
	list.printR();
	cout << "Deleted Nodes :: " << i << endl;

	cout << endl;
	DList<int> list3;
	cout << "\n\n list 3 :: " << endl;
	cout << endl;
	for (size_t i = 0; i < 5; i++)
	{
		list3.AddTail(rand() % 10);
		list3.print();
		list3.printR();
		cout << endl;
	}


	DList<int> list4;
	cout << "\n\n list 4 :: " << endl;
	cout << endl;
	for (size_t i = 0; i < 5; i++)
	{
		list4.AddTail(rand() % 10);
		list4.print();
		list4.printR();
		cout << endl;
	}

	list3 = list4;
	cout << "\n\ntest list3 = list4" << endl;
	cout << endl;

	list3.print();
	list3.printR();

	DList<int> list5;
	cout << "\n\n list 5 :: " << endl;
	cout << endl;
	for (size_t i = 0; i < 5; i++)
	{
		list5.AddTail(rand() % 10);
		list5.print();
		list5.printR();
		cout << endl;
	}

	DList<int> list6 = list5;
	cout << "\n\n copy of list 5 :: " << endl;
	cout << endl;
	for (size_t i = 0; i < 5; i++)
	{
		list6.AddTail(rand() % 10);
		list6.print();
		list6.printR();
		cout << endl;
	}
}
