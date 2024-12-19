#pragma once
#include<iostream>
#include<vector>
using namespace std;
class VehicleManager {
private:
    struct Vehicle {
        string type;
        int speed;
        Vehicle(string t, int s) : type(t), speed(s) {}
        bool isStopped() const {
            return speed == 0;
        }
        void display() const {
            cout << type << ": Speed = " << speed << (isStopped() ? " (Stopped)" : "") << endl;
        }
    };
    vector<Vehicle> vehicles;
    int generateRandomNumber(int min, int max) {
        return rand() % (max - min + 1) + min;
    }
public:
    VehicleManager() {
        srand(time(0));
    }
    void initializeVehicles(int count) {
        string vehicleTypes[] = { "Bike", "Car", "Plane" };
        for (int i = 0; i < count; ++i) {
            string type = vehicleTypes[generateRandomNumber(0, 2)];
            int speed = generateRandomNumber(0, 100);
            vehicles.emplace_back(type, speed);
        }
    }
    void modifySpeeds() {
        for (auto& vehicle : vehicles) {
            int speedChange = generateRandomNumber(-20, 20);
            vehicle.speed = max(0, vehicle.speed + speedChange);
        }
    }
    void displayVehicles() const {
        cout << "Vehicles and their speeds:\n";
        for (const auto& vehicle : vehicles) {
            vehicle.display();
        }
    }
    void displayAverageSpeed() const {
        int totalSpeed = 0;
        int movingCount = 0;

        for (const auto& vehicle : vehicles) {
            if (!vehicle.isStopped()) {
                totalSpeed += vehicle.speed;
                ++movingCount;
            }
        }

        if (movingCount > 0) {
            cout << "\nAverage speed of moving vehicles: "
                << totalSpeed / movingCount << endl;
        }
        else {
            cout << "\nNo vehicles are currently moving.\n";
        }
    }
};
