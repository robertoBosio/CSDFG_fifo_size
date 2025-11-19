/*
* This file was automatically generated using csnake v0.4.0.
*
* This file should not be edited directly, any changes will be
* overwritten next time the script is run.
*
* Source code for csnake is available at:
* https://gitlab.com/andrejr/csnake
*
* csnake is also available on PyPI, at :
* https://pypi.org/project/csnake
*/
#include "ap_int.h"
#include "hls_stream.h"
#include "hls_vector.h"
#include "ap_axi_sdata.h"
#include <array>

extern void mobilenet_v2(
    std::array<std::array<ap_int<8>, 1>, 1> in_data[150528],
    const ap_int<8> node_StreamingConv_0_weights[24][4][9],
    const ap_int<32> node_StreamingConv_0_biases[8][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_2_weights[32][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_2_biases[32][1][1],
    const ap_int<8> node_StreamingConv_4_weights[128][4][1],
    const ap_int<32> node_StreamingConv_4_biases[4][4][1],
    const ap_int<8> node_StreamingConv_5_weights[96][16][1],
    const ap_int<32> node_StreamingConv_5_biases[48][2][1],
    const ap_int<8> node_StreamingDepthwiseConv_7_weights[48][2][9],
    const ap_int<32> node_StreamingDepthwiseConv_7_biases[48][2][1],
    const ap_int<8> node_StreamingConv_9_weights[576][4][1],
    const ap_int<32> node_StreamingConv_9_biases[12][2][1],
    const ap_int<8> node_StreamingConv_10_weights[288][12][1],
    const ap_int<32> node_StreamingConv_10_biases[12][12][1],
    const ap_int<8> node_StreamingDepthwiseConv_12_weights[144][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_12_biases[144][1][1],
    const ap_int<8> node_StreamingConv_14_weights[288][12][1],
    const ap_int<32> node_StreamingConv_14_biases[2][12][1],
    const ap_int<8> node_StreamingConv_16_weights[576][6][1],
    const ap_int<32> node_StreamingConv_16_biases[24][6][1],
    const ap_int<8> node_StreamingDepthwiseConv_18_weights[144][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_18_biases[144][1][1],
    const ap_int<8> node_StreamingConv_20_weights[1152][4][1],
    const ap_int<32> node_StreamingConv_20_biases[8][4][1],
    const ap_int<8> node_StreamingConv_21_weights[384][16][1],
    const ap_int<32> node_StreamingConv_21_biases[48][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_23_weights[192][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_23_biases[192][1][1],
    const ap_int<8> node_StreamingConv_25_weights[384][16][1],
    const ap_int<32> node_StreamingConv_25_biases[16][2][1],
    const ap_int<8> node_StreamingConv_27_weights[384][16][1],
    const ap_int<32> node_StreamingConv_27_biases[48][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_29_weights[192][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_29_biases[192][1][1],
    const ap_int<8> node_StreamingConv_31_weights[384][16][1],
    const ap_int<32> node_StreamingConv_31_biases[32][1][1],
    const ap_int<8> node_StreamingConv_33_weights[384][16][1],
    const ap_int<32> node_StreamingConv_33_biases[96][2][1],
    const ap_int<8> node_StreamingDepthwiseConv_35_weights[192][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_35_biases[192][1][1],
    const ap_int<8> node_StreamingConv_37_weights[1536][8][1],
    const ap_int<32> node_StreamingConv_37_biases[8][8][1],
    const ap_int<8> node_StreamingConv_38_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_38_biases[48][8][1],
    const ap_int<8> node_StreamingDepthwiseConv_40_weights[384][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_40_biases[384][1][1],
    const ap_int<8> node_StreamingConv_42_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_42_biases[4][16][1],
    const ap_int<8> node_StreamingConv_44_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_44_biases[96][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_46_weights[384][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_46_biases[384][1][1],
    const ap_int<8> node_StreamingConv_48_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_48_biases[64][1][1],
    const ap_int<8> node_StreamingConv_50_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_50_biases[24][16][1],
    const ap_int<8> node_StreamingDepthwiseConv_52_weights[384][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_52_biases[384][1][1],
    const ap_int<8> node_StreamingConv_54_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_54_biases[64][1][1],
    const ap_int<8> node_StreamingConv_56_weights[1536][16][1],
    const ap_int<32> node_StreamingConv_56_biases[48][8][1],
    const ap_int<8> node_StreamingDepthwiseConv_58_weights[384][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_58_biases[384][1][1],
    const ap_int<8> node_StreamingConv_60_weights[9216][4][1],
    const ap_int<32> node_StreamingConv_60_biases[24][4][1],
    const ap_int<8> node_StreamingConv_61_weights[9216][6][1],
    const ap_int<32> node_StreamingConv_61_biases[96][6][1],
    const ap_int<8> node_StreamingDepthwiseConv_63_weights[576][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_63_biases[576][1][1],
    const ap_int<8> node_StreamingConv_65_weights[9216][6][1],
    const ap_int<32> node_StreamingConv_65_biases[96][1][1],
    const ap_int<8> node_StreamingConv_67_weights[9216][6][1],
    const ap_int<32> node_StreamingConv_67_biases[96][6][1],
    const ap_int<8> node_StreamingDepthwiseConv_69_weights[576][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_69_biases[576][1][1],
    const ap_int<8> node_StreamingConv_71_weights[9216][6][1],
    const ap_int<32> node_StreamingConv_71_biases[32][3][1],
    const ap_int<8> node_StreamingConv_73_weights[9216][6][1],
    const ap_int<32> node_StreamingConv_73_biases[96][6][1],
    const ap_int<8> node_StreamingDepthwiseConv_75_weights[576][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_75_biases[576][1][1],
    const ap_int<8> node_StreamingConv_77_weights[3072][30][1],
    const ap_int<32> node_StreamingConv_77_biases[16][10][1],
    const ap_int<8> node_StreamingConv_78_weights[19200][8][1],
    const ap_int<32> node_StreamingConv_78_biases[240][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_80_weights[960][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_80_biases[960][1][1],
    const ap_int<8> node_StreamingConv_82_weights[19200][8][1],
    const ap_int<32> node_StreamingConv_82_biases[80][2][1],
    const ap_int<8> node_StreamingConv_84_weights[19200][8][1],
    const ap_int<32> node_StreamingConv_84_biases[480][2][1],
    const ap_int<8> node_StreamingDepthwiseConv_86_weights[960][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_86_biases[960][1][1],
    const ap_int<8> node_StreamingConv_88_weights[19200][8][1],
    const ap_int<32> node_StreamingConv_88_biases[20][8][1],
    const ap_int<8> node_StreamingConv_90_weights[19200][8][1],
    const ap_int<32> node_StreamingConv_90_biases[240][4][1],
    const ap_int<8> node_StreamingDepthwiseConv_92_weights[960][1][9],
    const ap_int<32> node_StreamingDepthwiseConv_92_biases[960][1][1],
    const ap_int<8> node_StreamingConv_94_weights[19200][16][1],
    const ap_int<32> node_StreamingConv_94_biases[160][2][1],
    const ap_int<8> node_StreamingConv_95_weights[2560][160][1],
    const ap_int<32> node_StreamingConv_95_biases[320][4][1],
    const ap_int<8> node_StreamingConv_98_weights[128000][10][1],
    const ap_int<32> node_StreamingConv_98_biases[500][2][1],
    std::array<std::array<ap_int<8>, 1>, 1> out_data[1000]);
int main(int argc, char** argv)
{
    std::array<std::array<ap_int<8>, 1>, 1> in_data[150528];
    const ap_int<8> node_StreamingConv_0_weights[24][4][9];
    const ap_int<32> node_StreamingConv_0_biases[8][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_2_weights[32][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_2_biases[32][1][1];
    const ap_int<8> node_StreamingConv_4_weights[128][4][1];
    const ap_int<32> node_StreamingConv_4_biases[4][4][1];
    const ap_int<8> node_StreamingConv_5_weights[96][16][1];
    const ap_int<32> node_StreamingConv_5_biases[48][2][1];
    const ap_int<8> node_StreamingDepthwiseConv_7_weights[48][2][9];
    const ap_int<32> node_StreamingDepthwiseConv_7_biases[48][2][1];
    const ap_int<8> node_StreamingConv_9_weights[576][4][1];
    const ap_int<32> node_StreamingConv_9_biases[12][2][1];
    const ap_int<8> node_StreamingConv_10_weights[288][12][1];
    const ap_int<32> node_StreamingConv_10_biases[12][12][1];
    const ap_int<8> node_StreamingDepthwiseConv_12_weights[144][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_12_biases[144][1][1];
    const ap_int<8> node_StreamingConv_14_weights[288][12][1];
    const ap_int<32> node_StreamingConv_14_biases[2][12][1];
    const ap_int<8> node_StreamingConv_16_weights[576][6][1];
    const ap_int<32> node_StreamingConv_16_biases[24][6][1];
    const ap_int<8> node_StreamingDepthwiseConv_18_weights[144][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_18_biases[144][1][1];
    const ap_int<8> node_StreamingConv_20_weights[1152][4][1];
    const ap_int<32> node_StreamingConv_20_biases[8][4][1];
    const ap_int<8> node_StreamingConv_21_weights[384][16][1];
    const ap_int<32> node_StreamingConv_21_biases[48][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_23_weights[192][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_23_biases[192][1][1];
    const ap_int<8> node_StreamingConv_25_weights[384][16][1];
    const ap_int<32> node_StreamingConv_25_biases[16][2][1];
    const ap_int<8> node_StreamingConv_27_weights[384][16][1];
    const ap_int<32> node_StreamingConv_27_biases[48][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_29_weights[192][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_29_biases[192][1][1];
    const ap_int<8> node_StreamingConv_31_weights[384][16][1];
    const ap_int<32> node_StreamingConv_31_biases[32][1][1];
    const ap_int<8> node_StreamingConv_33_weights[384][16][1];
    const ap_int<32> node_StreamingConv_33_biases[96][2][1];
    const ap_int<8> node_StreamingDepthwiseConv_35_weights[192][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_35_biases[192][1][1];
    const ap_int<8> node_StreamingConv_37_weights[1536][8][1];
    const ap_int<32> node_StreamingConv_37_biases[8][8][1];
    const ap_int<8> node_StreamingConv_38_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_38_biases[48][8][1];
    const ap_int<8> node_StreamingDepthwiseConv_40_weights[384][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_40_biases[384][1][1];
    const ap_int<8> node_StreamingConv_42_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_42_biases[4][16][1];
    const ap_int<8> node_StreamingConv_44_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_44_biases[96][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_46_weights[384][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_46_biases[384][1][1];
    const ap_int<8> node_StreamingConv_48_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_48_biases[64][1][1];
    const ap_int<8> node_StreamingConv_50_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_50_biases[24][16][1];
    const ap_int<8> node_StreamingDepthwiseConv_52_weights[384][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_52_biases[384][1][1];
    const ap_int<8> node_StreamingConv_54_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_54_biases[64][1][1];
    const ap_int<8> node_StreamingConv_56_weights[1536][16][1];
    const ap_int<32> node_StreamingConv_56_biases[48][8][1];
    const ap_int<8> node_StreamingDepthwiseConv_58_weights[384][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_58_biases[384][1][1];
    const ap_int<8> node_StreamingConv_60_weights[9216][4][1];
    const ap_int<32> node_StreamingConv_60_biases[24][4][1];
    const ap_int<8> node_StreamingConv_61_weights[9216][6][1];
    const ap_int<32> node_StreamingConv_61_biases[96][6][1];
    const ap_int<8> node_StreamingDepthwiseConv_63_weights[576][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_63_biases[576][1][1];
    const ap_int<8> node_StreamingConv_65_weights[9216][6][1];
    const ap_int<32> node_StreamingConv_65_biases[96][1][1];
    const ap_int<8> node_StreamingConv_67_weights[9216][6][1];
    const ap_int<32> node_StreamingConv_67_biases[96][6][1];
    const ap_int<8> node_StreamingDepthwiseConv_69_weights[576][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_69_biases[576][1][1];
    const ap_int<8> node_StreamingConv_71_weights[9216][6][1];
    const ap_int<32> node_StreamingConv_71_biases[32][3][1];
    const ap_int<8> node_StreamingConv_73_weights[9216][6][1];
    const ap_int<32> node_StreamingConv_73_biases[96][6][1];
    const ap_int<8> node_StreamingDepthwiseConv_75_weights[576][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_75_biases[576][1][1];
    const ap_int<8> node_StreamingConv_77_weights[3072][30][1];
    const ap_int<32> node_StreamingConv_77_biases[16][10][1];
    const ap_int<8> node_StreamingConv_78_weights[19200][8][1];
    const ap_int<32> node_StreamingConv_78_biases[240][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_80_weights[960][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_80_biases[960][1][1];
    const ap_int<8> node_StreamingConv_82_weights[19200][8][1];
    const ap_int<32> node_StreamingConv_82_biases[80][2][1];
    const ap_int<8> node_StreamingConv_84_weights[19200][8][1];
    const ap_int<32> node_StreamingConv_84_biases[480][2][1];
    const ap_int<8> node_StreamingDepthwiseConv_86_weights[960][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_86_biases[960][1][1];
    const ap_int<8> node_StreamingConv_88_weights[19200][8][1];
    const ap_int<32> node_StreamingConv_88_biases[20][8][1];
    const ap_int<8> node_StreamingConv_90_weights[19200][8][1];
    const ap_int<32> node_StreamingConv_90_biases[240][4][1];
    const ap_int<8> node_StreamingDepthwiseConv_92_weights[960][1][9];
    const ap_int<32> node_StreamingDepthwiseConv_92_biases[960][1][1];
    const ap_int<8> node_StreamingConv_94_weights[19200][16][1];
    const ap_int<32> node_StreamingConv_94_biases[160][2][1];
    const ap_int<8> node_StreamingConv_95_weights[2560][160][1];
    const ap_int<32> node_StreamingConv_95_biases[320][4][1];
    const ap_int<8> node_StreamingConv_98_weights[128000][10][1];
    const ap_int<32> node_StreamingConv_98_biases[500][2][1];
    std::array<std::array<ap_int<8>, 1>, 1> out_data[1000];

    mobilenet_v2(
        in_data,
        node_StreamingConv_0_weights,
        node_StreamingConv_0_biases,
        node_StreamingDepthwiseConv_2_weights,
        node_StreamingDepthwiseConv_2_biases,
        node_StreamingConv_4_weights,
        node_StreamingConv_4_biases,
        node_StreamingConv_5_weights,
        node_StreamingConv_5_biases,
        node_StreamingDepthwiseConv_7_weights,
        node_StreamingDepthwiseConv_7_biases,
        node_StreamingConv_9_weights,
        node_StreamingConv_9_biases,
        node_StreamingConv_10_weights,
        node_StreamingConv_10_biases,
        node_StreamingDepthwiseConv_12_weights,
        node_StreamingDepthwiseConv_12_biases,
        node_StreamingConv_14_weights,
        node_StreamingConv_14_biases,
        node_StreamingConv_16_weights,
        node_StreamingConv_16_biases,
        node_StreamingDepthwiseConv_18_weights,
        node_StreamingDepthwiseConv_18_biases,
        node_StreamingConv_20_weights,
        node_StreamingConv_20_biases,
        node_StreamingConv_21_weights,
        node_StreamingConv_21_biases,
        node_StreamingDepthwiseConv_23_weights,
        node_StreamingDepthwiseConv_23_biases,
        node_StreamingConv_25_weights,
        node_StreamingConv_25_biases,
        node_StreamingConv_27_weights,
        node_StreamingConv_27_biases,
        node_StreamingDepthwiseConv_29_weights,
        node_StreamingDepthwiseConv_29_biases,
        node_StreamingConv_31_weights,
        node_StreamingConv_31_biases,
        node_StreamingConv_33_weights,
        node_StreamingConv_33_biases,
        node_StreamingDepthwiseConv_35_weights,
        node_StreamingDepthwiseConv_35_biases,
        node_StreamingConv_37_weights,
        node_StreamingConv_37_biases,
        node_StreamingConv_38_weights,
        node_StreamingConv_38_biases,
        node_StreamingDepthwiseConv_40_weights,
        node_StreamingDepthwiseConv_40_biases,
        node_StreamingConv_42_weights,
        node_StreamingConv_42_biases,
        node_StreamingConv_44_weights,
        node_StreamingConv_44_biases,
        node_StreamingDepthwiseConv_46_weights,
        node_StreamingDepthwiseConv_46_biases,
        node_StreamingConv_48_weights,
        node_StreamingConv_48_biases,
        node_StreamingConv_50_weights,
        node_StreamingConv_50_biases,
        node_StreamingDepthwiseConv_52_weights,
        node_StreamingDepthwiseConv_52_biases,
        node_StreamingConv_54_weights,
        node_StreamingConv_54_biases,
        node_StreamingConv_56_weights,
        node_StreamingConv_56_biases,
        node_StreamingDepthwiseConv_58_weights,
        node_StreamingDepthwiseConv_58_biases,
        node_StreamingConv_60_weights,
        node_StreamingConv_60_biases,
        node_StreamingConv_61_weights,
        node_StreamingConv_61_biases,
        node_StreamingDepthwiseConv_63_weights,
        node_StreamingDepthwiseConv_63_biases,
        node_StreamingConv_65_weights,
        node_StreamingConv_65_biases,
        node_StreamingConv_67_weights,
        node_StreamingConv_67_biases,
        node_StreamingDepthwiseConv_69_weights,
        node_StreamingDepthwiseConv_69_biases,
        node_StreamingConv_71_weights,
        node_StreamingConv_71_biases,
        node_StreamingConv_73_weights,
        node_StreamingConv_73_biases,
        node_StreamingDepthwiseConv_75_weights,
        node_StreamingDepthwiseConv_75_biases,
        node_StreamingConv_77_weights,
        node_StreamingConv_77_biases,
        node_StreamingConv_78_weights,
        node_StreamingConv_78_biases,
        node_StreamingDepthwiseConv_80_weights,
        node_StreamingDepthwiseConv_80_biases,
        node_StreamingConv_82_weights,
        node_StreamingConv_82_biases,
        node_StreamingConv_84_weights,
        node_StreamingConv_84_biases,
        node_StreamingDepthwiseConv_86_weights,
        node_StreamingDepthwiseConv_86_biases,
        node_StreamingConv_88_weights,
        node_StreamingConv_88_biases,
        node_StreamingConv_90_weights,
        node_StreamingConv_90_biases,
        node_StreamingDepthwiseConv_92_weights,
        node_StreamingDepthwiseConv_92_biases,
        node_StreamingConv_94_weights,
        node_StreamingConv_94_biases,
        node_StreamingConv_95_weights,
        node_StreamingConv_95_biases,
        node_StreamingConv_98_weights,
        node_StreamingConv_98_biases,
        out_data);
    return 0;
}