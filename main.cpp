#include <cstddef>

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
	Vec< List<T>* > res;
	res.data = new List<T>*[vec];        //если исключение, то выход из функции, оригиналы не поменяются
	res.s = vec;
	res.cap = vec;
	
for (size_t i = 0; i < vec; ++i) {
        res.data[i] = nullptr;
    }
    
    size_t current_idx = 0;
    size_t count_in_current = 0;
    
    for (size_t i = 0; i < v.s; ++i) {
        List<T>* curr = v.data[i];
        
        while (curr) {
            List<T>* next_node = curr->next;
            curr->next = nullptr;
            
            if (!res.data[current_idx]) {
                res.data[current_idx] = curr;
            } else {
                List<T>* tail = res.data[current_idx];
                while (tail->next) {
                    tail = tail->next;
                }
                tail->next = curr;
            }
            
            ++count_in_current;
            
            if (count_in_current == k) {
                ++current_idx;
                count_in_current = 0;
            }
            
            curr = next_node;
        }
    }

	delete[] v.data;
	v.data = nullptr;
	return res;
}

int main() {}