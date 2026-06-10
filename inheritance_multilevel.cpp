#include<iostream>
class base{
    protected:
        int m_id;
    public:
       
        base(): m_id(0){
            std::cout<<"base\n";
        }
        int getid()const{return m_id;}

    
};
class derived:public base{
    protected:
        double m_cost;
    public:
        derived():m_cost(0){
            std::cout<<" derived\n";
        }
        
        double getcost()const{
            return m_cost;
        }
    };
    class secondderived:public derived{
        protected: 
            int m_distance;
        public: 
        void setvalue(int x){
            m_id=x;
        }
            
        secondderived(){
                std::cout<<"second derived\n";
            }
            
    };
int main(){
    std::cout<<"instantiating base class\n";
    base b;
    std::cout<<"instantiating derived \n";
    derived d;
    std::cout<<"constructing secondderived\n";
    secondderived sd;
    sd.setvalue(2);
    return 0;
}