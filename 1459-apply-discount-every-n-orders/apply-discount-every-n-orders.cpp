class Cashier {
public:
int n, discount, count;
vector<int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;
        price.resize(201);
        for(int i = 0; i < products.size(); ++i) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++count;
        double t = 0;
        for(int i = 0; i < product.size(); ++i) {
            t += price[product[i]] * amount[i];
        }
        if(count % n == 0) t = t * (100 - discount) / 100.0;
        return t;
    }
};