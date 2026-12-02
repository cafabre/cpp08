#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
	std::cout << "********** Subject test **********" << std::endl;
	{
		MutantStack<int> mstack;
		mstack.push(5);
		mstack.push(17);

		std::cout << "mstack : " << std::endl;
		for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << " " << std::endl;
		std::cout << std::endl;

		std::cout << "mstack top : " << mstack.top() << std::endl;

		mstack.pop();
		std::cout << "mstack size after pop : " << mstack.size() << std::endl;

		mstack.push(3);
		mstack.push(5);
		mstack.push(737);
		mstack.push(0);
		
        std::cout << std::endl <<"mstack after push : " << std::endl;
        MutantStack<int>::iterator it = mstack.begin();
		MutantStack<int>::iterator ite = mstack.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << std::endl;
			++it;
		}
        std::cout << std::endl;

		std::stack<int> s(mstack);
		std::cout << "copied stack size: " << s.size() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "********** Same logic with std::list **********" << std::endl;
	{
		std::list<int> lst;
		lst.push_back(5);
		lst.push_back(17);

		std::cout << "list : " << std::endl;
		for (std::list<int>::iterator it = lst.begin(); it != lst.end(); ++it)
			std::cout << *it << " " << std::endl;
		std::cout << std::endl;

		std::cout << "list top : " << lst.back() << std::endl;

		lst.pop_back();
		std::cout << "list size after pop : " << lst.size() << std::endl;

		lst.push_back(3);
		lst.push_back(5);
		lst.push_back(737);
		lst.push_back(0);

		std::cout << std::endl << "list after push : " << std::endl;
		std::list<int>::iterator it = lst.begin();
		std::list<int>::iterator ite = lst.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << std::endl;
			++it;
		}
		std::cout << std::endl;

        std::list<int> s(lst);
		std::cout << "copied list size: " << s.size() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "********** Iterators **********" << std::endl;
	{
		MutantStack<int> mstack;
		mstack.push(1);
		mstack.push(2);
		mstack.push(3);
		const MutantStack<int> &cmstack = mstack;

		std::cout << "mstack : " << std::endl;
		for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << " " << std::endl;
		std::cout << std::endl;

		std::cout << "mstack reverse : " << std::endl;
		for (MutantStack<int>::reverse_iterator rit = mstack.rbegin(); rit != mstack.rend(); ++rit)
			std::cout << *rit << " " << std::endl;
		std::cout << std::endl;

		std::cout << "mstack const : " << std::endl;
		for (MutantStack<int>::const_iterator it = cmstack.begin(); it != cmstack.end(); ++it)
			std::cout << *it << " " << std::endl;
		std::cout << std::endl;

		std::cout << "mstack const reverse : " << std::endl;
		for (MutantStack<int>::const_reverse_iterator rit = cmstack.rbegin(); rit != cmstack.rend(); ++rit)
			std::cout << *rit << " " << std::endl;
		std::cout << std::endl;
	}

	return 0;
}
