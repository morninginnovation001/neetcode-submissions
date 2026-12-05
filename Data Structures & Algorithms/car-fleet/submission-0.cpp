
class Solution {
public:
    int carFleet(int target, vector<int>& position,
                     vector<int>& speed) {

                             int n = position.size();

                                     vector<pair<int, int>> cars;

                                             // Store position and speed
                                                     for (int i = 0; i < n; i++) {
                                                                 cars.push_back({position[i], speed[i]});
                                                                         }

                                                                                 // Sort by position in descending order
                                                                                         sort(cars.rbegin(), cars.rend());

                                                                                                 stack<double> st;

                                                                                                         for (auto &car : cars) {

                                                                                                                     double time = (double)(target - car.first)
                                                                                                                                               / car.second;

                                                                                                                                                           // New fleet
                                                                                                                                                                       if (st.empty() || time > st.top()) {
                                                                                                                                                                                       st.push(time);
                                                                                                                                                                                                   }

                                                                                                                                                                                                               // Otherwise, car joins the fleet ahead
                                                                                                                                                                                                                       }

                                                                                                                                                                                                                               return st.size();
                                                                                                                                                                                                                                   }
                                                                                                                                                                                                                                   };
                                                                                                                                                                                                                                   