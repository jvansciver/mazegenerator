#include <memory>
#include <vector>

class CellBorder;

typedef std::tuple<int, std::shared_ptr<CellBorder>> Edge;
typedef std::vector<std::vector<Edge>> Graph;
