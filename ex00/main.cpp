#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main()
{
	std::cout << "--- Test with std::vector<int> ---" << std::endl;
	std::vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);

	try {
		std::cout << "Found: " << *easyfind(v, 10) << std::endl;
		std::cout << "Found: " << *easyfind(v, 20) << std::endl;
		std::cout << "Found: " << *easyfind(v, 30) << std::endl;
		std::cout << "Found: " << *easyfind(v, 40) << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n--- Test with std::list<int> ---" << std::endl;
	std::list<int> l;
	l.push_back(10);
	l.push_back(20);
	l.push_back(30);

	try {
		std::cout << "Found: " << *easyfind(l, 10) << std::endl;
		std::cout << "Found: " << *easyfind(l, 20) << std::endl;
		std::cout << "Found: " << *easyfind(l, 30) << std::endl;
		std::cout << "Found: " << *easyfind(l, 40) << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n--- Test with std::vector<char> ---" << std::endl;
	std::vector<char> vc;
	vc.push_back('a');
	vc.push_back('b');
	vc.push_back('c');

	try {
		std::cout << "Found: " << *easyfind(vc, 'a') << std::endl;
		std::cout << "Found: " << *easyfind(vc, 'b') << std::endl;
		std::cout << "Found: " << *easyfind(vc, 'c') << std::endl;
		std::cout << "Found: " << *easyfind(vc, 'd') << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n--- Test with std::list<char> ---" << std::endl;
	std::list<char> lc;
	lc.push_back('a');
	lc.push_back('b');
	lc.push_back('c');

	try {
		std::cout << "Found: " << *easyfind(lc, 'a') << std::endl;
		std::cout << "Found: " << *easyfind(lc, 'b') << std::endl;
		std::cout << "Found: " << *easyfind(lc, 'c') << std::endl;
		std::cout << "Found: " << *easyfind(lc, 'd') << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}


	std::cout << "--- Test with const std::vector<int> ---" << std::endl;
	std::vector<int> v_raw;
	v_raw.push_back(10);
	v_raw.push_back(20);
	v_raw.push_back(30);
	const std::vector<int>& v_con = v_raw;

	try {
		std::cout << "Found: " << *easyfind(v_con, 10) << std::endl;
		std::cout << "Found: " << *easyfind(v_con, 20) << std::endl;
		std::cout << "Found: " << *easyfind(v_con, 30) << std::endl;
		std::cout << "Found: " << *easyfind(v_con, 40) << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Catch: " << e.what() << std::endl;
	}

	std::cout << "\n--- Test with const std::list<int> ---" << std::endl;
	std::list<int> l_raw;
	l_raw.push_back(10);
	l_raw.push_back(20);
	l_raw.push_back(30);
	const std::list<int>& l_con = l_raw;

	try {
		std::cout << "Found: " << *easyfind(l_con, 10) << std::endl;
		std::cout << "Found: " << *easyfind(l_con, 20) << std::endl;
		std::cout << "Found: " << *easyfind(l_con, 30) << std::endl;
		std::cout << "Found: " << *easyfind(l_con, 40) << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n--- Test with const std::vector<char> ---" << std::endl;
	std::vector<char> vc_raw;
	vc_raw.push_back('a');
	vc_raw.push_back('b');
	vc_raw.push_back('c');
	const std::vector<char>& vc_con = vc_raw;

	try {
		std::cout << "Found: " << *easyfind(vc_con, 'a') << std::endl;
		std::cout << "Found: " << *easyfind(vc_con, 'b') << std::endl;
		std::cout << "Found: " << *easyfind(vc_con, 'c') << std::endl;
		std::cout << "Found: " << *easyfind(vc_con, 'd') << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n--- Test with const std::list<char> ---" << std::endl;
	std::list<char> lc_raw;
	lc_raw.push_back('a');
	lc_raw.push_back('b');
	lc_raw.push_back('c');
	const std::list<char>& lc_con = lc_raw;

	try {
		std::cout << "Found: " << *easyfind(lc_con, 'a') << std::endl;
		std::cout << "Found: " << *easyfind(lc_con, 'b') << std::endl;
		std::cout << "Found: " << *easyfind(lc_con, 'c') << std::endl;
		std::cout << "Found: " << *easyfind(lc_con, 'd') << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	return 0;
}