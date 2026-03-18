template< class T >
struct List {
	T val;
	List<T>* next;
};

template< class T >
struct Vec {
	T* data;
	size_t s, cap;
};

template< class T >
size_t size(Vec< List<T>* > v) {
	size_t res = 0;
	for (size_t i = 0; i < v.s; ++i) {
		List<T>* curr = v.data[i];
		while (curr) {
			++res;
			curr = curr->next;
		}
	}
	return res;
}

