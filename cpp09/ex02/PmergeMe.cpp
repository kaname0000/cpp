#include "PmergeMe.hpp"

typedef std::vector<unsigned int> vec;
typedef std::deque<unsigned int> deq;
int compCount;

vec generateJacobSequences(unsigned int n)
{
    vec seq;
    seq.push_back(1); 
    seq.push_back(3); 
    
    while (seq.back() < n)
    {
        unsigned int next_val = seq[seq.size() - 1] + 2 * seq[seq.size() - 2];
        seq.push_back(next_val);
    }
    return seq;
}

void binaryInsertLimited(vec &container,unsigned int value, int rightRange)
{
    int left = 0;
    int right = rightRange;

    while (left < right)
    {
        compCount++;
        int mid = left + ( right -left ) / 2;
        vec::iterator it = container.begin();
        std::advance(it, mid);

        if (*it < value)
            left = mid + 1;
        else
            right = mid;
    }
    vec::iterator insertPos = container.begin();
    std::advance(insertPos, left);
    container.insert(insertPos, value);
    // std::cout <<"range: "  << rightRange << " insert: " << value << " compCount: " << compCount << std::endl;
}

void binaryInsertLimited(deq &container,unsigned int value, int rightRange)
{
    int left = 0;
    int right = rightRange;

    while (left < right)
    {
        compCount++;
        int mid = left + (right - left) / 2;
        deq::iterator it = container.begin();
        std::advance(it, mid);

        if (*it < value)
            left = mid + 1;
        else
            right = mid;
    }
    deq::iterator insertPos = container.begin();
    std::advance(insertPos, left);
    container.insert(insertPos, value);
}

void createPairs(vec &winners, std::vector<std::pair<int, int> > &loserPair, vec &container)
{
    unsigned int n = container.size();

    for (unsigned int i = 0; i < n; i += 2)
    {
        compCount++;
        // std::cout << "compCount: " << compCount << std::endl;
        if (container[i] > container[i + 1])
        {
            winners.push_back(container[i]);
            loserPair.push_back(std::make_pair(container[i], container[i + 1]));
        }
        else
        {
            winners.push_back(container[i + 1]);
            loserPair.push_back(std::make_pair(container[i + 1], container[i]));
        }
    }
}

void createPairs(deq &winners, std::vector<std::pair<int, int> > &loserPair, deq &container)
{
    unsigned int n = container.size();

    for (unsigned int i = 0; i < n; i += 2)
    {
        compCount++;
        if (container[i] > container[i + 1])
        {
            winners.push_back(container[i]);
            loserPair.push_back(std::make_pair(container[i], container[i + 1]));
        }
        else
        {
            winners.push_back(container[i + 1]);
            loserPair.push_back(std::make_pair(container[i + 1], container[i]));
        }
    }
}


void printNumber(const vec &container)
{
    vec::const_iterator it = container.begin();
    for (unsigned int i = 0; it != container.end(); ++it, ++i)
    {
        if (i > 0)
            std::cout << " ";
        std::cout << *it;
        // if(i & 1)
            // std::cout << " | ";
    }
    std::cout << std::endl;
}

int get_value(const std::vector<std::pair<int, int> >& pairs, int key) {
    for (unsigned int i=0;i<pairs.size();i++) {
        if (pairs[i].first == key) {
            return pairs[i].second;
        }
    }
    return -1;
}

void fordJohnsonSort(vec &container) {
    unsigned int n = container.size();
    if (n <= 1) return;

    bool hasStraggler = (n % 2 != 0);
    unsigned int straggler = 0;
    if (hasStraggler) {
        straggler = container.back();
        container.pop_back();
    }

    vec winners;
    winners.reserve(n/2);
    std::vector<std::pair<int, int> > pairs;
    createPairs(winners, pairs, container);
    // printNumber(winners);
    // std::cout << winners.size() <<std::endl;
    fordJohnsonSort(winners);
    // std::cout << winners.size() <<std::endl;
    // printNumber(winners);

    vec mainChain;
    mainChain.reserve(n);
    for (size_t i = 0; i < winners.size(); ++i) mainChain.push_back(winners[i]);


    int b1 = get_value(pairs, winners[0]);
    mainChain.insert(mainChain.begin(), b1);

    vec jacobSteps = generateJacobSequences(winners.size());
    
    for (size_t k = 1; k < jacobSteps.size(); ++k) {
        unsigned int upper = jacobSteps[k];
        unsigned int lower = jacobSteps[k-1];
        if((unsigned int)winners.size() < upper && hasStraggler)
        {
            binaryInsertLimited(mainChain, straggler, mainChain.size());
            hasStraggler=!hasStraggler;
        }
           
        unsigned int start = std::min((unsigned int)winners.size(), upper);
        
        for (unsigned int i = start; i > lower; --i) {
            if (i == 1) continue; 

            int targetWinner = winners[i-1];
            int targetLoser = get_value(pairs, targetWinner);

            vec::iterator it = std::lower_bound(mainChain.begin(), mainChain.end(), targetWinner);
            int rightRange = std::distance(mainChain.begin(), it);

            binaryInsertLimited(mainChain, targetLoser, rightRange);
        }
    }
    if(hasStraggler)
        binaryInsertLimited(mainChain, straggler, mainChain.size());

    container = mainChain;
}

void fordJohnsonSort(deq &container) {
    unsigned int n = container.size();
    if (n <= 1) return;

    bool hasStraggler = (n % 2 != 0);
    unsigned int straggler = 0;
    if (hasStraggler) {
        straggler = container.back();
        container.pop_back();
    }

    deq winners;
    std::vector<std::pair<int, int> > pairs;
    createPairs(winners, pairs, container);
    fordJohnsonSort(winners);

    deq mainChain;
    for (size_t i = 0; i < winners.size(); ++i) mainChain.push_back(winners[i]);

    int b1 = get_value(pairs, winners[0]);
    mainChain.insert(mainChain.begin(), b1);

    vec jacobSteps = generateJacobSequences(winners.size());
    
    for (size_t k = 1; k < jacobSteps.size(); ++k) {
        unsigned int upper = jacobSteps[k];
        unsigned int lower = jacobSteps[k-1];
        if((unsigned int)winners.size() < upper && hasStraggler)
        {
            binaryInsertLimited(mainChain, straggler, mainChain.size());
            hasStraggler=!hasStraggler;
        }
        unsigned int start = std::min((unsigned int)winners.size(), upper);
        
        for (unsigned int i = start; i > lower; --i) {
            if (i == 1) continue; 

            int targetWinner = winners[i-1];
            int targetLoser = get_value(pairs, targetWinner);

            deq::iterator it = std::lower_bound(mainChain.begin(), mainChain.end(), targetWinner);
            int rightRange = std::distance(mainChain.begin(), it);

            binaryInsertLimited(mainChain, targetLoser, rightRange);
        }
    }
    if(hasStraggler)
        binaryInsertLimited(mainChain, straggler, mainChain.size());

    container = mainChain;
}

void runSortVector(int argc, char **argv)
{
    vec container;
    compCount = 0;

    for (int i = 1; i < argc; ++i)
    {
        char *end;
        errno = 0;
        long val = std::strtol(argv[i], &end, 10);

        if (argv[i] == end || *end != '\0') 
            throw std::logic_error("Invalid integer format");
        if (errno == ERANGE)
            throw std::out_of_range("Value out of long range");
        if (val < 0 || val > INT_MAX)
            throw std::out_of_range("Value out of int range");
        container.push_back(static_cast<int>(val));
    }
    // std::cout << "Before: ";
    // printNumber(container);
    std::clock_t start = std::clock();
    fordJohnsonSort(container);
    std::clock_t end = std::clock();
    // std::cout << "After:  ";
    // printNumber(container);
    // std::cout << compCount << std::endl;
    
    double elapsed = static_cast<double>(end - start) * 1000000 / CLOCKS_PER_SEC;
    std::cout << "Time to process a range of " << container.size()
              << " elements with std::vector : "
              << std::fixed << std::setprecision(5) << elapsed << " us" << std::endl;
}

void runSortDeque(int argc, char **argv)
{
    std::deque<unsigned int> container;
    compCount = 0;

    for (int i = 1; i < argc; ++i)
    {
        char *end;
        errno = 0;
        long val = std::strtol(argv[i], &end, 10);

        if (argv[i] == end || *end != '\0') 
            throw std::logic_error("Invalid integer format");
        if (errno == ERANGE)
            throw std::out_of_range("Value out of long range");
        if (val < 0 || val > INT_MAX)
            throw std::out_of_range("Value out of int range");
        container.push_back(static_cast<int>(val));
    }
    std::clock_t start = std::clock();
    fordJohnsonSort(container);
    std::clock_t end = std::clock();
    // std::cout << compCount << std::endl;
    
    double elapsed = static_cast<double>(end - start) * 1000000 / CLOCKS_PER_SEC;
    std::cout << "Time to process a range of " << container.size()
              << " elements with std::deque : "
              << std::fixed << std::setprecision(5) << elapsed << " us" << std::endl;
}

