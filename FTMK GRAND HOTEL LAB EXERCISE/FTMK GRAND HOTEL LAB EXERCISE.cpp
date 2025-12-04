// LabTest1 (with repetition & function)

#include <iostream>
#include <iomanip>

using namespace std;

//Prototype Declaration
float getPrice(int RoomT);
float calculateDiscount(int Nig_num, int sub_Total);
float applyPromo(int Promo_apply);
void displayMessage(float Finaltotal);
void displaySummary(float& Price, int& Nig_num, float& sub_Total, float& Discount_1, float& Discount_2, float& Dis_Num, float& Finaltotal);

int main()
{
    float price = 0.0, Discount1 = 0.00, Discount2 = 0.00, DiscountNum = 0.00, Subtotal = 0.00, FinalTotal = 0.0;
    int RoomType, NightNum;
    char apply, AddOn;

    cout << setfill('=') << setw(50) << "=" << endl;
    cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM" << endl;
    cout << setfill('=') << setw(50) << "=" << endl;

    cout << "1. Standard Room - RM 150.00 per night" << endl;
    cout << "2. Deluxe Room   - RM 200.00 per night" << endl;
    cout << "3. Suite Room    - RM 300.00 per night" << endl;

    cout << setfill('-') << setw(50) << "-" << endl;

    do {

        //Enter room type
        cout << "Enter room type (1-3): ";
        cin >> RoomType;

        //Enter number of night
        cout << "\nEnter number of night:";
        cin >> NightNum;


        //Price of each room
        if (RoomType == 1)
        {
            cout << "\nYou selected Standard Room." << endl;

        }

        else if (RoomType == 2)
        {
            cout << "\nYou selected Deluxe Room." << endl;

        }

        else if (RoomType == 3)
        {
            cout << "\nYou selected Suite Room." << endl;

        }

        else
        {
            cout << "Invalid number." << endl;
        }

        price = getPrice(RoomType);

        //Ask if there is any promo code

        cout << "\nDo you have a promo code? (Y for Yes / N for No):";
        cin >> apply;

        //Calculate subtotal before discount
        Subtotal = price * NightNum;

        //Discount based on the number of night
        Discount1 = calculateDiscount(NightNum, Subtotal);
        if (NightNum <= 2)
        {
            Discount1 = 0.00;
        }

        else if (NightNum >= 3 && NightNum <= 5)
        {
            Discount1 = 0.05;

        }

        else if (NightNum > 5)
        {
            Discount1 = 0.10;

        }


        //Discount if there is any promo code
        Discount2 = applyPromo(apply);

        //Calculate discount amount
        DiscountNum = Subtotal * (Discount1 + Discount2);

        //Calculate final total
        FinalTotal = Subtotal - DiscountNum;

        //Display booking summary
        displaySummary(price, NightNum, Subtotal, Discount1, Discount2, DiscountNum, FinalTotal);

        //Display different comment based on the amount of final total
        displayMessage(FinalTotal);

        cout << setfill('=') << setw(50) << "=";

        //Repetition for customer who want to make more booking
        cout << "\nDo you want to make an add-on booking? (Y for Yes/ N for No) : ";
        cin >> AddOn;
    } while (AddOn == 'Y' || AddOn == 'y');

    return 0;
}

//function 1 (a)
float getPrice(int RoomT)
{
    float result;

    if (RoomT == 1)
        result = 150.00;

    else if (RoomT == 2)
        result = 200.00;

    else if (RoomT == 3)
        result = 300.00;

    else
        result = 0.00;

    return result;
}

//function 2 (b)
float calculateDiscount(int Nig_num, int sub_Total)
{
    float result;

    if (Nig_num <= 2)
    {
        result = sub_Total * 0.00;
    }

    else if (Nig_num >= 3 && Nig_num <= 5)
    {
        result = sub_Total * 0.05;

    }

    else if (Nig_num > 5)
    {
        result = sub_Total * 0.10;

    }
    return result;
}

//function 3 (d)
float applyPromo(int PromoApply)
{
    float result;

    if (PromoApply == 'Y' || PromoApply == 'y')
    {
        result = 0.10;
    }
    return result;
}

//function 4 (e)
void displayMessage(float Finaltotal)
{

    if (Finaltotal >= 1200) {
        cout << "\nVIP CUSTOMER: You are eligible for free airport transfer." << endl;
    }

    else if (Finaltotal < 300) {
        cout << "\nEnjoy your vacation." << endl;
    }

    else
    {
        cout << "\nThank you for booking with FTMK Grand Hotel." << endl;
    }
}

//function 5 (f)
void displaySummary(float& Price, int& Nig_num, float& sub_Total, float& Discount_1, float& Discount_2, float& Dis_Num, float& Finaltotal)
{
    cout << setfill('-') << setw(30) << "BOOKING SUMMARY" << setfill('-') << setw(20) << "-";
    cout << setprecision(2) << fixed;
    cout << "\nPrice per night : RM " << Price << endl;
    cout << "Night Stayed : " << Nig_num << endl;
    cout << "Subtotal : RM" << sub_Total << endl;
    cout << "Discount (" << ((Discount_1 + Discount_2) * 100) << "%): RM" << Dis_Num << endl;

    cout << setfill('-') << setw(50) << "-";
    cout << "\nFinal Total : RM" << Finaltotal << endl;
    cout << setfill('-') << setw(50) << "-";
}
