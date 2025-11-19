#include "ap_int.h"
#include "hls_stream.h"
#include "hls_vector.h"
#include "ap_axi_sdata.h"
#include <array>

// Original signature (unchanged)
extern void resnet50(
    std::array<std::array<ap_int<8>, 3>, 4> in_data[12544],
    const ap_int<8>  node_StreamingConv_0_weights[96][2][49],
    const ap_int<32> node_StreamingConv_0_biases[32][2][1],
    const ap_int<8>  node_StreamingConv_4_weights[2048][8][1],
    const ap_int<32> node_StreamingConv_4_biases[64][4][1],
    const ap_int<8>  node_StreamingConv_3_weights[2048][2][1],
    const ap_int<32> node_StreamingConv_3_biases[32][2][1],
    const ap_int<8>  node_StreamingConv_6_weights[512][8][9],
    const ap_int<32> node_StreamingConv_6_biases[16][4][1],
    const ap_int<8>  node_StreamingConv_8_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_8_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_11_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_11_biases[64][1][1],
    const ap_int<8>  node_StreamingConv_13_weights[512][8][9],
    const ap_int<32> node_StreamingConv_13_biases[8][8][1],
    const ap_int<8>  node_StreamingConv_15_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_15_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_18_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_18_biases[64][1][1],
    const ap_int<8>  node_StreamingConv_20_weights[2048][2][9],
    const ap_int<32> node_StreamingConv_20_biases[64][1][1],
    const ap_int<8>  node_StreamingConv_22_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_22_biases[64][4][1],
    const ap_int<8>  node_StreamingConv_25_weights[256][128][1],
    const ap_int<32> node_StreamingConv_25_biases[32][4][1],
    const ap_int<8>  node_StreamingConv_26_weights[2048][64][1],
    const ap_int<32> node_StreamingConv_26_biases[128][4][1],
    const ap_int<8>  node_StreamingConv_28_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_28_biases[16][8][1],
    const ap_int<8>  node_StreamingConv_30_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_30_biases[128][4][1],
    const ap_int<8>  node_StreamingConv_33_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_33_biases[8][16][1],
    const ap_int<8>  node_StreamingConv_35_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_35_biases[16][8][1],
    const ap_int<8>  node_StreamingConv_37_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_37_biases[64][8][1],
    const ap_int<8>  node_StreamingConv_40_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_40_biases[8][16][1],
    const ap_int<8>  node_StreamingConv_42_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_42_biases[128][1][1],
    const ap_int<8>  node_StreamingConv_44_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_44_biases[128][4][1],
    const ap_int<8>  node_StreamingConv_47_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_47_biases[64][2][1],
    const ap_int<8>  node_StreamingConv_49_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_49_biases[128][1][1],
    const ap_int<8>  node_StreamingConv_51_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_51_biases[32][16][1],
    const ap_int<8>  node_StreamingConv_54_weights[1024][128][1],
    const ap_int<32> node_StreamingConv_54_biases[64][4][1],
    const ap_int<8>  node_StreamingConv_55_weights[8192][64][1],
    const ap_int<32> node_StreamingConv_55_biases[256][4][1],
    const ap_int<8>  node_StreamingConv_57_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_57_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_59_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_59_biases[128][8][1],
    const ap_int<8>  node_StreamingConv_62_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_62_biases[32][8][1],
    const ap_int<8>  node_StreamingConv_64_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_64_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_66_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_66_biases[128][8][1],
    const ap_int<8>  node_StreamingConv_69_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_69_biases[128][2][1],
    const ap_int<8>  node_StreamingConv_71_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_71_biases[128][2][1],
    const ap_int<8>  node_StreamingConv_73_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_73_biases[256][4][1],
    const ap_int<8>  node_StreamingConv_76_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_76_biases[16][16][1],
    const ap_int<8>  node_StreamingConv_78_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_78_biases[32][8][1],
    const ap_int<8>  node_StreamingConv_80_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_80_biases[64][16][1],
    const ap_int<8>  node_StreamingConv_83_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_83_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_85_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_85_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_87_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_87_biases[1024][1][1],
    const ap_int<8>  node_StreamingConv_90_weights[65536][4][1],
    const ap_int<32> node_StreamingConv_90_biases[256][1][1],
    const ap_int<8>  node_StreamingConv_92_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_92_biases[32][8][1],
    const ap_int<8>  node_StreamingConv_94_weights[65536][4][1],
    const ap_int<32> node_StreamingConv_94_biases[1024][1][1],
    const ap_int<8>  node_StreamingConv_97_weights[8192][64][1],
    const ap_int<32> node_StreamingConv_97_biases[512][1][1],
    const ap_int<8>  node_StreamingConv_98_weights[16384][128][1],
    const ap_int<32> node_StreamingConv_98_biases[1024][2][1],
    const ap_int<8>  node_StreamingConv_100_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_100_biases[128][4][1],
    const ap_int<8>  node_StreamingConv_102_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_102_biases[512][4][1],
    const ap_int<8>  node_StreamingConv_105_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_105_biases[64][8][1],
    const ap_int<8>  node_StreamingConv_107_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_107_biases[64][8][1],
    const ap_int<8>  node_StreamingConv_109_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_109_biases[512][4][1],
    const ap_int<8>  node_StreamingConv_112_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_112_biases[256][2][1],
    const ap_int<8>  node_StreamingConv_114_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_114_biases[64][8][1],
    const ap_int<8>  node_StreamingConv_116_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_116_biases[1024][2][1],
    const ap_int<8>  node_StreamingConv_120_weights[512000][4][1],
    const ap_int<32> node_StreamingConv_120_biases[250][4][1],
    std::array<std::array<ap_int<8>, 2>, 1> out_data[500]
);

// --- helpers to allocate / free multi-dimensional arrays on the heap ---
#define ALLOC3_CONST(name, T, D1, D2, D3) \
    const T (*name)[D2][D3] = new T[D1][D2][D3]
#define FREE3(name) delete[] name

int main(int, char**)
{
    using InRow  = std::array<std::array<ap_int<8>, 3>, 4>;
    using OutRow = std::array<std::array<ap_int<8>, 2>, 1>;

    // 1D heap allocations for input/output buffers
    InRow*  in_data  = new InRow[12544];
    OutRow* out_data = new OutRow[500];

    // 3D heap allocations for weights/biases (const pointers to heap arrays)
    ALLOC3_CONST(node_StreamingConv_0_weights,  ap_int<8>,   96,     2,  49);
    ALLOC3_CONST(node_StreamingConv_0_biases,   ap_int<32>,  32,     2,   1);
    ALLOC3_CONST(node_StreamingConv_4_weights,  ap_int<8>, 2048,     8,   1);
    ALLOC3_CONST(node_StreamingConv_4_biases,   ap_int<32>,  64,     4,   1);
    ALLOC3_CONST(node_StreamingConv_3_weights,  ap_int<8>, 2048,     2,   1);
    ALLOC3_CONST(node_StreamingConv_3_biases,   ap_int<32>,  32,     2,   1);
    ALLOC3_CONST(node_StreamingConv_6_weights,  ap_int<8>,  512,     8,   9);
    ALLOC3_CONST(node_StreamingConv_6_biases,   ap_int<32>,  16,     4,   1);
    ALLOC3_CONST(node_StreamingConv_8_weights,  ap_int<8>, 4096,     4,   1);
    ALLOC3_CONST(node_StreamingConv_8_biases,   ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_11_weights, ap_int<8>, 4096,     4,   1);
    ALLOC3_CONST(node_StreamingConv_11_biases,  ap_int<32>,  64,     1,   1);
    ALLOC3_CONST(node_StreamingConv_13_weights, ap_int<8>,  512,     8,   9);
    ALLOC3_CONST(node_StreamingConv_13_biases,  ap_int<32>,   8,     8,   1);
    ALLOC3_CONST(node_StreamingConv_15_weights, ap_int<8>, 4096,     4,   1);
    ALLOC3_CONST(node_StreamingConv_15_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_18_weights, ap_int<8>, 4096,     4,   1);
    ALLOC3_CONST(node_StreamingConv_18_biases,  ap_int<32>,  64,     1,   1);
    ALLOC3_CONST(node_StreamingConv_20_weights, ap_int<8>, 2048,     2,   9);
    ALLOC3_CONST(node_StreamingConv_20_biases,  ap_int<32>,  64,     1,   1);
    ALLOC3_CONST(node_StreamingConv_22_weights, ap_int<8>, 4096,     4,   1);
    ALLOC3_CONST(node_StreamingConv_22_biases,  ap_int<32>,  64,     4,   1);
    ALLOC3_CONST(node_StreamingConv_25_weights, ap_int<8>,  256,   128,   1);
    ALLOC3_CONST(node_StreamingConv_25_biases,  ap_int<32>,  32,     4,   1);
    ALLOC3_CONST(node_StreamingConv_26_weights, ap_int<8>, 2048,    64,   1);
    ALLOC3_CONST(node_StreamingConv_26_biases,  ap_int<32>, 128,     4,   1);
    ALLOC3_CONST(node_StreamingConv_28_weights, ap_int<8>, 2048,     8,   9);
    ALLOC3_CONST(node_StreamingConv_28_biases,  ap_int<32>,  16,     8,   1);
    ALLOC3_CONST(node_StreamingConv_30_weights, ap_int<8>, 2048,    32,   1);
    ALLOC3_CONST(node_StreamingConv_30_biases,  ap_int<32>, 128,     4,   1);
    ALLOC3_CONST(node_StreamingConv_33_weights, ap_int<8>, 1024,    64,   1);
    ALLOC3_CONST(node_StreamingConv_33_biases,  ap_int<32>,   8,    16,   1);
    ALLOC3_CONST(node_StreamingConv_35_weights, ap_int<8>, 2048,     8,   9);
    ALLOC3_CONST(node_StreamingConv_35_biases,  ap_int<32>,  16,     8,   1);
    ALLOC3_CONST(node_StreamingConv_37_weights, ap_int<8>, 2048,    32,   1);
    ALLOC3_CONST(node_StreamingConv_37_biases,  ap_int<32>,  64,     8,   1);
    ALLOC3_CONST(node_StreamingConv_40_weights, ap_int<8>, 1024,    64,   1);
    ALLOC3_CONST(node_StreamingConv_40_biases,  ap_int<32>,   8,    16,   1);
    ALLOC3_CONST(node_StreamingConv_42_weights, ap_int<8>, 2048,     8,   9);
    ALLOC3_CONST(node_StreamingConv_42_biases,  ap_int<32>, 128,     1,   1);
    ALLOC3_CONST(node_StreamingConv_44_weights, ap_int<8>, 1024,    64,   1);
    ALLOC3_CONST(node_StreamingConv_44_biases,  ap_int<32>, 128,     4,   1);
    ALLOC3_CONST(node_StreamingConv_47_weights, ap_int<8>, 2048,    32,   1);
    ALLOC3_CONST(node_StreamingConv_47_biases,  ap_int<32>,  64,     2,   1);
    ALLOC3_CONST(node_StreamingConv_49_weights, ap_int<8>, 2048,     8,   9);
    ALLOC3_CONST(node_StreamingConv_49_biases,  ap_int<32>, 128,     1,   1);
    ALLOC3_CONST(node_StreamingConv_51_weights, ap_int<8>, 1024,    64,   1);
    ALLOC3_CONST(node_StreamingConv_51_biases,  ap_int<32>,  32,    16,   1);
    ALLOC3_CONST(node_StreamingConv_54_weights, ap_int<8>, 1024,   128,   1);
    ALLOC3_CONST(node_StreamingConv_54_biases,  ap_int<32>,  64,     4,   1);
    ALLOC3_CONST(node_StreamingConv_55_weights, ap_int<8>, 8192,    64,   1);
    ALLOC3_CONST(node_StreamingConv_55_biases,  ap_int<32>, 256,     4,   1);
    ALLOC3_CONST(node_StreamingConv_57_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_57_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_59_weights, ap_int<8>, 8192,    32,   1);
    ALLOC3_CONST(node_StreamingConv_59_biases,  ap_int<32>, 128,     8,   1);
    ALLOC3_CONST(node_StreamingConv_62_weights, ap_int<8>, 8192,    32,   1);
    ALLOC3_CONST(node_StreamingConv_62_biases,  ap_int<32>,  32,     8,   1);
    ALLOC3_CONST(node_StreamingConv_64_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_64_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_66_weights, ap_int<8>, 4096,    64,   1);
    ALLOC3_CONST(node_StreamingConv_66_biases,  ap_int<32>, 128,     8,   1);
    ALLOC3_CONST(node_StreamingConv_69_weights, ap_int<8>, 4096,    64,   1);
    ALLOC3_CONST(node_StreamingConv_69_biases,  ap_int<32>, 128,     2,   1);
    ALLOC3_CONST(node_StreamingConv_71_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_71_biases,  ap_int<32>, 128,     2,   1);
    ALLOC3_CONST(node_StreamingConv_73_weights, ap_int<8>, 4096,    64,   1);
    ALLOC3_CONST(node_StreamingConv_73_biases,  ap_int<32>, 256,     4,   1);
    ALLOC3_CONST(node_StreamingConv_76_weights, ap_int<8>, 8192,    32,   1);
    ALLOC3_CONST(node_StreamingConv_76_biases,  ap_int<32>,  16,    16,   1);
    ALLOC3_CONST(node_StreamingConv_78_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_78_biases,  ap_int<32>,  32,     8,   1);
    ALLOC3_CONST(node_StreamingConv_80_weights, ap_int<8>, 4096,    64,   1);
    ALLOC3_CONST(node_StreamingConv_80_biases,  ap_int<32>,  64,    16,   1);
    ALLOC3_CONST(node_StreamingConv_83_weights, ap_int<8>, 8192,    32,   1);
    ALLOC3_CONST(node_StreamingConv_83_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_85_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_85_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_87_weights, ap_int<8>, 8192,    32,   1);
    ALLOC3_CONST(node_StreamingConv_87_biases,  ap_int<32>, 1024,    1,   1);
    ALLOC3_CONST(node_StreamingConv_90_weights, ap_int<8>, 65536,    4,   1);
    ALLOC3_CONST(node_StreamingConv_90_biases,  ap_int<32>, 256,     1,   1);
    ALLOC3_CONST(node_StreamingConv_92_weights, ap_int<8>, 8192,     8,   9);
    ALLOC3_CONST(node_StreamingConv_92_biases,  ap_int<32>,  32,     8,   1);
    ALLOC3_CONST(node_StreamingConv_94_weights, ap_int<8>, 65536,    4,   1);
    ALLOC3_CONST(node_StreamingConv_94_biases,  ap_int<32>, 1024,    1,   1);
    ALLOC3_CONST(node_StreamingConv_97_weights, ap_int<8>, 8192,    64,   1);
    ALLOC3_CONST(node_StreamingConv_97_biases,  ap_int<32>, 512,     1,   1);
    ALLOC3_CONST(node_StreamingConv_98_weights, ap_int<8>, 16384,  128,   1);
    ALLOC3_CONST(node_StreamingConv_98_biases,  ap_int<32>, 1024,    2,   1);
    ALLOC3_CONST(node_StreamingConv_100_weights,ap_int<8>, 16384,   16,   9);
    ALLOC3_CONST(node_StreamingConv_100_biases, ap_int<32>, 128,     4,   1);
    ALLOC3_CONST(node_StreamingConv_102_weights,ap_int<8>, 131072,   8,   1);
    ALLOC3_CONST(node_StreamingConv_102_biases, ap_int<32>, 512,     4,   1);
    ALLOC3_CONST(node_StreamingConv_105_weights,ap_int<8>, 131072,   8,   1);
    ALLOC3_CONST(node_StreamingConv_105_biases, ap_int<32>,  64,     8,   1);
    ALLOC3_CONST(node_StreamingConv_107_weights,ap_int<8>, 16384,   16,   9);
    ALLOC3_CONST(node_StreamingConv_107_biases, ap_int<32>,  64,     8,   1);
    ALLOC3_CONST(node_StreamingConv_109_weights,ap_int<8>, 131072,   8,   1);
    ALLOC3_CONST(node_StreamingConv_109_biases, ap_int<32>, 512,     4,   1);
    ALLOC3_CONST(node_StreamingConv_112_weights,ap_int<8>, 131072,   8,   1);
    ALLOC3_CONST(node_StreamingConv_112_biases, ap_int<32>, 256,     2,   1);
    ALLOC3_CONST(node_StreamingConv_114_weights,ap_int<8>, 16384,   16,   9);
    ALLOC3_CONST(node_StreamingConv_114_biases, ap_int<32>,  64,     8,   1);
    ALLOC3_CONST(node_StreamingConv_116_weights,ap_int<8>, 131072,   8,   1);
    ALLOC3_CONST(node_StreamingConv_116_biases, ap_int<32>, 1024,    2,   1);
    ALLOC3_CONST(node_StreamingConv_120_weights,ap_int<8>, 512000,   4,   1);
    ALLOC3_CONST(node_StreamingConv_120_biases, ap_int<32>,  250,    4,   1);

    // Call the kernel/function as-is
    resnet50(
        in_data,
        node_StreamingConv_0_weights,  node_StreamingConv_0_biases,
        node_StreamingConv_4_weights,  node_StreamingConv_4_biases,
        node_StreamingConv_3_weights,  node_StreamingConv_3_biases,
        node_StreamingConv_6_weights,  node_StreamingConv_6_biases,
        node_StreamingConv_8_weights,  node_StreamingConv_8_biases,
        node_StreamingConv_11_weights, node_StreamingConv_11_biases,
        node_StreamingConv_13_weights, node_StreamingConv_13_biases,
        node_StreamingConv_15_weights, node_StreamingConv_15_biases,
        node_StreamingConv_18_weights, node_StreamingConv_18_biases,
        node_StreamingConv_20_weights, node_StreamingConv_20_biases,
        node_StreamingConv_22_weights, node_StreamingConv_22_biases,
        node_StreamingConv_25_weights, node_StreamingConv_25_biases,
        node_StreamingConv_26_weights, node_StreamingConv_26_biases,
        node_StreamingConv_28_weights, node_StreamingConv_28_biases,
        node_StreamingConv_30_weights, node_StreamingConv_30_biases,
        node_StreamingConv_33_weights, node_StreamingConv_33_biases,
        node_StreamingConv_35_weights, node_StreamingConv_35_biases,
        node_StreamingConv_37_weights, node_StreamingConv_37_biases,
        node_StreamingConv_40_weights, node_StreamingConv_40_biases,
        node_StreamingConv_42_weights, node_StreamingConv_42_biases,
        node_StreamingConv_44_weights, node_StreamingConv_44_biases,
        node_StreamingConv_47_weights, node_StreamingConv_47_biases,
        node_StreamingConv_49_weights, node_StreamingConv_49_biases,
        node_StreamingConv_51_weights, node_StreamingConv_51_biases,
        node_StreamingConv_54_weights, node_StreamingConv_54_biases,
        node_StreamingConv_55_weights, node_StreamingConv_55_biases,
        node_StreamingConv_57_weights, node_StreamingConv_57_biases,
        node_StreamingConv_59_weights, node_StreamingConv_59_biases,
        node_StreamingConv_62_weights, node_StreamingConv_62_biases,
        node_StreamingConv_64_weights, node_StreamingConv_64_biases,
        node_StreamingConv_66_weights, node_StreamingConv_66_biases,
        node_StreamingConv_69_weights, node_StreamingConv_69_biases,
        node_StreamingConv_71_weights, node_StreamingConv_71_biases,
        node_StreamingConv_73_weights, node_StreamingConv_73_biases,
        node_StreamingConv_76_weights, node_StreamingConv_76_biases,
        node_StreamingConv_78_weights, node_StreamingConv_78_biases,
        node_StreamingConv_80_weights, node_StreamingConv_80_biases,
        node_StreamingConv_83_weights, node_StreamingConv_83_biases,
        node_StreamingConv_85_weights, node_StreamingConv_85_biases,
        node_StreamingConv_87_weights, node_StreamingConv_87_biases,
        node_StreamingConv_90_weights, node_StreamingConv_90_biases,
        node_StreamingConv_92_weights, node_StreamingConv_92_biases,
        node_StreamingConv_94_weights, node_StreamingConv_94_biases,
        node_StreamingConv_97_weights, node_StreamingConv_97_biases,
        node_StreamingConv_98_weights, node_StreamingConv_98_biases,
        node_StreamingConv_100_weights,node_StreamingConv_100_biases,
        node_StreamingConv_102_weights,node_StreamingConv_102_biases,
        node_StreamingConv_105_weights,node_StreamingConv_105_biases,
        node_StreamingConv_107_weights,node_StreamingConv_107_biases,
        node_StreamingConv_109_weights,node_StreamingConv_109_biases,
        node_StreamingConv_112_weights,node_StreamingConv_112_biases,
        node_StreamingConv_114_weights,node_StreamingConv_114_biases,
        node_StreamingConv_116_weights,node_StreamingConv_116_biases,
        node_StreamingConv_120_weights,node_StreamingConv_120_biases,
        out_data
    );

    // Cleanup
    delete[] in_data;
    delete[] out_data;

    FREE3(node_StreamingConv_0_weights);   FREE3(node_StreamingConv_0_biases);
    FREE3(node_StreamingConv_4_weights);   FREE3(node_StreamingConv_4_biases);
    FREE3(node_StreamingConv_3_weights);   FREE3(node_StreamingConv_3_biases);
    FREE3(node_StreamingConv_6_weights);   FREE3(node_StreamingConv_6_biases);
    FREE3(node_StreamingConv_8_weights);   FREE3(node_StreamingConv_8_biases);
    FREE3(node_StreamingConv_11_weights);  FREE3(node_StreamingConv_11_biases);
    FREE3(node_StreamingConv_13_weights);  FREE3(node_StreamingConv_13_biases);
    FREE3(node_StreamingConv_15_weights);  FREE3(node_StreamingConv_15_biases);
    FREE3(node_StreamingConv_18_weights);  FREE3(node_StreamingConv_18_biases);
    FREE3(node_StreamingConv_20_weights);  FREE3(node_StreamingConv_20_biases);
    FREE3(node_StreamingConv_22_weights);  FREE3(node_StreamingConv_22_biases);
    FREE3(node_StreamingConv_25_weights);  FREE3(node_StreamingConv_25_biases);
    FREE3(node_StreamingConv_26_weights);  FREE3(node_StreamingConv_26_biases);
    FREE3(node_StreamingConv_28_weights);  FREE3(node_StreamingConv_28_biases);
    FREE3(node_StreamingConv_30_weights);  FREE3(node_StreamingConv_30_biases);
    FREE3(node_StreamingConv_33_weights);  FREE3(node_StreamingConv_33_biases);
    FREE3(node_StreamingConv_35_weights);  FREE3(node_StreamingConv_35_biases);
    FREE3(node_StreamingConv_37_weights);  FREE3(node_StreamingConv_37_biases);
    FREE3(node_StreamingConv_40_weights);  FREE3(node_StreamingConv_40_biases);
    FREE3(node_StreamingConv_42_weights);  FREE3(node_StreamingConv_42_biases);
    FREE3(node_StreamingConv_44_weights);  FREE3(node_StreamingConv_44_biases);
    FREE3(node_StreamingConv_47_weights);  FREE3(node_StreamingConv_47_biases);
    FREE3(node_StreamingConv_49_weights);  FREE3(node_StreamingConv_49_biases);
    FREE3(node_StreamingConv_51_weights);  FREE3(node_StreamingConv_51_biases);
    FREE3(node_StreamingConv_54_weights);  FREE3(node_StreamingConv_54_biases);
    FREE3(node_StreamingConv_55_weights);  FREE3(node_StreamingConv_55_biases);
    FREE3(node_StreamingConv_57_weights);  FREE3(node_StreamingConv_57_biases);
    FREE3(node_StreamingConv_59_weights);  FREE3(node_StreamingConv_59_biases);
    FREE3(node_StreamingConv_62_weights);  FREE3(node_StreamingConv_62_biases);
    FREE3(node_StreamingConv_64_weights);  FREE3(node_StreamingConv_64_biases);
    FREE3(node_StreamingConv_66_weights);  FREE3(node_StreamingConv_66_biases);
    FREE3(node_StreamingConv_69_weights);  FREE3(node_StreamingConv_69_biases);
    FREE3(node_StreamingConv_71_weights);  FREE3(node_StreamingConv_71_biases);
    FREE3(node_StreamingConv_73_weights);  FREE3(node_StreamingConv_73_biases);
    FREE3(node_StreamingConv_76_weights);  FREE3(node_StreamingConv_76_biases);
    FREE3(node_StreamingConv_78_weights);  FREE3(node_StreamingConv_78_biases);
    FREE3(node_StreamingConv_80_weights);  FREE3(node_StreamingConv_80_biases);
    FREE3(node_StreamingConv_83_weights);  FREE3(node_StreamingConv_83_biases);
    FREE3(node_StreamingConv_85_weights);  FREE3(node_StreamingConv_85_biases);
    FREE3(node_StreamingConv_87_weights);  FREE3(node_StreamingConv_87_biases);
    FREE3(node_StreamingConv_90_weights);  FREE3(node_StreamingConv_90_biases);
    FREE3(node_StreamingConv_92_weights);  FREE3(node_StreamingConv_92_biases);
    FREE3(node_StreamingConv_94_weights);  FREE3(node_StreamingConv_94_biases);
    FREE3(node_StreamingConv_97_weights);  FREE3(node_StreamingConv_97_biases);
    FREE3(node_StreamingConv_98_weights);  FREE3(node_StreamingConv_98_biases);
    FREE3(node_StreamingConv_100_weights); FREE3(node_StreamingConv_100_biases);
    FREE3(node_StreamingConv_102_weights); FREE3(node_StreamingConv_102_biases);
    FREE3(node_StreamingConv_105_weights); FREE3(node_StreamingConv_105_biases);
    FREE3(node_StreamingConv_107_weights); FREE3(node_StreamingConv_107_biases);
    FREE3(node_StreamingConv_109_weights); FREE3(node_StreamingConv_109_biases);
    FREE3(node_StreamingConv_112_weights); FREE3(node_StreamingConv_112_biases);
    FREE3(node_StreamingConv_114_weights); FREE3(node_StreamingConv_114_biases);
    FREE3(node_StreamingConv_116_weights); FREE3(node_StreamingConv_116_biases);
    FREE3(node_StreamingConv_120_weights); FREE3(node_StreamingConv_120_biases);

    return 0;
}
