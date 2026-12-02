#include "easyfind.hpp"
#include <vector>
#include <iostream>
#include <list>

int main()
{
    std::cout << "********** Test with vector **********" << std::endl;
    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    std::cout << "Vector: ";
    for (std::vector<int>::iterator it = vec.begin(); it != vec.end(); it++)
        std::cout << *it << " ";
    std::cout << std::endl;
    std::cout << "- Test with an existing value: " << *easyfind(vec, 3) << std::endl;
    try
    {
        std::cout << *easyfind(vec, 6) << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "- Test with a non-existing value: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    std::cout << "********** Test with list **********" << std::endl;
    std::list<int> list;
    list.push_back(7);
    list.push_back(45);
    list.push_back(23);
    list.push_back(12);
    list.push_back(9);
    std::cout << "List: ";
    for (std::list<int>::iterator it = list.begin(); it != list.end(); it++)
        std::cout << *it << " ";
    std::cout << std::endl;
    std::cout << "- Test with an existing value: " << *easyfind(list, 45) << std::endl;
    try
    {
        std::cout << *easyfind(list, 100) << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "- Test with a non-existing value: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    std::cout << "********** Test double occurrence **********" << std::endl;
    std::vector<int> dup;
    dup.push_back(1);
    dup.push_back(2);
    dup.push_back(2);
    dup.push_back(3);
    std::cout << "Vector: ";
    for (std::vector<int>::iterator it = dup.begin(); it != dup.end(); it++)
        std::cout << *it << " ";
    std::cout << std::endl;
    std::cout << "- Test with 2: " << *easyfind(dup, 2) << " at index " << (easyfind(dup, 2) - dup.begin()) << std::endl;
    return 0;
}