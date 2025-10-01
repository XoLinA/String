#pragma once
class MyString
{
public: //для s1.MyStrCmp(s1.str, s2.str);
	char* str;
	int length;

public:

	MyString();
	MyString(int length);
	MyString(const char* s);
	~MyString();
	void Input();
	void MyStrcpy(MyString& obj);
	bool MyStrStr(const char* str);
	int MyChr(char c);
	int MyStrLen();
	void MyStrCat(MyString& b);
	int MyStrCmp(const char* s1, const char* s2);

	void MyDelChr(char c);

	void Print();
};