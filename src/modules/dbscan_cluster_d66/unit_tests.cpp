#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dbscan_cluster_d66;
    validate_problem_size(1);
    std::vector<std::pair<double, double>> two_blobs = {
    {0.0, 0.0}, {0.0, 1.0}, {1.0, 0.0}, {1.0, 1.0},
    {10.0, 10.0}, {10.0, 11.0}, {11.0, 10.0}, {11.0, 11.0}};
const DbscanResult blobs = dbscan_cluster(two_blobs, 1.5, 2);
assert(blobs.cluster_count == 2);
assert(blobs.labels.size() == 8);
for (int label : blobs.labels) assert(label >= 0);
assert(blobs.labels[0] == blobs.labels[1] && blobs.labels[0] == blobs.labels[2]);
assert(blobs.labels[4] == blobs.labels[5] && blobs.labels[4] == blobs.labels[6]);
assert(blobs.labels[0] != blobs.labels[4]);
const DbscanResult single = dbscan_cluster({{2.0, 3.0}}, 1.0, 1);
assert(single.cluster_count == 1 && single.labels[0] == 0);
const DbscanResult lone = dbscan_cluster({{2.0, 3.0}}, 1.0, 2);
assert(lone.cluster_count == 0 && lone.labels[0] == -1);
assert(dbscan_cluster({}, 1.0, 2).cluster_count == 0);
const std::vector<int> neighborhood = dbscan_region_query(two_blobs, 1.5, 0);
assert(neighborhood.size() >= 4);
bool threw_region = false;
try {
    dbscan_region_query(two_blobs, 1.0, 99);
} catch (const std::out_of_range&) {
    threw_region = true;
}
assert(threw_region);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
