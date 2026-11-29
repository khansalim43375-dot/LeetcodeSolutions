class ParkingSystem {
public:
    int space[4];

    ParkingSystem(int big, int medium, int small) {
        space[1] = big;
        space[2] = medium;
        space[3] = small;
    }

    bool addCar(int carType) {
        if(space[carType] > 0) {
            space[carType]--;
            return true;
        }

        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna