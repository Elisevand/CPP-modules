#include <iostream>
#include <vector>
#include <deque>
#include <climits>
#include <cstdlib>
#include <ctime>

class PmergeMe {
    private:
        std::vector<int> _vector;
        std::deque<int> _deque;
    public:
        PmergeMe();
        PmergeMe(std::vector<int> vector, std::deque<int> deque);
        PmergeMe(const PmergeMe &);
        PmergeMe &operator=(const PmergeMe &);
        ~PmergeMe();

        void compute_vector(char *arguments[], int ac);
        void compute_deque(char *arguments[], int ac);
};