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

template< class T >
Vec< List<T>* > balanced_move(Vec< List<T>* > v, size_t k) {
	size_t total = size(v);
	size_t vec = (total % k == 0) ? total / k : total / k + 1;
	Vec< List<int>* > res;
	res.data = new List<int>*[vec];        //если исключение, то выход из функции, оригиналы не поменяются
	res.s = vec;
	res.cap = vec;
	


	delete[] v.data;
	v.data = nullptr;
	return res;
}

