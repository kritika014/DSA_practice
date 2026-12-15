class ParkingSystem {
    int bigspace, midspace, smallspace;

public:
    ParkingSystem(int big, int medium, int small) {
        bigspace = big;
        midspace = medium;
        smallspace = small;
    }

    bool addCar(int carType) {
        if (carType == 1) {
            // bigcarr
            if (bigspace > 0) {
                bigspace--;
                return true;
            } else {
                return false;
            }
        }

        if (carType == 2) {
            // bigcarr
            if (midspace > 0) {
                midspace--;
                return true;
            } else {
                return false;
            }
        }

        if (carType == 3) {
            // bigcarr
            if (smallspace > 0) {
                smallspace--;
                return true;
            } else {
                return false;
            }
        }
        return false;
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */