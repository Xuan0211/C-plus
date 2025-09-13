class Function {
	public: 
		virtual double operator() (double x) const = 0;
		/*virtual 关键字：这表明该函数是虚函数，意味着它可以在派生类中被重写（override）。
		在基类中声明为virtual的函数使得派生类可以根据需要提供特定版本的实现，这是多态的一种表现形式。
		当通过基类的指针或引用调用这个函数时，将会根据对象的实际类型来调用相应的函数实现，
		这个过程称为动态绑定或后期绑定（late binding）。*/ 
		virtual double 

};