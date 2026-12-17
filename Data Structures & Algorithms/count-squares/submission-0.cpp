class CountSquares {
public:
    vector<pair<int,int>> v;
    map<pair<int,int>, int> freq;

    CountSquares() {
        v.resize(0);
    }

    void add(vector<int> point) {
        pair<int,int> p;

        p.first = point[0];
        p.second = point[1];

        v.push_back(p);
        freq[p]++;
    }

    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];
        int ans = 0;

        for(int i = 0; i < v.size(); i++){
            if(v[i].first != x || v[i].second == y)
                continue;

            int d = abs(v[i].second - y);

            ans += freq[{x+d, y}]
                 * freq[{x+d, v[i].second}];

            ans += freq[{x-d, y}]
                 * freq[{x-d, v[i].second}];
        }

        return ans;
    }
};