#include <iostream>
using namespace std;

enum class VehicleType { TwoWheeler, Car, Bus };

constexpr long long TWO_WHEELER_RATE_PAISE = 1500;
constexpr long long CAR_RATE_PAISE = 3000;
constexpr long long BUS_RATE_PAISE = 6000;
constexpr int SURCHARGE_PERCENT = 25;
constexpr long long MINIMUM_BALANCE_PAISE = 10000;

constexpr long long hourlyRatePaise(VehicleType type)
{
    switch (type)
    {
        case VehicleType::TwoWheeler: return TWO_WHEELER_RATE_PAISE;
        case VehicleType::Car: return CAR_RATE_PAISE;
        case VehicleType::Bus: return BUS_RATE_PAISE;
    }
    return 0;
}

int main()
{
    cout << "Two-wheeler rate: " << hourlyRatePaise(VehicleType::TwoWheeler) << " paise\\n";
    cout << "Car rate: " << hourlyRatePaise(VehicleType::Car) << " paise\\n";
    cout << "Bus rate: " << hourlyRatePaise(VehicleType::Bus) << " paise\\n";
    cout << "Surcharge: " << SURCHARGE_PERCENT << "%\\n";
    cout << "Minimum balance: " << MINIMUM_BALANCE_PAISE << " paise\\n";
    return 0;
}
