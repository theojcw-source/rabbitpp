extern "C" int via(int);
int held();
int once();
int main() { return held() * 10 + via(1) + once(); }
