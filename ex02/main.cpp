#include <iostream>
#include <list>
#include <string>
#include "MutantStack.hpp"

int main() {
	// 1. MutantStack 생성 및 데이터 삽입
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	// 2. 정방향 반복자 테스트 (Subject 예시와 동일)
	std::cout << "--- [1] Forward Iterator ---" << std::endl;
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	while (it != ite) {
		std::cout << *it << " ";
		++it;
	}
	std::cout << "\n" << std::endl;

	// 3. 역방향 반복자 테스트 (rbegin, rend)
	std::cout << "--- [2] Reverse Iterator ---" << std::endl;
	MutantStack<int>::reverse_iterator rit = mstack.rbegin();
	MutantStack<int>::reverse_iterator rite = mstack.rend();
	while (rit != rite) {
		std::cout << *rit << " ";
		++rit;
	}
	std::cout << "\n (Expected: 0 737 5 3 17 5)\n" << std::endl;

	// 4. 상수 반복자 테스트 (Const Iterator)
	std::cout << "--- [3] Const Iterator ---" << std::endl;
	const MutantStack<int> const_mstack(mstack);
	MutantStack<int>::const_iterator cit = const_mstack.cbegin();
	MutantStack<int>::const_iterator cite = const_mstack.cend();
	while (cit != cite) {
		// *cit = 42; // 이 주석을 해제하면 컴파일 에러가 발생해야 정상 (상수니까요!)
		std::cout << *cit << " ";
		++cit;
	}
	std::cout << "\n" << std::endl;

	// 5. std::list와 비교 (핵심 요구사항)
	std::cout << "--- [4] Comparison with std::list ---" << std::endl;
	std::list<int> l;
	l.push_back(5);
	l.push_back(17);
	l.push_back(3);
	l.push_back(5);
	l.push_back(737);
	l.push_back(0);

	std::list<int>::iterator lit = l.begin();
	std::list<int>::iterator lite = l.end();
	std::cout << "List output:   ";
	while (lit != lite) {
		std::cout << *lit << " ";
		++lit;
	}
	std::cout << "\nMstack output: ";
	it = mstack.begin();
	while (it != mstack.end()) {
		std::cout << *it << " ";
		++it;
	}
	std::cout << "\n(Both should be identical)" << std::endl;

	// 6. std::stack 복사 가능 여부 확인
	std::stack<int> s(mstack);
	std::cout << "\n--- [5] Stack compatibility check ---" << std::endl;
	std::cout << "Stack size from MutantStack: " << s.size() << std::endl;

	return 0;
}