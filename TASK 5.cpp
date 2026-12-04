#include<iostream>
using namespace std;
class counter
{
	private: 
	        int count;
	public:
		counter()
		{
			count = 0;
		}
		void increase()
		{
			count++;
		}
		void decrease()
		{
			count--;
		}
		int getcount()
		{
			return count;
		}
};

int main()
{
	counter c;
	c.increase();
	c.increase();
	c.increase();
	cout<<"Count = "<<c.getcount()<<endl;
	c.decrease();
	cout<<"Count = "<<c.getcount()<<endl;
	return 0;
}
