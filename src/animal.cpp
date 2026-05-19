module;

#include <iostream>

export module animal;



export class Animal{
	public:
		virtual void action(){
			std::cout<<"The animal is doing something?"<<std::endl;
		}
		virtual void Animaltype( std::string type)=0;
};

export class Dog: public Animal{
	public:
	void action() override{
		std::cout<<"Dog is eating"<<std::endl;
	}
	void Animaltype(std::string type) override{
		std::cout<<"This animal is of type: "<<type<<std::endl;
	}
	void howl(){
		std::cout<<"OUHHHHHHHHHHHH!!"<<std::endl;
	}
	
};
export class Wolf: public Dog{
	public:
		void action() override{
			std::cout<<"Wolf is running"<<std::endl;
		};
		
};

