#pragma once

// Write a class that is templated by three generic types
template <typename T1, typename T2, typename T3>
class Generic
{
private:
	// Give your class three non-static data members — one of each of the generic types
	T1 t1;
	T2 t2;
	T3 t3;
	// Give your class a static data member that is suitable for counting
	static int counter;
public: 
	// Write a constructor for your class that takes three arguments — one of each of the generic types — all as constant
	// references and copies then to its members.Increment your counter
	Generic::Generic(const T1& t1, const T2& t2, const T3& t3), t1(t1), t2(t2), t3(t3)
	{
		Generic::counter++;
	};

	// Write a constructor for your class that takes three arguments — one of each of the generic types — as rvalues and
	// moves them to its members. Increment your counter
	Generic::Generic(const T1& t1, const T2& t2, const T3& t3)
	{

	}

	// Write a constructor for your class that takes one argument—a tuple6 of three values. The types inside the tuple
	// should be the three generic types of the class. Copy / Move the members of the tuple to the members of your
	// class—depending on how you accept the tuple as argument.Increment your counter.

	// Read yourself how to use structured bindings in C++, and change your constructor from above to use structured bindings

};
