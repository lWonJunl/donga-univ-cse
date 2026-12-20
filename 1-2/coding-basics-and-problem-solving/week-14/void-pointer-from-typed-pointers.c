#include <stdio.h>

int main()
{
	int* m_int;
	float* m_float;
	double* m_double;
	char* m_char;
	void* mp;

	mp = m_int;
	mp = m_float;
	mp = m_double;
	mp = m_char;
}
