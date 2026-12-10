#include <iostream>
#include <string>

using namespace std;

class SportsCar
{
private:
  string brand;
  string model;
  bool isEngineOn;
  int currentGear;
  int currentSpeed;
  string tyre;

public:
  SportsCar(string b, string m)
  {
    this->brand = b;
    this->model = m;
    isEngineOn = false;
    currentGear = 0;
    currentSpeed = 0;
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

    currentSpeed += 20;
    cout << "car is acclerated to " << currentSpeed << endl;
  }

  void shiftGear()
  {
    if (!isEngineOn)
    {
      cout << "engine is off , first start the engine" << endl;
      return;
    }
    currentGear += 1;
    cout << "current gear shifted to " << currentGear << endl;
  }

  void brake()
  {
    if (!isEngineOn)
    {
      cout << "engine is off , first start the engine" << endl;
      return;
    }

    currentSpeed -= 20;
    cout << "break applied, the current speed of the car is:" << currentSpeed << endl;
  }

  void stopEngine()
  {
    isEngineOn = false;
    currentGear = 0;
    currentSpeed = 0;
    cout << "engine is bnd" << endl;
  }
};

int main()
{
  SportsCar *myCar = new SportsCar("bmw", "m5g90");

  myCar->startEngine();
  myCar->accelerate(2);
  myCar->shiftGear();
  myCar->stopEngine();
  myCar->setTyre("CEAT");
  cout << "my sports car tyre is " << myCar->getTyre() << endl;
  return 0;
}
