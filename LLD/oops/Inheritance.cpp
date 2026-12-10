#include <iostream>
#include <string>

using namespace std;

class Car
{
private:
  string brand;
  string model;
  bool isEngineOn;
  string tyre;

public:
  Car(string b, string m)
  {
    this->brand = b;
    this->model = m;
    isEngineOn = false;
    tyre = "MRF";
  }

  // getter & setter

  string getTyre()
  {
    return this->tyre;
  }

  void setTyre(string newTyre)
  {
    tyre = newTyre;
  }

  void startEngine()
  {
    isEngineOn = true;
    cout << "engine of the car is on" << endl;
  }

  void accelerate(int n)
  {
    if (!isEngineOn)
    {
      cout << "engine is off , first start the engine" << endl;
      return;
    }
    cout << " car is accelerated by :" << n;
  }

  void shiftGear()
  {
    if (!isEngineOn)
    {
      cout << "engine is off , first start the engine" << endl;
      return;
    }
  }

  void brake()
  {
    if (!isEngineOn)
    {
      cout << "engine is off , first start the engine" << endl;
      return;
    }
  }

  void stopEngine()
  {
    isEngineOn = false;
    cout << "engine is bnd" << endl;
  }
};

class ManualCar : public Car
{
private:
  int changeGear;

public:
  ManualCar(string b, string m) : Car(b, m)
  {
    this->changeGear = 1;
  }

  void showSpeed()
  {
    changeGear += 1;
    cout << "the currnt gear of car is :" << changeGear << endl;
  }
};

class ElectricCar : public Car
{
private:
  int batteryPercentage;

public:
  ElectricCar(string b, string m) : Car(b, m)
  {
    this->batteryPercentage = 100;
  }

  void showBattery()
  {
    cout << "battery percentage is :" << batteryPercentage << endl;
  }
};

int main()
{
  cout << "=== Manual Car Demo ===" << endl;
  ManualCar mCar("Rolls-Royace", "Phantom");

  // Engine band hai toh actions check kar lete hain
  mCar.accelerate(20);
  mCar.shiftGear();

  // Engine start karke normal flow test karte hain
  mCar.startEngine();
  mCar.accelerate(20);
  mCar.shiftGear();
  mCar.showSpeed(); // current gear badhakar 2 karega aur print karega

  // Tyre getter & setter test
  cout << "Current tyre: " << mCar.getTyre() << endl;
  mCar.setTyre("Apollo");
  cout << "Updated tyre: " << mCar.getTyre() << endl;

  mCar.brake();
  mCar.stopEngine();

  cout << "\n=== Electric Car Demo ===" << endl;
  ElectricCar eCar("Rolls-Royace", "Spectre");

  eCar.startEngine();
  eCar.accelerate(40);
  eCar.showBattery();
  eCar.brake();
  eCar.stopEngine();

  return 0;
}
