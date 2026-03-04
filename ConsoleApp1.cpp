
#include <stdio.h>

//int Add(int a, int b);

class KInfo
{
private:

	int age = 0;
	int hp = 0;
public:

	KInfo() { // constructor
		printf("constructor\n");
	}
	void PrintAge()
	{
		printf("%i\n", age);
	}


	void SetHp(int newHp);


	void SetAge(/*KInfo* this_,*/ int newAge);
		//{
		//	//(*i).age = newAge;
		//	/*this->*/age = newAge; //syntatical sugar
		//	/*printf("%i\n", (*this).age);*/
		//}

	virtual void Update()
	{
		hp += 1;
		printf("KInfo::Update\n");
	}

};

void KInfo::SetAge( int newAge)
{
	//(*i).age = newAge;
	this->age = newAge; //syntatical sugar
	/*printf("%i\n", (*i).age);*/
}

void KInfo::SetHp(int newHp)
{
	this->hp = newHp;
}

class KMyInfo : public KInfo
{
public:
	int mp = 0;
	KMyInfo() {
		printf("KMyInfo\n");
	}

	virtual void Update()
	{
		__super::Update(); //KInfo::Update(); 
		printf("KMyInfo::Update\n");
	}

};

int main()
{

	//int j = 1;
	//int* pj = &j;
	//int** ppj = &pj;

	//printf("%i, %i, %i, %p, %p, %p\n", j, *pj, **ppj, &j, pj, *ppj);

	////1,1,1, [5000}, [5000], [5000],


	//int j = 0;
	//int* pj = &j; //* symbol to declare a pointer
	//*pj;// dereference operator to get the value of the variable that pj is pointing to
	//3 * 4; //multiplication operator
	KMyInfo i;
	i.Update();
	KInfo* pi =(KInfo*)&i;
	pi->Update();
	i.SetAge(/*&i, */57);
	i.PrintAge();

	return 0; 
}

//int Add(int a, int b)
//{
//	int t = a + b;
//	return t;
//}
