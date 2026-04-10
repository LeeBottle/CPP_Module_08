#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP
#include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{
public:
	MutantStack ( void );
	~MutantStack ( void );
	MutantStack( const MutantStack& other );
	MutantStack& operator=( const MutantStack& other );

	typedef typename std::stack<T>::container_type::iterator iterator;
	typedef typename std::stack<T>::container_type::const_iterator const_iterator;
	typedef typename std::stack<T>::container_type::reverse_iterator reverse_iterator;
	typedef typename std::stack<T>::container_type::const_reverse_iterator const_reverse_iterator;

	iterator begin();	//목록에서 첫 번째 요소의 주소를 지정하는 반복기를 반환합니다.
	iterator end();		//목록에서 마지막 요소 다음에 나오는 위치의 주소를 지정하는 반복기를 반환합니다.

	const_iterator cbegin() const;	//목록에서 첫 번째 요소의 주소를 지정하는 const 반복기를 반환합니다.
	const_iterator cend() const;	//목록에서 마지막 요소 다음에 나오는 위치의 주소를 지정하는 const 반복기를 반환합니다.

	reverse_iterator rbegin();		//역방향 목록에서 첫 번째 요소의 주소를 지정하는 반복기를 반환합니다.
	reverse_iterator rend();		//역방향 목록에서 마지막 요소 다음에 나오는 위치의 주소를 지정하는 반복기를 반환합니다.

	const_reverse_iterator crbegin() const;	//역방향 목록에서 첫 번째 요소의 주소를 지정하는 const 반복기를 반환합니다.
	const_reverse_iterator crend() const;	//역방향 목록에서 마지막 요소 다음에 나오는 위치의 주소를 지정하는 상수 반복기를 반환합니다.
};

# include "MutantStack.tpp"

#endif


//learn.microsoft.com

//https://en.cppreference.com/w/cpp/named_req/Container
//https://en.cppreference.com/w/cpp/iterator/iterator.html
