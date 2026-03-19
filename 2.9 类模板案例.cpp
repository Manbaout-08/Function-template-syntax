//#include <iostream>
//using namespace std;
//#include "MyArray.hpp"
//
//void printIntArray(MyArray<int>& arr)
//{
//	for (int i = 0; i < arr.getSize(); i++)
//	{
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//} 
//
//void printPersonArray(MyArray<Person>& arr)
//{
//	for (int i = 0; i < arr.getSize(); i++)
//	{
//		cout << "name：" << arr[i].m_Name << " age：" << arr[i].m_Age << endl;
//	}
//}
//
//void test01()
//{
//	//MyArray<int> arr1(5);
//	//MyArray<int> arr2(arr1);
//	//arr1 = arr2;
//
//	//for(int i = 0; i < 5; i++)
//	//{
//	//	arr1.Push_Back(i);
//	//}
//
//	//cout << "arr1的元素为：";
//	//printIntArray(arr1);
//
//	//cout << "容量为：" << arr1.getCapacity() << endl;
//	//cout << "大小为：" << arr1.getSize() << endl;
//
//	MyArray<Person> arr2(10);
//
//	Person p1("Tom", 20);
//	Person p2("Jerry", 18);
//	Person p3("Mike", 30);
//	Person p4("Smith", 40);
//	Person p5("Rose", 28);
//
//	arr2.Push_Back(p1);
//	arr2.Push_Back(p2);
//	arr2.Push_Back(p3);
//	arr2.Push_Back(p4);
//	arr2.Push_Back(p5);
//
//	printPersonArray(arr2);
//}
//
//int main()
//{
//	test01();
//
//	system("pause");
//	return 0;
//
//}