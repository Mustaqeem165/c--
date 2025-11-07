#include<iostream>
using namespace std;
int main()
{
    int day,mealtime , food;
    cout<<" Enter the day Monday ||  Tuesday  ";
    cin>>day;
    switch(day)
    {
        case 1 :
        cout<<" \n Monday "<<" \n Enter the meal time Morning & Afternoon & Evening "; 
        cin>>mealtime;
        switch (mealtime){
        case 1 :
        cout<<" \n morning ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch (food)
        {
        case 1:
        cout<<" \n Aloo parada ";
        break;
        case 2: 
        cout<<" \n nan chana ";
        break;
        default: 
        cout<<" \n Enter the valid number of food ";
        }
        break;
        case 2 :
        cout<<" afternoon ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch(food)
        {
            default:
            cout<<" \n Food not available due to Ramdan ";
        }
        break;
        case 3 :
        cout<<" Evening  ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch(food)
        {
            case 1:
        cout<<" \n matan ";
        break;
        case 2: 
        cout<<" \n bief ";
        break;
        default: 
        cout<<" \n Enter the valid number of food ";
        }
        break;
        default:
        cout<<" \n Enter the valid number of time ";
        }
        break;
        case 2: 
        cout<<" Tuesday "<< " \n Enter the meal time Morning & Afternoon & Evening: ";
        cin>>mealtime;
        switch (mealtime){
        case 1 :
        cout<<" \n morning ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch (food)
        {
        case 1:
        cout<<" \n Aloo parada ";
        break;
        case 2: 
        cout<<" \n nan chana ";
        break;
        default: 
        cout<<" \n Enter the valid number of food  ";
        }
        break;
        case 2:
        cout<<" afternoon ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch(food)
        {
            default:
            cout<<" \n Food not available due to Ramdan " ;
        }
        break;
        case 3 :
        cout<<" Evening  ";
        cout<<" \n What you want to eat ";
        cin>>food;
        switch(food)
        {
            case 1:
        cout<<" \n matan ";
        break;
        case 2: 
        cout<<" \n bief ";
        break;
        default: 
        cout<<" \n Enter the valid number of food ";
        }
        break;
        default:
        cout<<" \n Enter the valid number of time ";
        }
        break;
        default:
        cout<<" Enter the valid number of day ";
    }
return 0;
}