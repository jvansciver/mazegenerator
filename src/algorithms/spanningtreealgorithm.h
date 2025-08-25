#ifndef SPANNINGTREEALGORITHM_H
#define SPANNINGTREEALGORITHM_H

#include <random>
#include <vector>

#include "mazefwds.h"

class SpanningtreeAlgorithm
{
public:
  SpanningtreeAlgorithm();
  virtual std::vector<std::pair<int, int>> SpanningTree(int, const Graph&) = 0;

protected:
  std::vector<std::pair<int, int>> spanningtree;
  std::random_device randomdevice;
  std::mt19937 generator;
};

#endif /* end of include guard: SPANNINGTREEALGORITHM_H */
