class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> states;
        states.insert(0);

        for (int i = 0; i < presses; i++) {
            unordered_set<int> next;

            for (int state : states) {
                for (int b = 0; b < 4; b++) {
                    int mask = 0;

                    for (int j = 0; j < n; j++) {
                        bool flip = false;

                        if (b == 0) flip = true;
                        if (b == 1 && j % 2 == 0) flip = true;
                        if (b == 2 && j % 2 == 1) flip = true;
                        if (b == 3 && j % 3 == 0) flip = true;

                        if (flip)
                            mask |= (1 << j);
                    }

                    next.insert(state ^ mask);
                }
            }

            states = next;
        }

        return states.size();
    }
};