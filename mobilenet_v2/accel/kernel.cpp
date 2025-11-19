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
#include "StreamingDepthwiseConv.hpp"
#include "StreamingPad.hpp"
#include "StreamingGlobalAveragePool.hpp"
#include "StreamingConv.hpp"
#include "DequantQuant.hpp"
#include "TensorDuplicator.hpp"
#include "ReLU.hpp"
#include "StreamingWindowSelector.hpp"
#include "StreamToNHWC.hpp"
#include "StreamingMemory.hpp"
#include "StreamingAdd.hpp"
#include "NHWCToStream.hpp"
#include "BandwidthAdjust.hpp"
#include "utils/stream_utils.hpp"
void mobilenet_v2(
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
    std::array<std::array<ap_int<8>, 1>, 1> out_data[1000])
{
    #pragma HLS TOP
    #pragma HLS DATAFLOW disable_start_propagation
    hls::stream<std::array<ap_int<8>, 1>> Quant_107_out0_stream[1];
    #pragma HLS STREAM variable=Quant_107_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_107_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_107_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_107_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[0] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[1] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[2] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[3] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[4] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[5] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[6] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[7] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[8] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[9] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[10] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[11] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[12] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[13] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[14] depth=88
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[0] depth=168
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[1] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[2] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[3] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[4] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[5] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[6] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[7] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[8] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[9] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[10] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[11] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[12] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[13] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[14] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[10] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[11] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[12] depth=3
    hls::stream<std::array<ap_uint<8>, 4>> Quant_108_out0_stream[2];
    #pragma HLS STREAM variable=Quant_108_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_108_out0_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 4>> Quant_108_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_108_out0_bww_stream[0] depth=10
    #pragma HLS STREAM variable=Quant_108_out0_bww_stream[1] depth=10
    #pragma HLS STREAM variable=Quant_108_out0_bww_stream[2] depth=8
    #pragma HLS STREAM variable=Quant_108_out0_bww_stream[3] depth=8
    hls::stream<std::array<ap_uint<8>, 1>> Quant_108_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_108_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_108_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_108_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_108_out0_bwch_stream[3] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_2_window_stream[18];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[8] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[9] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[10] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[11] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[12] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[13] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[14] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[15] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[16] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream[17] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_2_window_stream_prepad[18];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[0] depth=1795
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[1] depth=1827
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[2] depth=1827
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[3] depth=1827
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[4] depth=1828
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[5] depth=1732
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[6] depth=932
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[7] depth=931
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[8] depth=931
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[9] depth=931
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[10] depth=931
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[11] depth=868
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[12] depth=68
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[13] depth=36
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[14] depth=37
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[15] depth=37
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[16] depth=37
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_window_stream_prepad[17] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[14];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_109_out0_stream[4];
    #pragma HLS STREAM variable=Quant_109_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_stream[3] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_109_out0_bww_gcd_stream[28];
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[0] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[1] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[2] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[3] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[4] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[5] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[6] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[7] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[8] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[9] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[10] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[11] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[12] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[13] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[14] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[15] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[16] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[17] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[18] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[19] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[20] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[21] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[22] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[23] depth=35
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[24] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[25] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[26] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bww_gcd_stream[27] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> Quant_109_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_4_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[0] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[1] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[2] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[3] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[4] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[5] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[6] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[7] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[8] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[9] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[10] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[11] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[12] depth=57
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[13] depth=57
    hls::stream<std::array<ap_int<8>, 4>> Quant_110_out0_stream[14];
    #pragma HLS STREAM variable=Quant_110_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 8>> Quant_110_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[6] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[7] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[8] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[9] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[10] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[11] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[12] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bwch_stream[13] depth=4
    hls::stream<std::array<ap_int<8>, 8>> Quant_110_out0_bww_gcd_stream[2];
    #pragma HLS STREAM variable=Quant_110_out0_bww_gcd_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_110_out0_bww_gcd_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 8>> Quant_110_out0_bww_stream[8];
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_110_out0_bww_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 8>> node_StreamingConv_5_window_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[0] depth=13
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[1] depth=13
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[2] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[3] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[4] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[5] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[6] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_5_window_stream[7] depth=12
    hls::stream<std::array<ap_uint<8>, 2>> Quant_111_out0_stream[8];
    #pragma HLS STREAM variable=Quant_111_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_stream[4] depth=50
    #pragma HLS STREAM variable=Quant_111_out0_stream[5] depth=50
    #pragma HLS STREAM variable=Quant_111_out0_stream[6] depth=50
    #pragma HLS STREAM variable=Quant_111_out0_stream[7] depth=50
    hls::stream<std::array<ap_uint<8>, 2>> Quant_111_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_111_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_111_out0_bww_stream[3] depth=3
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingDepthwiseConv_7_window_stream[27];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[8] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[9] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[10] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[11] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[12] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[13] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[14] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[15] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[16] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[17] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[18] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[19] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[20] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[21] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[22] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[23] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[24] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[25] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream[26] depth=4
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingDepthwiseConv_7_window_stream_prepad[27];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[0] depth=675
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[1] depth=715
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[2] depth=715
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[3] depth=715
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[4] depth=711
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[5] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[6] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[7] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[8] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[9] depth=628
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[10] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[11] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[12] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[13] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[14] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[15] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[16] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[17] depth=676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[18] depth=52
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[19] depth=51
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[20] depth=51
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[21] depth=51
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[22] depth=51
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[23] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[24] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[25] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_window_stream_prepad[26] depth=5
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[23];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[10] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[11] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[13] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[14] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[15] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[16] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[17] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[18] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[19] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[20] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[21] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[22] depth=3
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_stream[4];
    #pragma HLS STREAM variable=Quant_112_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_stream[2] depth=50
    #pragma HLS STREAM variable=Quant_112_out0_stream[3] depth=50
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_bww_gcd_stream[2];
    #pragma HLS STREAM variable=Quant_112_out0_bww_gcd_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_112_out0_bww_gcd_stream[1] depth=4
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_9_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[0] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[1] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[2] depth=125
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[3] depth=125
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[4] depth=121
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[5] depth=121
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[6] depth=117
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[7] depth=117
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[8] depth=113
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[9] depth=113
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[10] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[11] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[12] depth=105
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[13] depth=105
    hls::stream<std::array<ap_int<8>, 2>> Quant_113_out0_stream[14];
    #pragma HLS STREAM variable=Quant_113_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_113_out0_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_114_out0_stream[14];
    #pragma HLS STREAM variable=Quant_114_out0_stream[0] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[1] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[2] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[3] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[4] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[5] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[6] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[7] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[8] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[9] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[10] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[11] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[12] depth=8
    #pragma HLS STREAM variable=Quant_114_out0_stream[13] depth=8
    hls::stream<std::array<ap_int<8>, 2>> Quant_115_out0_stream[14];
    #pragma HLS STREAM variable=Quant_115_out0_stream[0] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[1] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[2] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[3] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[4] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[5] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[6] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[7] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[8] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[9] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[10] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[11] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[12] depth=87
    #pragma HLS STREAM variable=Quant_115_out0_stream[13] depth=87
    hls::stream<std::array<ap_int<8>, 1>> Quant_114_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[6] depth=4
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[7] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[8] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[9] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[10] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[11] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[12] depth=27
    #pragma HLS STREAM variable=Quant_114_out0_bwch_stream[13] depth=27
    hls::stream<std::array<ap_int<8>, 1>> Quant_114_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_114_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_10_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[0] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[1] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[2] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[3] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[4] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[5] depth=45
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[6] depth=45
    hls::stream<std::array<ap_uint<8>, 12>> Quant_116_out0_stream[7];
    #pragma HLS STREAM variable=Quant_116_out0_stream[0] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[1] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[2] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[3] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[4] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[5] depth=12
    #pragma HLS STREAM variable=Quant_116_out0_stream[6] depth=12
    hls::stream<std::array<ap_uint<8>, 1>> Quant_116_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bwch_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_116_out0_bww_gcd_stream[28];
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[4] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[5] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[6] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[7] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[8] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[9] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[10] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[11] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[12] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[13] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[14] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[15] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[16] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[17] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[18] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[19] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[20] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[21] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[22] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[23] depth=4
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[24] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[25] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[26] depth=147
    #pragma HLS STREAM variable=Quant_116_out0_bww_gcd_stream[27] depth=147
    hls::stream<std::array<ap_uint<8>, 1>> Quant_116_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[3] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_12_window_stream[18];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[8] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[9] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[10] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[11] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[12] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[13] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[14] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[15] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[16] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream[17] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_12_window_stream_prepad[18];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[0] depth=4035
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[1] depth=4179
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[2] depth=4179
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[3] depth=4179
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[4] depth=4180
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[5] depth=3748
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[6] depth=2164
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[7] depth=2163
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[8] depth=2163
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[9] depth=2163
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[10] depth=2163
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[11] depth=1876
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[12] depth=292
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[13] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[14] depth=149
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[15] depth=149
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[16] depth=149
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_window_stream_prepad[17] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[14];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_117_out0_stream[4];
    #pragma HLS STREAM variable=Quant_117_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_stream[3] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_117_out0_bww_gcd_stream[28];
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[0] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[1] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[2] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[3] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[6] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[7] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[8] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[9] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[10] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[11] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[12] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[13] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[14] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[15] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[16] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[17] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[18] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[19] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[20] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[21] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[22] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[23] depth=147
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[24] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[25] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[26] depth=4
    #pragma HLS STREAM variable=Quant_117_out0_bww_gcd_stream[27] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> Quant_117_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_14_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[0] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[1] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[2] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[3] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[4] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[5] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[6] depth=289
    hls::stream<std::array<ap_int<8>, 12>> Quant_118_out0_stream[7];
    #pragma HLS STREAM variable=Quant_118_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 12>> Quant_118_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[6] depth=4
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_118_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_118_out0_bwch_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_119_out0_stream[14];
    #pragma HLS STREAM variable=Quant_119_out0_stream[0] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[1] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[2] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[3] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[4] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[5] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[6] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[7] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[8] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[9] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[10] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[11] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[12] depth=8
    #pragma HLS STREAM variable=Quant_119_out0_stream[13] depth=8
    hls::stream<std::array<ap_int<8>, 1>> Quant_119_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_119_out0_bwch_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[0] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[1] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[2] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[3] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[4] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[5] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[6] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[7] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[8] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[9] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[10] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[11] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[12] depth=24
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[13] depth=24
    hls::stream<std::array<ap_uint<8>, 6>> Quant_120_out0_stream[14];
    #pragma HLS STREAM variable=Quant_120_out0_stream[0] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[1] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[2] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[3] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[4] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[5] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[6] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[7] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[8] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[9] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[10] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[11] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[12] depth=21
    #pragma HLS STREAM variable=Quant_120_out0_stream[13] depth=21
    hls::stream<std::array<ap_uint<8>, 1>> Quant_120_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bwch_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_120_out0_bww_gcd_stream[28];
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[4] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[5] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[6] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[7] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[8] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[9] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[10] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[11] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[12] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[13] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[14] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[15] depth=4
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[16] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[17] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[18] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[19] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[20] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[21] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[22] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[23] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[24] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[25] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[26] depth=147
    #pragma HLS STREAM variable=Quant_120_out0_bww_gcd_stream[27] depth=147
    hls::stream<std::array<ap_uint<8>, 1>> Quant_120_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_120_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_120_out0_bww_stream[3] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_18_window_stream[27];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[8] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[9] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[10] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[11] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[12] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[13] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[14] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[15] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[16] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[17] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[18] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[19] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[20] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[21] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[22] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[23] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[24] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[25] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream[26] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_18_window_stream_prepad[27];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[0] depth=1011
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[1] depth=1155
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[2] depth=1155
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[3] depth=1155
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[4] depth=1156
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[5] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[6] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[7] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[8] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[9] depth=868
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[10] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[11] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[12] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[13] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[14] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[15] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[16] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[17] depth=1012
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[18] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[19] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[20] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[21] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[22] depth=148
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[23] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[24] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[25] depth=5
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_window_stream_prepad[26] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[23];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[10] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[11] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[13] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[14] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[15] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[16] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[17] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[18] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[19] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[20] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[21] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[22] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_121_out0_stream[4];
    #pragma HLS STREAM variable=Quant_121_out0_stream[0] depth=434
    #pragma HLS STREAM variable=Quant_121_out0_stream[1] depth=434
    #pragma HLS STREAM variable=Quant_121_out0_stream[2] depth=435
    #pragma HLS STREAM variable=Quant_121_out0_stream[3] depth=578
    hls::stream<std::array<ap_uint<8>, 1>> Quant_121_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_121_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> Quant_121_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_20_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[0] depth=289
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[1] depth=271
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[2] depth=253
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[3] depth=235
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[4] depth=217
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[5] depth=199
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[6] depth=181
    hls::stream<std::array<ap_int<8>, 4>> Quant_122_out0_stream[7];
    #pragma HLS STREAM variable=Quant_122_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_122_out0_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_123_out0_stream[7];
    #pragma HLS STREAM variable=Quant_123_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_123_out0_stream[1] depth=11
    #pragma HLS STREAM variable=Quant_123_out0_stream[2] depth=11
    #pragma HLS STREAM variable=Quant_123_out0_stream[3] depth=11
    #pragma HLS STREAM variable=Quant_123_out0_stream[4] depth=11
    #pragma HLS STREAM variable=Quant_123_out0_stream[5] depth=11
    #pragma HLS STREAM variable=Quant_123_out0_stream[6] depth=11
    hls::stream<std::array<ap_int<8>, 4>> Quant_124_out0_stream[7];
    #pragma HLS STREAM variable=Quant_124_out0_stream[0] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[1] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[2] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[3] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[4] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[5] depth=59
    #pragma HLS STREAM variable=Quant_124_out0_stream[6] depth=59
    hls::stream<std::array<ap_int<8>, 4>> Quant_123_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_123_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_123_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 4>> node_StreamingConv_21_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_21_window_stream[0] depth=48
    #pragma HLS STREAM variable=node_StreamingConv_21_window_stream[1] depth=48
    hls::stream<std::array<ap_uint<8>, 4>> Quant_125_out0_stream[2];
    #pragma HLS STREAM variable=Quant_125_out0_stream[0] depth=37
    #pragma HLS STREAM variable=Quant_125_out0_stream[1] depth=37
    hls::stream<std::array<ap_uint<8>, 1>> Quant_125_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_125_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_125_out0_bwch_stream[1] depth=194
    hls::stream<std::array<ap_uint<8>, 1>> Quant_125_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_23_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_23_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[0] depth=10742
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[1] depth=10936
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[2] depth=10372
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[3] depth=5564
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[4] depth=5565
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[5] depth=5188
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[6] depth=385
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[7] depth=195
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_126_out0_stream[1];
    #pragma HLS STREAM variable=Quant_126_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_126_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_126_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 8>> Quant_126_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_126_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_126_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_25_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[0] depth=25
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[1] depth=13
    hls::stream<std::array<ap_int<8>, 2>> Quant_127_out0_stream[2];
    #pragma HLS STREAM variable=Quant_127_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_127_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_127_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 4>> Quant_127_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_127_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_127_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[0] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[1] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[2] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[3] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[4] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[5] depth=11
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[6] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_128_out0_stream[7];
    #pragma HLS STREAM variable=Quant_128_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_128_out0_stream[6] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_129_out0_stream[7];
    #pragma HLS STREAM variable=Quant_129_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_129_out0_stream[1] depth=11
    #pragma HLS STREAM variable=Quant_129_out0_stream[2] depth=11
    #pragma HLS STREAM variable=Quant_129_out0_stream[3] depth=11
    #pragma HLS STREAM variable=Quant_129_out0_stream[4] depth=11
    #pragma HLS STREAM variable=Quant_129_out0_stream[5] depth=11
    #pragma HLS STREAM variable=Quant_129_out0_stream[6] depth=11
    hls::stream<std::array<ap_int<8>, 4>> Quant_130_out0_stream[7];
    #pragma HLS STREAM variable=Quant_130_out0_stream[0] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[1] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[2] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[3] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[4] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[5] depth=51
    #pragma HLS STREAM variable=Quant_130_out0_stream[6] depth=51
    hls::stream<std::array<ap_int<8>, 4>> Quant_129_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_129_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_129_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 4>> node_StreamingConv_27_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_27_window_stream[0] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_27_window_stream[1] depth=31
    hls::stream<std::array<ap_uint<8>, 4>> Quant_131_out0_stream[2];
    #pragma HLS STREAM variable=Quant_131_out0_stream[0] depth=37
    #pragma HLS STREAM variable=Quant_131_out0_stream[1] depth=37
    hls::stream<std::array<ap_uint<8>, 1>> Quant_131_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[1] depth=194
    hls::stream<std::array<ap_uint<8>, 1>> Quant_131_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_131_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_29_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_29_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[0] depth=10742
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[1] depth=10936
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[2] depth=10372
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[3] depth=5564
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[4] depth=5565
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[5] depth=5188
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[6] depth=385
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[7] depth=195
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_132_out0_stream[1];
    #pragma HLS STREAM variable=Quant_132_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_132_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> Quant_132_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_132_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_132_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_31_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_31_window_stream[0] depth=13
    #pragma HLS STREAM variable=node_StreamingConv_31_window_stream[1] depth=7
    hls::stream<std::array<ap_int<8>, 1>> Quant_133_out0_stream[2];
    #pragma HLS STREAM variable=Quant_133_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_133_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_133_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_133_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_133_out0_bwch_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 4>> Quant_133_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_133_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_133_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[0] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[1] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[2] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[3] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[4] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[5] depth=11
    #pragma HLS STREAM variable=Quant_133_out0_bww_stream[6] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_134_out0_stream[7];
    #pragma HLS STREAM variable=Quant_134_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_134_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[1] depth=6
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[2] depth=6
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[3] depth=6
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[4] depth=6
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[5] depth=6
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[6] depth=6
    hls::stream<std::array<ap_int<8>, 8>> Quant_134_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_134_out0_bww_gcd_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 8>> Quant_134_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_134_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_134_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> node_StreamingConv_33_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[0] depth=16
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[1] depth=16
    hls::stream<std::array<ap_uint<8>, 2>> Quant_135_out0_stream[2];
    #pragma HLS STREAM variable=Quant_135_out0_stream[0] depth=49
    #pragma HLS STREAM variable=Quant_135_out0_stream[1] depth=49
    hls::stream<std::array<ap_uint<8>, 1>> Quant_135_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_135_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_135_out0_bwch_stream[1] depth=195
    hls::stream<std::array<ap_uint<8>, 1>> Quant_135_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_135_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_35_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_35_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[0] depth=2691
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[1] depth=2871
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[2] depth=2692
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[3] depth=2500
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[4] depth=2692
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[5] depth=2692
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[6] depth=196
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[7] depth=195
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_136_out0_stream[1];
    #pragma HLS STREAM variable=Quant_136_out0_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_136_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_136_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_136_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_37_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_37_window_stream[0] depth=793
    #pragma HLS STREAM variable=node_StreamingConv_37_window_stream[1] depth=745
    hls::stream<std::array<ap_int<8>, 8>> Quant_137_out0_stream[2];
    #pragma HLS STREAM variable=Quant_137_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_137_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_138_out0_stream[2];
    #pragma HLS STREAM variable=Quant_138_out0_stream[0] depth=8
    #pragma HLS STREAM variable=Quant_138_out0_stream[1] depth=8
    hls::stream<std::array<ap_int<8>, 8>> Quant_139_out0_stream[2];
    #pragma HLS STREAM variable=Quant_139_out0_stream[0] depth=83
    #pragma HLS STREAM variable=Quant_139_out0_stream[1] depth=83
    hls::stream<std::array<ap_int<8>, 2>> Quant_138_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_138_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_138_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_38_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_38_window_stream[0] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_38_window_stream[1] depth=32
    hls::stream<std::array<ap_uint<8>, 8>> Quant_140_out0_stream[2];
    #pragma HLS STREAM variable=Quant_140_out0_stream[0] depth=43
    #pragma HLS STREAM variable=Quant_140_out0_stream[1] depth=43
    hls::stream<std::array<ap_uint<8>, 1>> Quant_140_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_140_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_140_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_40_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[8] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[9] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[10] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream[11] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_40_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[0] depth=5379
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[1] depth=5763
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[2] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[3] depth=4612
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[4] depth=3076
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[5] depth=3075
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[6] depth=3075
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[7] depth=2308
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[8] depth=772
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[9] depth=388
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[10] depth=389
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_141_out0_stream[2];
    #pragma HLS STREAM variable=Quant_141_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_141_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_42_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[0] depth=2593
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[1] depth=2593
    hls::stream<std::array<ap_int<8>, 16>> Quant_142_out0_stream[2];
    #pragma HLS STREAM variable=Quant_142_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_142_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_142_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_142_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_142_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_143_out0_stream[2];
    #pragma HLS STREAM variable=Quant_143_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_143_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 8>> Quant_144_out0_stream[2];
    #pragma HLS STREAM variable=Quant_144_out0_stream[0] depth=6
    #pragma HLS STREAM variable=Quant_144_out0_stream[1] depth=6
    hls::stream<std::array<ap_int<8>, 8>> Quant_145_out0_stream[2];
    #pragma HLS STREAM variable=Quant_145_out0_stream[0] depth=83
    #pragma HLS STREAM variable=Quant_145_out0_stream[1] depth=83
    hls::stream<std::array<ap_int<8>, 4>> Quant_144_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_144_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_144_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 4>> node_StreamingConv_44_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[0] depth=16
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[1] depth=16
    hls::stream<std::array<ap_uint<8>, 4>> Quant_146_out0_stream[2];
    #pragma HLS STREAM variable=Quant_146_out0_stream[0] depth=73
    #pragma HLS STREAM variable=Quant_146_out0_stream[1] depth=73
    hls::stream<std::array<ap_uint<8>, 1>> Quant_146_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_146_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_146_out0_bwch_stream[1] depth=386
    hls::stream<std::array<ap_uint<8>, 1>> Quant_146_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_146_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_46_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_46_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[0] depth=10755
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[1] depth=11140
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[2] depth=9988
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[3] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[4] depth=5763
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[5] depth=4996
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[6] depth=772
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[7] depth=388
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_147_out0_stream[1];
    #pragma HLS STREAM variable=Quant_147_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_147_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_147_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> Quant_147_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_147_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_147_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_48_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_48_window_stream[0] depth=121
    #pragma HLS STREAM variable=node_StreamingConv_48_window_stream[1] depth=115
    hls::stream<std::array<ap_int<8>, 1>> Quant_148_out0_stream[2];
    #pragma HLS STREAM variable=Quant_148_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_148_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_148_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_148_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_148_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_149_out0_stream[2];
    #pragma HLS STREAM variable=Quant_149_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_149_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 8>> Quant_150_out0_stream[2];
    #pragma HLS STREAM variable=Quant_150_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_150_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_151_out0_stream[2];
    #pragma HLS STREAM variable=Quant_151_out0_stream[0] depth=83
    #pragma HLS STREAM variable=Quant_151_out0_stream[1] depth=83
    hls::stream<std::array<ap_int<8>, 1>> Quant_150_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_150_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_150_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_50_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_50_window_stream[0] depth=62
    #pragma HLS STREAM variable=node_StreamingConv_50_window_stream[1] depth=62
    hls::stream<std::array<ap_uint<8>, 16>> Quant_152_out0_stream[2];
    #pragma HLS STREAM variable=Quant_152_out0_stream[0] depth=23
    #pragma HLS STREAM variable=Quant_152_out0_stream[1] depth=23
    hls::stream<std::array<ap_uint<8>, 1>> Quant_152_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_152_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_152_out0_bwch_stream[1] depth=386
    hls::stream<std::array<ap_uint<8>, 1>> Quant_152_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_152_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_52_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_52_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[0] depth=10755
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[1] depth=11140
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[2] depth=9988
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[3] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[4] depth=5763
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[5] depth=4996
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[6] depth=772
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[7] depth=388
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_153_out0_stream[1];
    #pragma HLS STREAM variable=Quant_153_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_153_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_153_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> Quant_153_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_153_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_153_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_54_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_54_window_stream[0] depth=121
    #pragma HLS STREAM variable=node_StreamingConv_54_window_stream[1] depth=115
    hls::stream<std::array<ap_int<8>, 1>> Quant_154_out0_stream[2];
    #pragma HLS STREAM variable=Quant_154_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_154_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_154_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_154_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_154_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 8>> Quant_155_out0_stream[2];
    #pragma HLS STREAM variable=Quant_155_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_155_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_155_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_155_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_155_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_56_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_56_window_stream[0] depth=31
    #pragma HLS STREAM variable=node_StreamingConv_56_window_stream[1] depth=31
    hls::stream<std::array<ap_uint<8>, 8>> Quant_156_out0_stream[2];
    #pragma HLS STREAM variable=Quant_156_out0_stream[0] depth=43
    #pragma HLS STREAM variable=Quant_156_out0_stream[1] depth=43
    hls::stream<std::array<ap_uint<8>, 1>> Quant_156_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_156_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_156_out0_bwch_stream[1] depth=386
    hls::stream<std::array<ap_uint<8>, 1>> Quant_156_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_156_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_58_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_58_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[0] depth=10755
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[1] depth=11140
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[2] depth=9988
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[3] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[4] depth=5763
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[5] depth=4996
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[6] depth=772
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[7] depth=388
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_157_out0_stream[1];
    #pragma HLS STREAM variable=Quant_157_out0_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_157_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_157_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_60_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[0] depth=737
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[1] depth=721
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[2] depth=705
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[3] depth=689
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[4] depth=673
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[5] depth=657
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[6] depth=641
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[7] depth=625
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[8] depth=609
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[9] depth=593
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[10] depth=577
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[11] depth=561
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[12] depth=545
    #pragma HLS STREAM variable=node_StreamingConv_60_window_stream[13] depth=529
    hls::stream<std::array<ap_int<8>, 4>> Quant_158_out0_stream[14];
    #pragma HLS STREAM variable=Quant_158_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_158_out0_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_159_out0_stream[14];
    #pragma HLS STREAM variable=Quant_159_out0_stream[0] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[1] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[2] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[3] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[4] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[5] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[6] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[7] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[8] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[9] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[10] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[11] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[12] depth=20
    #pragma HLS STREAM variable=Quant_159_out0_stream[13] depth=20
    hls::stream<std::array<ap_int<8>, 4>> Quant_160_out0_stream[14];
    #pragma HLS STREAM variable=Quant_160_out0_stream[0] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[1] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[2] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[3] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[4] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[5] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[6] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[7] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[8] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[9] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[10] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[11] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[12] depth=99
    #pragma HLS STREAM variable=Quant_160_out0_stream[13] depth=99
    hls::stream<std::array<ap_int<8>, 1>> Quant_159_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_61_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[0] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[1] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[2] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[3] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[4] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[5] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[6] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[7] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[8] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[9] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[10] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[11] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[12] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_61_window_stream[13] depth=96
    hls::stream<std::array<ap_uint<8>, 6>> Quant_161_out0_stream[14];
    #pragma HLS STREAM variable=Quant_161_out0_stream[0] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[1] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[2] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[3] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[4] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[5] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[6] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[7] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[8] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[9] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[10] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[11] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[12] depth=81
    #pragma HLS STREAM variable=Quant_161_out0_stream[13] depth=81
    hls::stream<std::array<ap_uint<8>, 1>> Quant_161_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[1] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[2] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[3] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[4] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[5] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[6] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[7] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[8] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[9] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[10] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[11] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[12] depth=578
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[13] depth=578
    hls::stream<std::array<ap_uint<8>, 1>> Quant_161_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_161_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_63_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_63_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[0] depth=16118
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[1] depth=16696
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[2] depth=14980
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[3] depth=8636
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[4] depth=8637
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[5] depth=7492
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[6] depth=1153
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[7] depth=579
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_162_out0_stream[1];
    #pragma HLS STREAM variable=Quant_162_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 6>> Quant_162_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_162_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 6>> Quant_162_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_162_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 6>> node_StreamingConv_65_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[0] depth=181
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[1] depth=175
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[2] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[3] depth=163
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[4] depth=157
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[5] depth=151
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[6] depth=145
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[7] depth=139
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[8] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[9] depth=127
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[10] depth=121
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[11] depth=115
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[12] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_65_window_stream[13] depth=103
    hls::stream<std::array<ap_int<8>, 1>> Quant_163_out0_stream[14];
    #pragma HLS STREAM variable=Quant_163_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_163_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_163_out0_bwch_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_164_out0_stream[14];
    #pragma HLS STREAM variable=Quant_164_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[2] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[3] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[4] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[5] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[6] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[7] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[8] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[9] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[10] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[11] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[12] depth=4
    #pragma HLS STREAM variable=Quant_164_out0_stream[13] depth=4
    hls::stream<std::array<ap_int<8>, 4>> Quant_165_out0_stream[14];
    #pragma HLS STREAM variable=Quant_165_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_165_out0_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_166_out0_stream[14];
    #pragma HLS STREAM variable=Quant_166_out0_stream[0] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[1] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[2] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[3] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[4] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[5] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[6] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[7] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[8] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[9] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[10] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[11] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[12] depth=99
    #pragma HLS STREAM variable=Quant_166_out0_stream[13] depth=99
    hls::stream<std::array<ap_int<8>, 1>> Quant_165_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_bwch_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_67_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[0] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[1] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[2] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[3] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[4] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[5] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[6] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[7] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[8] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[9] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[10] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[11] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[12] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_67_window_stream[13] depth=96
    hls::stream<std::array<ap_uint<8>, 6>> Quant_167_out0_stream[14];
    #pragma HLS STREAM variable=Quant_167_out0_stream[0] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[1] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[2] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[3] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[4] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[5] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[6] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[7] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[8] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[9] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[10] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[11] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[12] depth=81
    #pragma HLS STREAM variable=Quant_167_out0_stream[13] depth=81
    hls::stream<std::array<ap_uint<8>, 1>> Quant_167_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[1] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[2] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[3] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[4] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[5] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[6] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[7] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[8] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[9] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[10] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[11] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[12] depth=578
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[13] depth=578
    hls::stream<std::array<ap_uint<8>, 1>> Quant_167_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_167_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_69_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[0] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[1] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[2] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[3] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[4] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[5] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[6] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[7] depth=4
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream[8] depth=4
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_69_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[0] depth=16118
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[1] depth=16696
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[2] depth=14980
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[3] depth=8636
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[4] depth=8637
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[5] depth=7492
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[6] depth=1153
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[7] depth=579
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_168_out0_stream[1];
    #pragma HLS STREAM variable=Quant_168_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_168_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_168_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 2>> Quant_168_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_168_out0_bww_stream[13] depth=3
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_71_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[0] depth=541
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[1] depth=523
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[2] depth=505
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[3] depth=487
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[4] depth=469
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[5] depth=451
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[6] depth=433
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[7] depth=415
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[8] depth=397
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[9] depth=379
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[10] depth=361
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[11] depth=343
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[12] depth=325
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[13] depth=307
    hls::stream<std::array<ap_int<8>, 3>> Quant_169_out0_stream[14];
    #pragma HLS STREAM variable=Quant_169_out0_stream[0] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[1] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[2] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[3] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[4] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[5] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[6] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[7] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[8] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[9] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[10] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[11] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[12] depth=22
    #pragma HLS STREAM variable=Quant_169_out0_stream[13] depth=22
    hls::stream<std::array<ap_int<8>, 1>> Quant_169_out0_bwch_gcd_stream[14];
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_gcd_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_169_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_170_out0_stream[14];
    #pragma HLS STREAM variable=Quant_170_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[6] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[7] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[8] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[9] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[10] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[11] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[12] depth=3
    #pragma HLS STREAM variable=Quant_170_out0_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_170_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_170_out0_bwch_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_73_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[0] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[1] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[2] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[3] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[4] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[5] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[6] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[7] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[8] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[9] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[10] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[11] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[12] depth=96
    #pragma HLS STREAM variable=node_StreamingConv_73_window_stream[13] depth=96
    hls::stream<std::array<ap_uint<8>, 6>> Quant_171_out0_stream[14];
    #pragma HLS STREAM variable=Quant_171_out0_stream[0] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[1] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[2] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[3] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[4] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[5] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[6] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[7] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[8] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[9] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[10] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[11] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[12] depth=81
    #pragma HLS STREAM variable=Quant_171_out0_stream[13] depth=81
    hls::stream<std::array<ap_uint<8>, 1>> Quant_171_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[1] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[2] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[3] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[4] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[5] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[6] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[7] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[8] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[9] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[10] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[11] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[12] depth=578
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[13] depth=578
    hls::stream<std::array<ap_uint<8>, 1>> Quant_171_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_171_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_75_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream[8] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_75_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[0] depth=4035
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[1] depth=4599
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[2] depth=4036
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[3] depth=3460
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[4] depth=4036
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[5] depth=4036
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[6] depth=580
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[7] depth=579
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_172_out0_stream[1];
    #pragma HLS STREAM variable=Quant_172_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 3>> Quant_172_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_172_out0_bwch_stream[0] depth=1165
    hls::stream<std::array<ap_int<8>, 10>> Quant_173_out0_stream[1];
    #pragma HLS STREAM variable=Quant_173_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 10>> Quant_174_out0_stream[1];
    #pragma HLS STREAM variable=Quant_174_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_175_out0_stream[1];
    #pragma HLS STREAM variable=Quant_175_out0_stream[0] depth=451
    hls::stream<std::array<ap_int<8>, 10>> Quant_174_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[1] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[3] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[4] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[5] depth=18
    #pragma HLS STREAM variable=Quant_174_out0_bww_stream[6] depth=15
    hls::stream<std::array<ap_int<8>, 2>> Quant_174_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_78_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[0] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[1] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[2] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[3] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[4] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[5] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[6] depth=80
    hls::stream<std::array<ap_uint<8>, 4>> Quant_176_out0_stream[7];
    #pragma HLS STREAM variable=Quant_176_out0_stream[0] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[1] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[2] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[3] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[4] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[5] depth=181
    #pragma HLS STREAM variable=Quant_176_out0_stream[6] depth=181
    hls::stream<std::array<ap_uint<8>, 1>> Quant_176_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[1] depth=962
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[2] depth=962
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[3] depth=962
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[4] depth=962
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[5] depth=962
    #pragma HLS STREAM variable=Quant_176_out0_bwch_stream[6] depth=962
    hls::stream<std::array<ap_uint<8>, 1>> Quant_176_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_176_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_80_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream[8] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_80_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[0] depth=13430
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[1] depth=14392
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[2] depth=11524
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[3] depth=7676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[4] depth=7677
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[5] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[6] depth=1921
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[7] depth=963
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_177_out0_stream[1];
    #pragma HLS STREAM variable=Quant_177_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_177_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_177_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 4>> Quant_177_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_177_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_82_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[0] depth=457
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[1] depth=445
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[2] depth=433
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[3] depth=421
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[4] depth=409
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[5] depth=397
    #pragma HLS STREAM variable=node_StreamingConv_82_window_stream[6] depth=385
    hls::stream<std::array<ap_int<8>, 2>> Quant_178_out0_stream[7];
    #pragma HLS STREAM variable=Quant_178_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 10>> Quant_178_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[1] depth=18
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[3] depth=18
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[4] depth=18
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[5] depth=18
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[6] depth=18
    hls::stream<std::array<ap_int<8>, 10>> Quant_178_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_178_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_179_out0_stream[1];
    #pragma HLS STREAM variable=Quant_179_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_180_out0_stream[1];
    #pragma HLS STREAM variable=Quant_180_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_181_out0_stream[1];
    #pragma HLS STREAM variable=Quant_181_out0_stream[0] depth=451
    hls::stream<std::array<ap_int<8>, 10>> Quant_180_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[1] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[3] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[4] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[5] depth=18
    #pragma HLS STREAM variable=Quant_180_out0_bww_stream[6] depth=15
    hls::stream<std::array<ap_int<8>, 2>> Quant_180_out0_bwch_gcd_stream[7];
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_180_out0_bwch_gcd_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_180_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_int<8>, 4>> node_StreamingConv_84_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[0] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[1] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[2] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[3] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[4] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[5] depth=40
    #pragma HLS STREAM variable=node_StreamingConv_84_window_stream[6] depth=40
    hls::stream<std::array<ap_uint<8>, 2>> Quant_182_out0_stream[7];
    #pragma HLS STREAM variable=Quant_182_out0_stream[0] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[1] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[2] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[3] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[4] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[5] depth=241
    #pragma HLS STREAM variable=Quant_182_out0_stream[6] depth=241
    hls::stream<std::array<ap_uint<8>, 1>> Quant_182_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[1] depth=963
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[2] depth=963
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[3] depth=963
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[4] depth=963
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[5] depth=963
    #pragma HLS STREAM variable=Quant_182_out0_bwch_stream[6] depth=963
    hls::stream<std::array<ap_uint<8>, 1>> Quant_182_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_182_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_86_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream[8] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_86_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[0] depth=13430
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[1] depth=14392
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[2] depth=11524
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[3] depth=7676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[4] depth=7677
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[5] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[6] depth=1921
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[7] depth=963
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_183_out0_stream[1];
    #pragma HLS STREAM variable=Quant_183_out0_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_183_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_183_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_88_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[0] depth=1825
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[1] depth=1777
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[2] depth=1729
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[3] depth=1681
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[4] depth=1633
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[5] depth=1585
    #pragma HLS STREAM variable=node_StreamingConv_88_window_stream[6] depth=1537
    hls::stream<std::array<ap_int<8>, 8>> Quant_184_out0_stream[7];
    #pragma HLS STREAM variable=Quant_184_out0_stream[0] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[1] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[2] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[3] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[4] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[5] depth=16
    #pragma HLS STREAM variable=Quant_184_out0_stream[6] depth=16
    hls::stream<std::array<ap_int<8>, 2>> Quant_184_out0_bwch_gcd_stream[7];
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_gcd_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 10>> Quant_184_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[1] depth=18
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[3] depth=18
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[4] depth=18
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[5] depth=18
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[6] depth=18
    hls::stream<std::array<ap_int<8>, 10>> Quant_184_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_184_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_185_out0_stream[1];
    #pragma HLS STREAM variable=Quant_185_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 10>> Quant_185_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[1] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[3] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[4] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[5] depth=18
    #pragma HLS STREAM variable=Quant_185_out0_bww_stream[6] depth=15
    hls::stream<std::array<ap_int<8>, 2>> Quant_185_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_90_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[0] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[1] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[2] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[3] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[4] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[5] depth=80
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[6] depth=80
    hls::stream<std::array<ap_uint<8>, 4>> Quant_186_out0_stream[7];
    #pragma HLS STREAM variable=Quant_186_out0_stream[0] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[1] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[2] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[3] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[4] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[5] depth=181
    #pragma HLS STREAM variable=Quant_186_out0_stream[6] depth=181
    hls::stream<std::array<ap_uint<8>, 1>> Quant_186_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[1] depth=962
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[2] depth=962
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[3] depth=962
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[4] depth=962
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[5] depth=962
    #pragma HLS STREAM variable=Quant_186_out0_bwch_stream[6] depth=962
    hls::stream<std::array<ap_uint<8>, 1>> Quant_186_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_186_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_92_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream[8] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_92_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[0] depth=13430
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[1] depth=14392
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[2] depth=11524
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[3] depth=7676
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[4] depth=7677
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[5] depth=5764
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[6] depth=1921
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[7] depth=963
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_uint<8>, 1>> Quant_187_out0_stream[1];
    #pragma HLS STREAM variable=Quant_187_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_187_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_187_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_uint<8>, 8>> Quant_187_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[6] depth=3
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_94_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[0] depth=229
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[1] depth=223
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[2] depth=217
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[3] depth=211
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[4] depth=205
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[5] depth=199
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[6] depth=193
    hls::stream<std::array<ap_int<8>, 2>> Quant_188_out0_stream[7];
    #pragma HLS STREAM variable=Quant_188_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[3] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[4] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[5] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_stream[6] depth=3
    hls::stream<std::array<ap_int<8>, 40>> Quant_188_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[1] depth=10
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[2] depth=10
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[3] depth=10
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[4] depth=10
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[5] depth=10
    #pragma HLS STREAM variable=Quant_188_out0_bwch_stream[6] depth=10
    hls::stream<std::array<ap_int<8>, 40>> Quant_188_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_188_out0_bww_stream[0] depth=57
    hls::stream<std::array<ap_uint<8>, 4>> Quant_189_out0_stream[1];
    #pragma HLS STREAM variable=Quant_189_out0_stream[0] depth=241
    hls::stream<std::array<ap_uint<8>, 1>> Quant_189_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_189_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_190_out0_stream[1];
    #pragma HLS STREAM variable=Quant_190_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 5>> Quant_190_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[0] depth=254
    hls::stream<std::array<ap_int<8>, 2>> Quant_191_out0_stream[1];
    #pragma HLS STREAM variable=Quant_191_out0_stream[0] depth=251
    hls::stream<std::array<ap_int<8>, 1>> Quant_191_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[0] depth=2

    mm2s<ap_int<8>, 1, 1, 150528>(in_data, Quant_107_out0_stream); 
    
    #ifndef __SYNTHESIS__
    std::cout << "Quant_107_out0_stream_0_, " << Quant_107_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustIncreaseStreams_NHWCToStream_0_node_StreamingConv_0.run<1>(Quant_107_out0_stream, Quant_107_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_107_out0_bww_stream_0_, " << Quant_107_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_107_out0_bww_stream_1_, " << Quant_107_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_0;
    node_StreamingConv_0_streaming_linebuffer_pixel_0.run<2>(Quant_107_out0_bww_stream[1], node_StreamingConv_0_window_stream_prepad[14], node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_14_, " << node_StreamingConv_0_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_1;
    node_StreamingConv_0_streaming_linebuffer_pixel_1.run<3>(Quant_107_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[13], node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_13_, " << node_StreamingConv_0_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_2;
    node_StreamingConv_0_streaming_linebuffer_pixel_2.run<4>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0], node_StreamingConv_0_window_stream_prepad[12], node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_12_, " << node_StreamingConv_0_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_3;
    node_StreamingConv_0_streaming_linebuffer_pixel_3.run<5>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1], node_StreamingConv_0_window_stream_prepad[11], node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_11_, " << node_StreamingConv_0_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_4;
    node_StreamingConv_0_streaming_linebuffer_pixel_4.run<6>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2], node_StreamingConv_0_window_stream_prepad[10], node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_10_, " << node_StreamingConv_0_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_6;
    node_StreamingConv_0_streaming_linebuffer_pixel_6.run<8>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4], node_StreamingConv_0_window_stream_prepad[8], node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_8_, " << node_StreamingConv_0_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_5;
    node_StreamingConv_0_streaming_linebuffer_pixel_5.run<7>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3], node_StreamingConv_0_window_stream_prepad[9], node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_9_, " << node_StreamingConv_0_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_8;
    node_StreamingConv_0_streaming_linebuffer_pixel_8.run<10>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6], node_StreamingConv_0_window_stream_prepad[6], node_StreamingConv_0_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_6_, " << node_StreamingConv_0_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_7;
    node_StreamingConv_0_streaming_linebuffer_pixel_7.run<9>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5], node_StreamingConv_0_window_stream_prepad[7], node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_7_, " << node_StreamingConv_0_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_11;
    node_StreamingConv_0_streaming_linebuffer_pixel_11.run<13>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9], node_StreamingConv_0_window_stream_prepad[3], node_StreamingConv_0_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_3_, " << node_StreamingConv_0_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_9;
    node_StreamingConv_0_streaming_linebuffer_pixel_9.run<11>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7], node_StreamingConv_0_window_stream_prepad[5], node_StreamingConv_0_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_5_, " << node_StreamingConv_0_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_13;
    node_StreamingConv_0_streaming_linebuffer_pixel_13.run<15>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[11], node_StreamingConv_0_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_1_, " << node_StreamingConv_0_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_10;
    node_StreamingConv_0_streaming_linebuffer_pixel_10.run<12>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8], node_StreamingConv_0_window_stream_prepad[4], node_StreamingConv_0_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_4_, " << node_StreamingConv_0_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_12;
    node_StreamingConv_0_streaming_linebuffer_pixel_12.run<14>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[10], node_StreamingConv_0_window_stream_prepad[2], node_StreamingConv_0_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_2_, " << node_StreamingConv_0_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_14;
    node_StreamingConv_0_streaming_linebuffer_pixel_14.run<16>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[12], node_StreamingConv_0_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_0_, " << node_StreamingConv_0_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pad;
    node_StreamingConv_0_streaming_linebuffer_pad.run<17>(node_StreamingConv_0_window_stream_prepad, node_StreamingConv_0_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_0_, " << node_StreamingConv_0_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_1_, " << node_StreamingConv_0_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_2_, " << node_StreamingConv_0_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_3_, " << node_StreamingConv_0_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_4_, " << node_StreamingConv_0_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_5_, " << node_StreamingConv_0_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_6_, " << node_StreamingConv_0_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_7_, " << node_StreamingConv_0_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_8_, " << node_StreamingConv_0_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_9_, " << node_StreamingConv_0_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_10_, " << node_StreamingConv_0_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_11_, " << node_StreamingConv_0_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_12_, " << node_StreamingConv_0_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_13_, " << node_StreamingConv_0_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_14_, " << node_StreamingConv_0_window_stream[14].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        32,  // OUT_CH
        3,  // IN_CH
        112,  // OUT_HEIGHT
        112,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_0;
    node_StreamingConv_0.run<18>(node_StreamingConv_0_window_stream, node_StreamingConv_0_weights, node_StreamingConv_0_biases, Quant_108_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_stream_0_, " << Quant_108_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_stream_1_, " << Quant_108_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_0_node_StreamingDepthwiseConv_2;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_0_node_StreamingDepthwiseConv_2.run<19>(Quant_108_out0_stream, Quant_108_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bww_stream_0_, " << Quant_108_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bww_stream_1_, " << Quant_108_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bww_stream_2_, " << Quant_108_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bww_stream_3_, " << Quant_108_out0_bww_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_0_node_StreamingDepthwiseConv_2;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_0_node_StreamingDepthwiseConv_2.run<20>(Quant_108_out0_bww_stream, Quant_108_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bwch_stream_0_, " << Quant_108_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bwch_stream_1_, " << Quant_108_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bwch_stream_2_, " << Quant_108_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_108_out0_bwch_stream_3_, " << Quant_108_out0_bwch_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_0.run<21>(Quant_108_out0_bwch_stream[0], node_StreamingDepthwiseConv_2_window_stream_prepad[17], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_17_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_1.run<22>(Quant_108_out0_bwch_stream[3], node_StreamingDepthwiseConv_2_window_stream_prepad[16], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_16_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_2.run<23>(Quant_108_out0_bwch_stream[2], node_StreamingDepthwiseConv_2_window_stream_prepad[15], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_15_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_3.run<24>(Quant_108_out0_bwch_stream[1], node_StreamingDepthwiseConv_2_window_stream_prepad[14], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_14_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_4.run<25>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_2_window_stream_prepad[13], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_13_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_5.run<26>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_2_window_stream_prepad[12], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_12_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_8.run<29>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_2_window_stream_prepad[9], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_9_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_10_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_9;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_9.run<30>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_2_window_stream_prepad[8], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_11_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_6.run<27>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_2_window_stream_prepad[11], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_11_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_7.run<28>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_2_window_stream_prepad[10], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_10_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_14;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_14.run<35>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[10], node_StreamingDepthwiseConv_2_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_15;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_15.run<36>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[11], node_StreamingDepthwiseConv_2_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_10;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_10.run<31>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_2_window_stream_prepad[7], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_8_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_11;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_11.run<32>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_2_window_stream_prepad[6], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_9_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_12;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_12.run<33>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[8], node_StreamingDepthwiseConv_2_window_stream_prepad[5], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_12_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_13;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_13.run<34>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[9], node_StreamingDepthwiseConv_2_window_stream_prepad[4], node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream_13_, " << node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_16;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_16.run<37>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[12], node_StreamingDepthwiseConv_2_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_17;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pixel_17.run<38>(node_StreamingDepthwiseConv_2_streaming_linebuffer_buffer_stream[13], node_StreamingDepthwiseConv_2_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_2_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_2_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_2_streaming_linebuffer_pad.run<39>(node_StreamingDepthwiseConv_2_window_stream_prepad, node_StreamingDepthwiseConv_2_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_0_, " << node_StreamingDepthwiseConv_2_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_1_, " << node_StreamingDepthwiseConv_2_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_2_, " << node_StreamingDepthwiseConv_2_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_3_, " << node_StreamingDepthwiseConv_2_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_4_, " << node_StreamingDepthwiseConv_2_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_5_, " << node_StreamingDepthwiseConv_2_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_6_, " << node_StreamingDepthwiseConv_2_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_7_, " << node_StreamingDepthwiseConv_2_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_8_, " << node_StreamingDepthwiseConv_2_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_9_, " << node_StreamingDepthwiseConv_2_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_10_, " << node_StreamingDepthwiseConv_2_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_11_, " << node_StreamingDepthwiseConv_2_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_12_, " << node_StreamingDepthwiseConv_2_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_13_, " << node_StreamingDepthwiseConv_2_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_14_, " << node_StreamingDepthwiseConv_2_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_15_, " << node_StreamingDepthwiseConv_2_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_16_, " << node_StreamingDepthwiseConv_2_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_2_window_stream_17_, " << node_StreamingDepthwiseConv_2_window_stream[17].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_2_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_2_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_2_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_2_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        32,  // OUT_CH
        32,  // IN_CH
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        4  // W_PAR
    > node_StreamingDepthwiseConv_2;
    node_StreamingDepthwiseConv_2.run<40>(node_StreamingDepthwiseConv_2_window_stream, node_StreamingDepthwiseConv_2_weights, node_StreamingDepthwiseConv_2_biases, Quant_109_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_0_, " << Quant_109_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_1_, " << Quant_109_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_2_, " << Quant_109_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_3_, " << Quant_109_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        4,  // IN_W_PAR
        28,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_2_middle_node_StreamingConv_4;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_2_middle_node_StreamingConv_4.run<41>(Quant_109_out0_stream, Quant_109_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_0_, " << Quant_109_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_1_, " << Quant_109_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_2_, " << Quant_109_out0_bww_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_3_, " << Quant_109_out0_bww_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_4_, " << Quant_109_out0_bww_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_5_, " << Quant_109_out0_bww_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_6_, " << Quant_109_out0_bww_gcd_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_7_, " << Quant_109_out0_bww_gcd_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_8_, " << Quant_109_out0_bww_gcd_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_9_, " << Quant_109_out0_bww_gcd_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_10_, " << Quant_109_out0_bww_gcd_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_11_, " << Quant_109_out0_bww_gcd_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_12_, " << Quant_109_out0_bww_gcd_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_13_, " << Quant_109_out0_bww_gcd_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_14_, " << Quant_109_out0_bww_gcd_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_15_, " << Quant_109_out0_bww_gcd_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_16_, " << Quant_109_out0_bww_gcd_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_17_, " << Quant_109_out0_bww_gcd_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_18_, " << Quant_109_out0_bww_gcd_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_19_, " << Quant_109_out0_bww_gcd_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_20_, " << Quant_109_out0_bww_gcd_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_21_, " << Quant_109_out0_bww_gcd_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_22_, " << Quant_109_out0_bww_gcd_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_23_, " << Quant_109_out0_bww_gcd_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_24_, " << Quant_109_out0_bww_gcd_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_25_, " << Quant_109_out0_bww_gcd_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_26_, " << Quant_109_out0_bww_gcd_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_gcd_stream_27_, " << Quant_109_out0_bww_gcd_stream[27].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        28,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_2_node_StreamingConv_4;
    BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_2_node_StreamingConv_4.run<42>(Quant_109_out0_bww_gcd_stream, Quant_109_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_0_, " << Quant_109_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_1_, " << Quant_109_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_2_, " << Quant_109_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_3_, " << Quant_109_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_4_, " << Quant_109_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_5_, " << Quant_109_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_6_, " << Quant_109_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_7_, " << Quant_109_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_8_, " << Quant_109_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_9_, " << Quant_109_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_10_, " << Quant_109_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_11_, " << Quant_109_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_12_, " << Quant_109_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_13_, " << Quant_109_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_0;
    node_StreamingConv_4_streaming_linebuffer_pixel_0.run<43>(Quant_109_out0_bww_stream[13], node_StreamingConv_4_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_13_, " << node_StreamingConv_4_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_1;
    node_StreamingConv_4_streaming_linebuffer_pixel_1.run<44>(Quant_109_out0_bww_stream[12], node_StreamingConv_4_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_12_, " << node_StreamingConv_4_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_2;
    node_StreamingConv_4_streaming_linebuffer_pixel_2.run<45>(Quant_109_out0_bww_stream[11], node_StreamingConv_4_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_11_, " << node_StreamingConv_4_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_3;
    node_StreamingConv_4_streaming_linebuffer_pixel_3.run<46>(Quant_109_out0_bww_stream[10], node_StreamingConv_4_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_10_, " << node_StreamingConv_4_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_4;
    node_StreamingConv_4_streaming_linebuffer_pixel_4.run<47>(Quant_109_out0_bww_stream[9], node_StreamingConv_4_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_9_, " << node_StreamingConv_4_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_5;
    node_StreamingConv_4_streaming_linebuffer_pixel_5.run<48>(Quant_109_out0_bww_stream[8], node_StreamingConv_4_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_8_, " << node_StreamingConv_4_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_6;
    node_StreamingConv_4_streaming_linebuffer_pixel_6.run<49>(Quant_109_out0_bww_stream[7], node_StreamingConv_4_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_7_, " << node_StreamingConv_4_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_7;
    node_StreamingConv_4_streaming_linebuffer_pixel_7.run<50>(Quant_109_out0_bww_stream[6], node_StreamingConv_4_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_6_, " << node_StreamingConv_4_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_8;
    node_StreamingConv_4_streaming_linebuffer_pixel_8.run<51>(Quant_109_out0_bww_stream[5], node_StreamingConv_4_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_5_, " << node_StreamingConv_4_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_9;
    node_StreamingConv_4_streaming_linebuffer_pixel_9.run<52>(Quant_109_out0_bww_stream[4], node_StreamingConv_4_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_4_, " << node_StreamingConv_4_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_10;
    node_StreamingConv_4_streaming_linebuffer_pixel_10.run<53>(Quant_109_out0_bww_stream[3], node_StreamingConv_4_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_3_, " << node_StreamingConv_4_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_11;
    node_StreamingConv_4_streaming_linebuffer_pixel_11.run<54>(Quant_109_out0_bww_stream[2], node_StreamingConv_4_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_2_, " << node_StreamingConv_4_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_12;
    node_StreamingConv_4_streaming_linebuffer_pixel_12.run<55>(Quant_109_out0_bww_stream[1], node_StreamingConv_4_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_1_, " << node_StreamingConv_4_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_13;
    node_StreamingConv_4_streaming_linebuffer_pixel_13.run<56>(Quant_109_out0_bww_stream[0], node_StreamingConv_4_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_0_, " << node_StreamingConv_4_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        32,  // IN_CH
        112,  // OUT_HEIGHT
        112,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_4;
    node_StreamingConv_4.run<57>(node_StreamingConv_4_window_stream, node_StreamingConv_4_weights, node_StreamingConv_4_biases, Quant_110_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_0_, " << Quant_110_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_1_, " << Quant_110_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_2_, " << Quant_110_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_3_, " << Quant_110_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_4_, " << Quant_110_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_5_, " << Quant_110_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_6_, " << Quant_110_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_7_, " << Quant_110_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_8_, " << Quant_110_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_9_, " << Quant_110_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_10_, " << Quant_110_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_11_, " << Quant_110_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_12_, " << Quant_110_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_13_, " << Quant_110_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingConv_5;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingConv_5.run<58>(Quant_110_out0_stream, Quant_110_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_0_, " << Quant_110_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_1_, " << Quant_110_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_2_, " << Quant_110_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_3_, " << Quant_110_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_4_, " << Quant_110_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_5_, " << Quant_110_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_6_, " << Quant_110_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_7_, " << Quant_110_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_8_, " << Quant_110_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_9_, " << Quant_110_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_10_, " << Quant_110_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_11_, " << Quant_110_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_12_, " << Quant_110_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bwch_stream_13_, " << Quant_110_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        14,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_4_middle_node_StreamingConv_5;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_4_middle_node_StreamingConv_5.run<59>(Quant_110_out0_bwch_stream, Quant_110_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_gcd_stream_0_, " << Quant_110_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_gcd_stream_1_, " << Quant_110_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        8,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_4_node_StreamingConv_5;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_4_node_StreamingConv_5.run<60>(Quant_110_out0_bww_gcd_stream, Quant_110_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_0_, " << Quant_110_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_1_, " << Quant_110_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_2_, " << Quant_110_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_3_, " << Quant_110_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_4_, " << Quant_110_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_5_, " << Quant_110_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_6_, " << Quant_110_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_bww_stream_7_, " << Quant_110_out0_bww_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_0;
    node_StreamingConv_5_streaming_linebuffer_pixel_0.run<61>(Quant_110_out0_bww_stream[7], node_StreamingConv_5_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_7_, " << node_StreamingConv_5_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_1;
    node_StreamingConv_5_streaming_linebuffer_pixel_1.run<62>(Quant_110_out0_bww_stream[6], node_StreamingConv_5_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_6_, " << node_StreamingConv_5_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_2;
    node_StreamingConv_5_streaming_linebuffer_pixel_2.run<63>(Quant_110_out0_bww_stream[5], node_StreamingConv_5_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_5_, " << node_StreamingConv_5_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_3;
    node_StreamingConv_5_streaming_linebuffer_pixel_3.run<64>(Quant_110_out0_bww_stream[4], node_StreamingConv_5_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_4_, " << node_StreamingConv_5_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_4;
    node_StreamingConv_5_streaming_linebuffer_pixel_4.run<65>(Quant_110_out0_bww_stream[3], node_StreamingConv_5_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_3_, " << node_StreamingConv_5_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_5;
    node_StreamingConv_5_streaming_linebuffer_pixel_5.run<66>(Quant_110_out0_bww_stream[2], node_StreamingConv_5_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_2_, " << node_StreamingConv_5_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_6;
    node_StreamingConv_5_streaming_linebuffer_pixel_6.run<67>(Quant_110_out0_bww_stream[1], node_StreamingConv_5_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_1_, " << node_StreamingConv_5_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        8,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_5_streaming_linebuffer_pixel_7;
    node_StreamingConv_5_streaming_linebuffer_pixel_7.run<68>(Quant_110_out0_bww_stream[0], node_StreamingConv_5_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_5_window_stream_0_, " << node_StreamingConv_5_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_5_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_5_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_5_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_5_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        96,  // OUT_CH
        16,  // IN_CH
        112,  // OUT_HEIGHT
        112,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        8  // W_PAR
    > node_StreamingConv_5;
    node_StreamingConv_5.run<69>(node_StreamingConv_5_window_stream, node_StreamingConv_5_weights, node_StreamingConv_5_biases, Quant_111_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_0_, " << Quant_111_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_1_, " << Quant_111_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_2_, " << Quant_111_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_3_, " << Quant_111_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_4_, " << Quant_111_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_5_, " << Quant_111_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_6_, " << Quant_111_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_7_, " << Quant_111_out0_stream[7].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        8,  // IN_W_PAR
        4,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_5_node_StreamingDepthwiseConv_7;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_5_node_StreamingDepthwiseConv_7.run<70>(Quant_111_out0_stream, Quant_111_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_bww_stream_0_, " << Quant_111_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_bww_stream_1_, " << Quant_111_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_bww_stream_2_, " << Quant_111_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_bww_stream_3_, " << Quant_111_out0_bww_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_0.run<71>(Quant_111_out0_bww_stream[3], node_StreamingDepthwiseConv_7_window_stream_prepad[26], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_26_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_1.run<72>(Quant_111_out0_bww_stream[2], node_StreamingDepthwiseConv_7_window_stream_prepad[25], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_25_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_2.run<73>(Quant_111_out0_bww_stream[1], node_StreamingDepthwiseConv_7_window_stream_prepad[24], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_24_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_3.run<74>(Quant_111_out0_bww_stream[0], node_StreamingDepthwiseConv_7_window_stream_prepad[23], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_23_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_4.run<75>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_7_window_stream_prepad[22], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_22_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_5.run<76>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_7_window_stream_prepad[21], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_21_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_6.run<77>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_7_window_stream_prepad[20], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_20_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_7.run<78>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_7_window_stream_prepad[19], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_19_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_8_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_8.run<79>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_7_window_stream_prepad[18], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_18_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_10;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_10.run<81>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_7_window_stream_prepad[16], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_16_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_10_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_11;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_11.run<82>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_7_window_stream_prepad[15], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_15_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_11_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_12;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_12.run<83>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[8], node_StreamingDepthwiseConv_7_window_stream_prepad[14], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_14_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_12_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_9;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_9.run<80>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_7_window_stream_prepad[17], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_17_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_9_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_14;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_14.run<85>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[10], node_StreamingDepthwiseConv_7_window_stream_prepad[12], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[15]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_12_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_15_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[15].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_15;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_15.run<86>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[11], node_StreamingDepthwiseConv_7_window_stream_prepad[11], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[16]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_11_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_16_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[16].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_16;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_16.run<87>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[12], node_StreamingDepthwiseConv_7_window_stream_prepad[10], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[17]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_10_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_17_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[17].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_13;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_13.run<84>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[9], node_StreamingDepthwiseConv_7_window_stream_prepad[13], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_13_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_13_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_19;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_19.run<90>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[15], node_StreamingDepthwiseConv_7_window_stream_prepad[7], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[19]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_19_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[19].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_20;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_20.run<91>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[16], node_StreamingDepthwiseConv_7_window_stream_prepad[6], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[20]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_20_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[20].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_21;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_21.run<92>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[17], node_StreamingDepthwiseConv_7_window_stream_prepad[5], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[21]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_21_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[21].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_17;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_17.run<88>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[13], node_StreamingDepthwiseConv_7_window_stream_prepad[9], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[14]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_9_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_14_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[14].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_23;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_23.run<94>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[19], node_StreamingDepthwiseConv_7_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_24;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_24.run<95>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[20], node_StreamingDepthwiseConv_7_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_25;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_25.run<96>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[21], node_StreamingDepthwiseConv_7_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_18;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_18.run<89>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[14], node_StreamingDepthwiseConv_7_window_stream_prepad[8], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[18]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_18_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[18].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_22;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_22.run<93>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[18], node_StreamingDepthwiseConv_7_window_stream_prepad[4], node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[22]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream_22_, " << node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[22].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_26;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pixel_26.run<97>(node_StreamingDepthwiseConv_7_streaming_linebuffer_buffer_stream[22], node_StreamingDepthwiseConv_7_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_7_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        96,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        2  // CH_PAR
    > node_StreamingDepthwiseConv_7_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_7_streaming_linebuffer_pad.run<98>(node_StreamingDepthwiseConv_7_window_stream_prepad, node_StreamingDepthwiseConv_7_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_0_, " << node_StreamingDepthwiseConv_7_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_1_, " << node_StreamingDepthwiseConv_7_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_2_, " << node_StreamingDepthwiseConv_7_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_3_, " << node_StreamingDepthwiseConv_7_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_4_, " << node_StreamingDepthwiseConv_7_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_5_, " << node_StreamingDepthwiseConv_7_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_6_, " << node_StreamingDepthwiseConv_7_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_7_, " << node_StreamingDepthwiseConv_7_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_8_, " << node_StreamingDepthwiseConv_7_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_9_, " << node_StreamingDepthwiseConv_7_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_10_, " << node_StreamingDepthwiseConv_7_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_11_, " << node_StreamingDepthwiseConv_7_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_12_, " << node_StreamingDepthwiseConv_7_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_13_, " << node_StreamingDepthwiseConv_7_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_14_, " << node_StreamingDepthwiseConv_7_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_15_, " << node_StreamingDepthwiseConv_7_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_16_, " << node_StreamingDepthwiseConv_7_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_17_, " << node_StreamingDepthwiseConv_7_window_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_18_, " << node_StreamingDepthwiseConv_7_window_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_19_, " << node_StreamingDepthwiseConv_7_window_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_20_, " << node_StreamingDepthwiseConv_7_window_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_21_, " << node_StreamingDepthwiseConv_7_window_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_22_, " << node_StreamingDepthwiseConv_7_window_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_23_, " << node_StreamingDepthwiseConv_7_window_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_24_, " << node_StreamingDepthwiseConv_7_window_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_25_, " << node_StreamingDepthwiseConv_7_window_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_7_window_stream_26_, " << node_StreamingDepthwiseConv_7_window_stream[26].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_7_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_7_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_7_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_7_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        96,  // OUT_CH
        96,  // IN_CH
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        2,  // CH_PAR
        4  // W_PAR
    > node_StreamingDepthwiseConv_7;
    node_StreamingDepthwiseConv_7.run<99>(node_StreamingDepthwiseConv_7_window_stream, node_StreamingDepthwiseConv_7_weights, node_StreamingDepthwiseConv_7_biases, Quant_112_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_0_, " << Quant_112_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_1_, " << Quant_112_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_2_, " << Quant_112_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_3_, " << Quant_112_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_7_middle_node_StreamingConv_9;
    BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_7_middle_node_StreamingConv_9.run<100>(Quant_112_out0_stream, Quant_112_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_gcd_stream_0_, " << Quant_112_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_gcd_stream_1_, " << Quant_112_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_7_node_StreamingConv_9;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_7_node_StreamingConv_9.run<101>(Quant_112_out0_bww_gcd_stream, Quant_112_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_0_, " << Quant_112_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_1_, " << Quant_112_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_2_, " << Quant_112_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_3_, " << Quant_112_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_4_, " << Quant_112_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_5_, " << Quant_112_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_6_, " << Quant_112_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_7_, " << Quant_112_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_8_, " << Quant_112_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_9_, " << Quant_112_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_10_, " << Quant_112_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_11_, " << Quant_112_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_12_, " << Quant_112_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_13_, " << Quant_112_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_0;
    node_StreamingConv_9_streaming_linebuffer_pixel_0.run<102>(Quant_112_out0_bww_stream[13], node_StreamingConv_9_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_13_, " << node_StreamingConv_9_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_1;
    node_StreamingConv_9_streaming_linebuffer_pixel_1.run<103>(Quant_112_out0_bww_stream[12], node_StreamingConv_9_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_12_, " << node_StreamingConv_9_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_2;
    node_StreamingConv_9_streaming_linebuffer_pixel_2.run<104>(Quant_112_out0_bww_stream[11], node_StreamingConv_9_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_11_, " << node_StreamingConv_9_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_3;
    node_StreamingConv_9_streaming_linebuffer_pixel_3.run<105>(Quant_112_out0_bww_stream[10], node_StreamingConv_9_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_10_, " << node_StreamingConv_9_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_4;
    node_StreamingConv_9_streaming_linebuffer_pixel_4.run<106>(Quant_112_out0_bww_stream[9], node_StreamingConv_9_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_9_, " << node_StreamingConv_9_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_5;
    node_StreamingConv_9_streaming_linebuffer_pixel_5.run<107>(Quant_112_out0_bww_stream[8], node_StreamingConv_9_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_8_, " << node_StreamingConv_9_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_6;
    node_StreamingConv_9_streaming_linebuffer_pixel_6.run<108>(Quant_112_out0_bww_stream[7], node_StreamingConv_9_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_7_, " << node_StreamingConv_9_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_7;
    node_StreamingConv_9_streaming_linebuffer_pixel_7.run<109>(Quant_112_out0_bww_stream[6], node_StreamingConv_9_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_6_, " << node_StreamingConv_9_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_8;
    node_StreamingConv_9_streaming_linebuffer_pixel_8.run<110>(Quant_112_out0_bww_stream[5], node_StreamingConv_9_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_5_, " << node_StreamingConv_9_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_9;
    node_StreamingConv_9_streaming_linebuffer_pixel_9.run<111>(Quant_112_out0_bww_stream[4], node_StreamingConv_9_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_4_, " << node_StreamingConv_9_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_10;
    node_StreamingConv_9_streaming_linebuffer_pixel_10.run<112>(Quant_112_out0_bww_stream[3], node_StreamingConv_9_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_3_, " << node_StreamingConv_9_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_11;
    node_StreamingConv_9_streaming_linebuffer_pixel_11.run<113>(Quant_112_out0_bww_stream[2], node_StreamingConv_9_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_2_, " << node_StreamingConv_9_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_12;
    node_StreamingConv_9_streaming_linebuffer_pixel_12.run<114>(Quant_112_out0_bww_stream[1], node_StreamingConv_9_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_1_, " << node_StreamingConv_9_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_13;
    node_StreamingConv_9_streaming_linebuffer_pixel_13.run<115>(Quant_112_out0_bww_stream[0], node_StreamingConv_9_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_9_window_stream_0_, " << node_StreamingConv_9_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        24,  // OUT_CH
        96,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_9;
    node_StreamingConv_9.run<116>(node_StreamingConv_9_window_stream, node_StreamingConv_9_weights, node_StreamingConv_9_biases, Quant_113_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_0_, " << Quant_113_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_1_, " << Quant_113_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_2_, " << Quant_113_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_3_, " << Quant_113_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_4_, " << Quant_113_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_5_, " << Quant_113_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_6_, " << Quant_113_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_7_, " << Quant_113_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_8_, " << Quant_113_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_9_, " << Quant_113_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_10_, " << Quant_113_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_11_, " << Quant_113_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_12_, " << Quant_113_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_13_, " << Quant_113_out0_stream[13].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        2,  // CH_PAR
        14  // W_PAR
    > TensorDuplicator_0;
    TensorDuplicator_0.run<117>(Quant_113_out0_stream, Quant_114_out0_stream, Quant_115_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_0_, " << Quant_114_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_1_, " << Quant_114_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_2_, " << Quant_114_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_3_, " << Quant_114_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_4_, " << Quant_114_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_5_, " << Quant_114_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_6_, " << Quant_114_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_7_, " << Quant_114_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_8_, " << Quant_114_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_9_, " << Quant_114_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_10_, " << Quant_114_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_11_, " << Quant_114_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_12_, " << Quant_114_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_13_, " << Quant_114_out0_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_0_, " << Quant_115_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_1_, " << Quant_115_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_2_, " << Quant_115_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_3_, " << Quant_115_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_4_, " << Quant_115_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_5_, " << Quant_115_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_6_, " << Quant_115_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_7_, " << Quant_115_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_8_, " << Quant_115_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_9_, " << Quant_115_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_10_, " << Quant_115_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_11_, " << Quant_115_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_12_, " << Quant_115_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_13_, " << Quant_115_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_10;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_10.run<118>(Quant_114_out0_stream, Quant_114_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_0_, " << Quant_114_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_1_, " << Quant_114_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_2_, " << Quant_114_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_3_, " << Quant_114_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_4_, " << Quant_114_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_5_, " << Quant_114_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_6_, " << Quant_114_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_7_, " << Quant_114_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_8_, " << Quant_114_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_9_, " << Quant_114_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_10_, " << Quant_114_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_11_, " << Quant_114_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_12_, " << Quant_114_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bwch_stream_13_, " << Quant_114_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        14,  // IN_W_PAR
        7,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_0_node_StreamingConv_10;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_0_node_StreamingConv_10.run<119>(Quant_114_out0_bwch_stream, Quant_114_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_0_, " << Quant_114_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_1_, " << Quant_114_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_2_, " << Quant_114_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_3_, " << Quant_114_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_4_, " << Quant_114_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_5_, " << Quant_114_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_bww_stream_6_, " << Quant_114_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_0;
    node_StreamingConv_10_streaming_linebuffer_pixel_0.run<120>(Quant_114_out0_bww_stream[6], node_StreamingConv_10_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_6_, " << node_StreamingConv_10_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_1;
    node_StreamingConv_10_streaming_linebuffer_pixel_1.run<121>(Quant_114_out0_bww_stream[5], node_StreamingConv_10_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_5_, " << node_StreamingConv_10_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_2;
    node_StreamingConv_10_streaming_linebuffer_pixel_2.run<122>(Quant_114_out0_bww_stream[4], node_StreamingConv_10_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_4_, " << node_StreamingConv_10_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_3;
    node_StreamingConv_10_streaming_linebuffer_pixel_3.run<123>(Quant_114_out0_bww_stream[3], node_StreamingConv_10_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_3_, " << node_StreamingConv_10_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_4;
    node_StreamingConv_10_streaming_linebuffer_pixel_4.run<124>(Quant_114_out0_bww_stream[2], node_StreamingConv_10_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_2_, " << node_StreamingConv_10_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_5;
    node_StreamingConv_10_streaming_linebuffer_pixel_5.run<125>(Quant_114_out0_bww_stream[1], node_StreamingConv_10_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_1_, " << node_StreamingConv_10_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_6;
    node_StreamingConv_10_streaming_linebuffer_pixel_6.run<126>(Quant_114_out0_bww_stream[0], node_StreamingConv_10_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_0_, " << node_StreamingConv_10_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 12>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 12>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 12>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        144,  // OUT_CH
        24,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        12,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_10;
    node_StreamingConv_10.run<127>(node_StreamingConv_10_window_stream, node_StreamingConv_10_weights, node_StreamingConv_10_biases, Quant_116_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_0_, " << Quant_116_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_1_, " << Quant_116_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_2_, " << Quant_116_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_3_, " << Quant_116_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_4_, " << Quant_116_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_5_, " << Quant_116_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_6_, " << Quant_116_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 12>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        12,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_10_node_StreamingDepthwiseConv_12;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_10_node_StreamingDepthwiseConv_12.run<128>(Quant_116_out0_stream, Quant_116_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_0_, " << Quant_116_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_1_, " << Quant_116_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_2_, " << Quant_116_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_3_, " << Quant_116_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_4_, " << Quant_116_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_5_, " << Quant_116_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bwch_stream_6_, " << Quant_116_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        7,  // IN_W_PAR
        28,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_10_middle_node_StreamingDepthwiseConv_12;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_10_middle_node_StreamingDepthwiseConv_12.run<129>(Quant_116_out0_bwch_stream, Quant_116_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_0_, " << Quant_116_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_1_, " << Quant_116_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_2_, " << Quant_116_out0_bww_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_3_, " << Quant_116_out0_bww_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_4_, " << Quant_116_out0_bww_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_5_, " << Quant_116_out0_bww_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_6_, " << Quant_116_out0_bww_gcd_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_7_, " << Quant_116_out0_bww_gcd_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_8_, " << Quant_116_out0_bww_gcd_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_9_, " << Quant_116_out0_bww_gcd_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_10_, " << Quant_116_out0_bww_gcd_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_11_, " << Quant_116_out0_bww_gcd_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_12_, " << Quant_116_out0_bww_gcd_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_13_, " << Quant_116_out0_bww_gcd_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_14_, " << Quant_116_out0_bww_gcd_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_15_, " << Quant_116_out0_bww_gcd_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_16_, " << Quant_116_out0_bww_gcd_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_17_, " << Quant_116_out0_bww_gcd_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_18_, " << Quant_116_out0_bww_gcd_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_19_, " << Quant_116_out0_bww_gcd_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_20_, " << Quant_116_out0_bww_gcd_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_21_, " << Quant_116_out0_bww_gcd_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_22_, " << Quant_116_out0_bww_gcd_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_23_, " << Quant_116_out0_bww_gcd_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_24_, " << Quant_116_out0_bww_gcd_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_25_, " << Quant_116_out0_bww_gcd_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_26_, " << Quant_116_out0_bww_gcd_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_gcd_stream_27_, " << Quant_116_out0_bww_gcd_stream[27].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        28,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_10_node_StreamingDepthwiseConv_12;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_10_node_StreamingDepthwiseConv_12.run<130>(Quant_116_out0_bww_gcd_stream, Quant_116_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_0_, " << Quant_116_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_1_, " << Quant_116_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_2_, " << Quant_116_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_3_, " << Quant_116_out0_bww_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_0.run<131>(Quant_116_out0_bww_stream[0], node_StreamingDepthwiseConv_12_window_stream_prepad[17], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_17_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_1.run<132>(Quant_116_out0_bww_stream[3], node_StreamingDepthwiseConv_12_window_stream_prepad[16], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_16_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_2.run<133>(Quant_116_out0_bww_stream[2], node_StreamingDepthwiseConv_12_window_stream_prepad[15], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_15_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_3.run<134>(Quant_116_out0_bww_stream[1], node_StreamingDepthwiseConv_12_window_stream_prepad[14], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_14_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_4.run<135>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_12_window_stream_prepad[13], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_13_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_5.run<136>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_12_window_stream_prepad[12], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_12_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_8.run<139>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_12_window_stream_prepad[9], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_9_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_10_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_9;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_9.run<140>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_12_window_stream_prepad[8], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_11_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_6.run<137>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_12_window_stream_prepad[11], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_11_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_7.run<138>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_12_window_stream_prepad[10], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_10_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_14;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_14.run<145>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[10], node_StreamingDepthwiseConv_12_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_15;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_15.run<146>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[11], node_StreamingDepthwiseConv_12_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_10;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_10.run<141>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_12_window_stream_prepad[7], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_8_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_11;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_11.run<142>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_12_window_stream_prepad[6], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_9_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_12;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_12.run<143>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[8], node_StreamingDepthwiseConv_12_window_stream_prepad[5], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_12_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_13;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_13.run<144>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[9], node_StreamingDepthwiseConv_12_window_stream_prepad[4], node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream_13_, " << node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_16;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_16.run<147>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[12], node_StreamingDepthwiseConv_12_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_17;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pixel_17.run<148>(node_StreamingDepthwiseConv_12_streaming_linebuffer_buffer_stream[13], node_StreamingDepthwiseConv_12_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_12_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_12_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_12_streaming_linebuffer_pad.run<149>(node_StreamingDepthwiseConv_12_window_stream_prepad, node_StreamingDepthwiseConv_12_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_0_, " << node_StreamingDepthwiseConv_12_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_1_, " << node_StreamingDepthwiseConv_12_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_2_, " << node_StreamingDepthwiseConv_12_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_3_, " << node_StreamingDepthwiseConv_12_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_4_, " << node_StreamingDepthwiseConv_12_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_5_, " << node_StreamingDepthwiseConv_12_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_6_, " << node_StreamingDepthwiseConv_12_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_7_, " << node_StreamingDepthwiseConv_12_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_8_, " << node_StreamingDepthwiseConv_12_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_9_, " << node_StreamingDepthwiseConv_12_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_10_, " << node_StreamingDepthwiseConv_12_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_11_, " << node_StreamingDepthwiseConv_12_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_12_, " << node_StreamingDepthwiseConv_12_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_13_, " << node_StreamingDepthwiseConv_12_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_14_, " << node_StreamingDepthwiseConv_12_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_15_, " << node_StreamingDepthwiseConv_12_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_16_, " << node_StreamingDepthwiseConv_12_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_12_window_stream_17_, " << node_StreamingDepthwiseConv_12_window_stream[17].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_12_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_12_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_12_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_12_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        144,  // OUT_CH
        144,  // IN_CH
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        4  // W_PAR
    > node_StreamingDepthwiseConv_12;
    node_StreamingDepthwiseConv_12.run<150>(node_StreamingDepthwiseConv_12_window_stream, node_StreamingDepthwiseConv_12_weights, node_StreamingDepthwiseConv_12_biases, Quant_117_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_0_, " << Quant_117_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_1_, " << Quant_117_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_2_, " << Quant_117_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_3_, " << Quant_117_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        4,  // IN_W_PAR
        28,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_12_middle_node_StreamingConv_14;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_12_middle_node_StreamingConv_14.run<151>(Quant_117_out0_stream, Quant_117_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_0_, " << Quant_117_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_1_, " << Quant_117_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_2_, " << Quant_117_out0_bww_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_3_, " << Quant_117_out0_bww_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_4_, " << Quant_117_out0_bww_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_5_, " << Quant_117_out0_bww_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_6_, " << Quant_117_out0_bww_gcd_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_7_, " << Quant_117_out0_bww_gcd_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_8_, " << Quant_117_out0_bww_gcd_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_9_, " << Quant_117_out0_bww_gcd_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_10_, " << Quant_117_out0_bww_gcd_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_11_, " << Quant_117_out0_bww_gcd_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_12_, " << Quant_117_out0_bww_gcd_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_13_, " << Quant_117_out0_bww_gcd_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_14_, " << Quant_117_out0_bww_gcd_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_15_, " << Quant_117_out0_bww_gcd_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_16_, " << Quant_117_out0_bww_gcd_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_17_, " << Quant_117_out0_bww_gcd_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_18_, " << Quant_117_out0_bww_gcd_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_19_, " << Quant_117_out0_bww_gcd_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_20_, " << Quant_117_out0_bww_gcd_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_21_, " << Quant_117_out0_bww_gcd_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_22_, " << Quant_117_out0_bww_gcd_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_23_, " << Quant_117_out0_bww_gcd_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_24_, " << Quant_117_out0_bww_gcd_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_25_, " << Quant_117_out0_bww_gcd_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_26_, " << Quant_117_out0_bww_gcd_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_gcd_stream_27_, " << Quant_117_out0_bww_gcd_stream[27].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        28,  // IN_W_PAR
        7,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_12_node_StreamingConv_14;
    BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_12_node_StreamingConv_14.run<152>(Quant_117_out0_bww_gcd_stream, Quant_117_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_0_, " << Quant_117_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_1_, " << Quant_117_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_2_, " << Quant_117_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_3_, " << Quant_117_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_4_, " << Quant_117_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_5_, " << Quant_117_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_6_, " << Quant_117_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_0;
    node_StreamingConv_14_streaming_linebuffer_pixel_0.run<153>(Quant_117_out0_bww_stream[6], node_StreamingConv_14_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_6_, " << node_StreamingConv_14_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_1;
    node_StreamingConv_14_streaming_linebuffer_pixel_1.run<154>(Quant_117_out0_bww_stream[5], node_StreamingConv_14_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_5_, " << node_StreamingConv_14_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_2;
    node_StreamingConv_14_streaming_linebuffer_pixel_2.run<155>(Quant_117_out0_bww_stream[4], node_StreamingConv_14_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_4_, " << node_StreamingConv_14_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_3;
    node_StreamingConv_14_streaming_linebuffer_pixel_3.run<156>(Quant_117_out0_bww_stream[3], node_StreamingConv_14_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_3_, " << node_StreamingConv_14_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_4;
    node_StreamingConv_14_streaming_linebuffer_pixel_4.run<157>(Quant_117_out0_bww_stream[2], node_StreamingConv_14_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_2_, " << node_StreamingConv_14_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_5;
    node_StreamingConv_14_streaming_linebuffer_pixel_5.run<158>(Quant_117_out0_bww_stream[1], node_StreamingConv_14_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_1_, " << node_StreamingConv_14_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_6;
    node_StreamingConv_14_streaming_linebuffer_pixel_6.run<159>(Quant_117_out0_bww_stream[0], node_StreamingConv_14_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_0_, " << node_StreamingConv_14_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 12>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 12>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 12>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        24,  // OUT_CH
        144,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        12,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_14;
    node_StreamingConv_14.run_allpartitioned<160>(node_StreamingConv_14_window_stream, node_StreamingConv_14_weights, node_StreamingConv_14_biases, Quant_118_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_0_, " << Quant_118_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_1_, " << Quant_118_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_2_, " << Quant_118_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_3_, " << Quant_118_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_4_, " << Quant_118_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_5_, " << Quant_118_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_6_, " << Quant_118_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 12>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 12>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        7,  // IN_W_PAR
        14,  // OUT_W_PAR
        12,  // IN_CH_PAR
        12  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_14_node_StreamingAdd_15;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_14_node_StreamingAdd_15.run<161>(Quant_118_out0_stream, Quant_118_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_0_, " << Quant_118_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_1_, " << Quant_118_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_2_, " << Quant_118_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_3_, " << Quant_118_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_4_, " << Quant_118_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_5_, " << Quant_118_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_6_, " << Quant_118_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_7_, " << Quant_118_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_8_, " << Quant_118_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_9_, " << Quant_118_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_10_, " << Quant_118_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_11_, " << Quant_118_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_12_, " << Quant_118_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bww_stream_13_, " << Quant_118_out0_bww_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 12>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        12,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_14_node_StreamingAdd_15;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_14_node_StreamingAdd_15.run<162>(Quant_118_out0_bww_stream, Quant_118_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_0_, " << Quant_118_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_1_, " << Quant_118_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_2_, " << Quant_118_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_3_, " << Quant_118_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_4_, " << Quant_118_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_5_, " << Quant_118_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_6_, " << Quant_118_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_7_, " << Quant_118_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_8_, " << Quant_118_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_9_, " << Quant_118_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_10_, " << Quant_118_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_11_, " << Quant_118_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_12_, " << Quant_118_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_bwch_stream_13_, " << Quant_118_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_15;
    node_StreamingAdd_15.run<163>(Quant_115_out0_stream, Quant_118_out0_bwch_stream, Quant_119_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_0_, " << Quant_119_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_1_, " << Quant_119_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_2_, " << Quant_119_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_3_, " << Quant_119_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_4_, " << Quant_119_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_5_, " << Quant_119_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_6_, " << Quant_119_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_7_, " << Quant_119_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_8_, " << Quant_119_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_9_, " << Quant_119_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_10_, " << Quant_119_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_11_, " << Quant_119_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_12_, " << Quant_119_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_13_, " << Quant_119_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_15_node_StreamingConv_16;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_15_node_StreamingConv_16.run<164>(Quant_119_out0_stream, Quant_119_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_0_, " << Quant_119_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_1_, " << Quant_119_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_2_, " << Quant_119_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_3_, " << Quant_119_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_4_, " << Quant_119_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_5_, " << Quant_119_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_6_, " << Quant_119_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_7_, " << Quant_119_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_8_, " << Quant_119_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_9_, " << Quant_119_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_10_, " << Quant_119_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_11_, " << Quant_119_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_12_, " << Quant_119_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bwch_stream_13_, " << Quant_119_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_0;
    node_StreamingConv_16_streaming_linebuffer_pixel_0.run<165>(Quant_119_out0_bwch_stream[13], node_StreamingConv_16_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_13_, " << node_StreamingConv_16_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_1;
    node_StreamingConv_16_streaming_linebuffer_pixel_1.run<166>(Quant_119_out0_bwch_stream[12], node_StreamingConv_16_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_12_, " << node_StreamingConv_16_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_2;
    node_StreamingConv_16_streaming_linebuffer_pixel_2.run<167>(Quant_119_out0_bwch_stream[11], node_StreamingConv_16_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_11_, " << node_StreamingConv_16_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_3;
    node_StreamingConv_16_streaming_linebuffer_pixel_3.run<168>(Quant_119_out0_bwch_stream[10], node_StreamingConv_16_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_10_, " << node_StreamingConv_16_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_4;
    node_StreamingConv_16_streaming_linebuffer_pixel_4.run<169>(Quant_119_out0_bwch_stream[9], node_StreamingConv_16_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_9_, " << node_StreamingConv_16_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_5;
    node_StreamingConv_16_streaming_linebuffer_pixel_5.run<170>(Quant_119_out0_bwch_stream[8], node_StreamingConv_16_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_8_, " << node_StreamingConv_16_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_6;
    node_StreamingConv_16_streaming_linebuffer_pixel_6.run<171>(Quant_119_out0_bwch_stream[7], node_StreamingConv_16_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_7_, " << node_StreamingConv_16_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_7;
    node_StreamingConv_16_streaming_linebuffer_pixel_7.run<172>(Quant_119_out0_bwch_stream[6], node_StreamingConv_16_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_6_, " << node_StreamingConv_16_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_8;
    node_StreamingConv_16_streaming_linebuffer_pixel_8.run<173>(Quant_119_out0_bwch_stream[5], node_StreamingConv_16_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_5_, " << node_StreamingConv_16_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_9;
    node_StreamingConv_16_streaming_linebuffer_pixel_9.run<174>(Quant_119_out0_bwch_stream[4], node_StreamingConv_16_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_4_, " << node_StreamingConv_16_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_10;
    node_StreamingConv_16_streaming_linebuffer_pixel_10.run<175>(Quant_119_out0_bwch_stream[3], node_StreamingConv_16_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_3_, " << node_StreamingConv_16_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_11;
    node_StreamingConv_16_streaming_linebuffer_pixel_11.run<176>(Quant_119_out0_bwch_stream[2], node_StreamingConv_16_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_2_, " << node_StreamingConv_16_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_12;
    node_StreamingConv_16_streaming_linebuffer_pixel_12.run<177>(Quant_119_out0_bwch_stream[1], node_StreamingConv_16_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_1_, " << node_StreamingConv_16_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        24,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_13;
    node_StreamingConv_16_streaming_linebuffer_pixel_13.run<178>(Quant_119_out0_bwch_stream[0], node_StreamingConv_16_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_0_, " << node_StreamingConv_16_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 6>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        144,  // OUT_CH
        24,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        6,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_16;
    node_StreamingConv_16.run<179>(node_StreamingConv_16_window_stream, node_StreamingConv_16_weights, node_StreamingConv_16_biases, Quant_120_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_0_, " << Quant_120_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_1_, " << Quant_120_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_2_, " << Quant_120_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_3_, " << Quant_120_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_4_, " << Quant_120_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_5_, " << Quant_120_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_6_, " << Quant_120_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_7_, " << Quant_120_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_8_, " << Quant_120_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_9_, " << Quant_120_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_10_, " << Quant_120_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_11_, " << Quant_120_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_12_, " << Quant_120_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_13_, " << Quant_120_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        6,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingDepthwiseConv_18;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingDepthwiseConv_18.run<180>(Quant_120_out0_stream, Quant_120_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_0_, " << Quant_120_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_1_, " << Quant_120_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_2_, " << Quant_120_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_3_, " << Quant_120_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_4_, " << Quant_120_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_5_, " << Quant_120_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_6_, " << Quant_120_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_7_, " << Quant_120_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_8_, " << Quant_120_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_9_, " << Quant_120_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_10_, " << Quant_120_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_11_, " << Quant_120_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_12_, " << Quant_120_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bwch_stream_13_, " << Quant_120_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        14,  // IN_W_PAR
        28,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_16_middle_node_StreamingDepthwiseConv_18;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_16_middle_node_StreamingDepthwiseConv_18.run<181>(Quant_120_out0_bwch_stream, Quant_120_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_0_, " << Quant_120_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_1_, " << Quant_120_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_2_, " << Quant_120_out0_bww_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_3_, " << Quant_120_out0_bww_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_4_, " << Quant_120_out0_bww_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_5_, " << Quant_120_out0_bww_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_6_, " << Quant_120_out0_bww_gcd_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_7_, " << Quant_120_out0_bww_gcd_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_8_, " << Quant_120_out0_bww_gcd_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_9_, " << Quant_120_out0_bww_gcd_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_10_, " << Quant_120_out0_bww_gcd_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_11_, " << Quant_120_out0_bww_gcd_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_12_, " << Quant_120_out0_bww_gcd_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_13_, " << Quant_120_out0_bww_gcd_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_14_, " << Quant_120_out0_bww_gcd_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_15_, " << Quant_120_out0_bww_gcd_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_16_, " << Quant_120_out0_bww_gcd_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_17_, " << Quant_120_out0_bww_gcd_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_18_, " << Quant_120_out0_bww_gcd_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_19_, " << Quant_120_out0_bww_gcd_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_20_, " << Quant_120_out0_bww_gcd_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_21_, " << Quant_120_out0_bww_gcd_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_22_, " << Quant_120_out0_bww_gcd_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_23_, " << Quant_120_out0_bww_gcd_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_24_, " << Quant_120_out0_bww_gcd_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_25_, " << Quant_120_out0_bww_gcd_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_26_, " << Quant_120_out0_bww_gcd_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_gcd_stream_27_, " << Quant_120_out0_bww_gcd_stream[27].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        28,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_16_node_StreamingDepthwiseConv_18;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_16_node_StreamingDepthwiseConv_18.run<182>(Quant_120_out0_bww_gcd_stream, Quant_120_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_stream_0_, " << Quant_120_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_stream_1_, " << Quant_120_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_stream_2_, " << Quant_120_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_bww_stream_3_, " << Quant_120_out0_bww_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_0.run<183>(Quant_120_out0_bww_stream[3], node_StreamingDepthwiseConv_18_window_stream_prepad[26], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_26_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_1.run<184>(Quant_120_out0_bww_stream[2], node_StreamingDepthwiseConv_18_window_stream_prepad[25], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_25_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_2.run<185>(Quant_120_out0_bww_stream[1], node_StreamingDepthwiseConv_18_window_stream_prepad[24], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_24_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_3.run<186>(Quant_120_out0_bww_stream[0], node_StreamingDepthwiseConv_18_window_stream_prepad[23], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_23_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_4.run<187>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_18_window_stream_prepad[22], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_22_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_5.run<188>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_18_window_stream_prepad[21], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_21_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_6.run<189>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_18_window_stream_prepad[20], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_20_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_7.run<190>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_18_window_stream_prepad[19], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_19_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_8_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_8.run<191>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_18_window_stream_prepad[18], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_18_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_10;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_10.run<193>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_18_window_stream_prepad[16], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_16_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_10_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_11;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_11.run<194>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_18_window_stream_prepad[15], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_15_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_11_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_12;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_12.run<195>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[8], node_StreamingDepthwiseConv_18_window_stream_prepad[14], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_14_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_12_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_9;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_9.run<192>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_18_window_stream_prepad[17], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_17_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_9_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_14;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_14.run<197>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[10], node_StreamingDepthwiseConv_18_window_stream_prepad[12], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[15]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_12_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_15_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[15].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_15;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_15.run<198>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[11], node_StreamingDepthwiseConv_18_window_stream_prepad[11], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[16]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_11_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_16_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[16].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_16;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_16.run<199>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[12], node_StreamingDepthwiseConv_18_window_stream_prepad[10], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[17]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_10_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_17_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[17].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_13;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_13.run<196>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[9], node_StreamingDepthwiseConv_18_window_stream_prepad[13], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_13_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_13_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_19;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_19.run<202>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[15], node_StreamingDepthwiseConv_18_window_stream_prepad[7], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[19]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_19_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[19].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_20;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_20.run<203>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[16], node_StreamingDepthwiseConv_18_window_stream_prepad[6], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[20]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_20_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[20].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_21;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_21.run<204>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[17], node_StreamingDepthwiseConv_18_window_stream_prepad[5], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[21]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_21_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[21].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_17;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_17.run<200>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[13], node_StreamingDepthwiseConv_18_window_stream_prepad[9], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[14]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_9_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_14_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[14].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_23;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_23.run<206>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[19], node_StreamingDepthwiseConv_18_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_24;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_24.run<207>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[20], node_StreamingDepthwiseConv_18_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_25;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_25.run<208>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[21], node_StreamingDepthwiseConv_18_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_18;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_18.run<201>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[14], node_StreamingDepthwiseConv_18_window_stream_prepad[8], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[18]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_18_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[18].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_22;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_22.run<205>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[18], node_StreamingDepthwiseConv_18_window_stream_prepad[4], node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[22]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream_22_, " << node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[22].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_26;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pixel_26.run<209>(node_StreamingDepthwiseConv_18_streaming_linebuffer_buffer_stream[22], node_StreamingDepthwiseConv_18_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_18_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        144,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_18_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_18_streaming_linebuffer_pad.run<210>(node_StreamingDepthwiseConv_18_window_stream_prepad, node_StreamingDepthwiseConv_18_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_0_, " << node_StreamingDepthwiseConv_18_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_1_, " << node_StreamingDepthwiseConv_18_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_2_, " << node_StreamingDepthwiseConv_18_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_3_, " << node_StreamingDepthwiseConv_18_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_4_, " << node_StreamingDepthwiseConv_18_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_5_, " << node_StreamingDepthwiseConv_18_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_6_, " << node_StreamingDepthwiseConv_18_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_7_, " << node_StreamingDepthwiseConv_18_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_8_, " << node_StreamingDepthwiseConv_18_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_9_, " << node_StreamingDepthwiseConv_18_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_10_, " << node_StreamingDepthwiseConv_18_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_11_, " << node_StreamingDepthwiseConv_18_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_12_, " << node_StreamingDepthwiseConv_18_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_13_, " << node_StreamingDepthwiseConv_18_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_14_, " << node_StreamingDepthwiseConv_18_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_15_, " << node_StreamingDepthwiseConv_18_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_16_, " << node_StreamingDepthwiseConv_18_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_17_, " << node_StreamingDepthwiseConv_18_window_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_18_, " << node_StreamingDepthwiseConv_18_window_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_19_, " << node_StreamingDepthwiseConv_18_window_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_20_, " << node_StreamingDepthwiseConv_18_window_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_21_, " << node_StreamingDepthwiseConv_18_window_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_22_, " << node_StreamingDepthwiseConv_18_window_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_23_, " << node_StreamingDepthwiseConv_18_window_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_24_, " << node_StreamingDepthwiseConv_18_window_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_25_, " << node_StreamingDepthwiseConv_18_window_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_18_window_stream_26_, " << node_StreamingDepthwiseConv_18_window_stream[26].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_18_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_18_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_18_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_18_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        144,  // OUT_CH
        144,  // IN_CH
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // CH_PAR
        4  // W_PAR
    > node_StreamingDepthwiseConv_18;
    node_StreamingDepthwiseConv_18.run<211>(node_StreamingDepthwiseConv_18_window_stream, node_StreamingDepthwiseConv_18_weights, node_StreamingDepthwiseConv_18_biases, Quant_121_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_0_, " << Quant_121_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_1_, " << Quant_121_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_2_, " << Quant_121_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_3_, " << Quant_121_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        4,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_18_middle_node_StreamingConv_20;
    BandwidthAdjustDecreaseStreams_node_StreamingDepthwiseConv_18_middle_node_StreamingConv_20.run<212>(Quant_121_out0_stream, Quant_121_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_gcd_stream_0_, " << Quant_121_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_18_node_StreamingConv_20;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_18_node_StreamingConv_20.run<213>(Quant_121_out0_bww_gcd_stream, Quant_121_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_0_, " << Quant_121_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_1_, " << Quant_121_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_2_, " << Quant_121_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_3_, " << Quant_121_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_4_, " << Quant_121_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_5_, " << Quant_121_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_6_, " << Quant_121_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_0;
    node_StreamingConv_20_streaming_linebuffer_pixel_0.run<214>(Quant_121_out0_bww_stream[6], node_StreamingConv_20_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_6_, " << node_StreamingConv_20_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_1;
    node_StreamingConv_20_streaming_linebuffer_pixel_1.run<215>(Quant_121_out0_bww_stream[5], node_StreamingConv_20_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_5_, " << node_StreamingConv_20_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_2;
    node_StreamingConv_20_streaming_linebuffer_pixel_2.run<216>(Quant_121_out0_bww_stream[4], node_StreamingConv_20_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_4_, " << node_StreamingConv_20_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_3;
    node_StreamingConv_20_streaming_linebuffer_pixel_3.run<217>(Quant_121_out0_bww_stream[3], node_StreamingConv_20_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_3_, " << node_StreamingConv_20_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_4;
    node_StreamingConv_20_streaming_linebuffer_pixel_4.run<218>(Quant_121_out0_bww_stream[2], node_StreamingConv_20_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_2_, " << node_StreamingConv_20_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_5;
    node_StreamingConv_20_streaming_linebuffer_pixel_5.run<219>(Quant_121_out0_bww_stream[1], node_StreamingConv_20_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_1_, " << node_StreamingConv_20_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        144,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_6;
    node_StreamingConv_20_streaming_linebuffer_pixel_6.run<220>(Quant_121_out0_bww_stream[0], node_StreamingConv_20_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_0_, " << node_StreamingConv_20_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        144,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_20;
    node_StreamingConv_20.run<221>(node_StreamingConv_20_window_stream, node_StreamingConv_20_weights, node_StreamingConv_20_biases, Quant_122_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_0_, " << Quant_122_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_1_, " << Quant_122_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_2_, " << Quant_122_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_3_, " << Quant_122_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_4_, " << Quant_122_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_5_, " << Quant_122_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_6_, " << Quant_122_out0_stream[6].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        4,  // CH_PAR
        7  // W_PAR
    > TensorDuplicator_1;
    TensorDuplicator_1.run<222>(Quant_122_out0_stream, Quant_123_out0_stream, Quant_124_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_0_, " << Quant_123_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_1_, " << Quant_123_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_2_, " << Quant_123_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_3_, " << Quant_123_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_4_, " << Quant_123_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_5_, " << Quant_123_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_6_, " << Quant_123_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_0_, " << Quant_124_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_1_, " << Quant_124_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_2_, " << Quant_124_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_3_, " << Quant_124_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_4_, " << Quant_124_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_5_, " << Quant_124_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_6_, " << Quant_124_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_1_middle_node_StreamingConv_21;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_1_middle_node_StreamingConv_21.run<223>(Quant_123_out0_stream, Quant_123_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_gcd_stream_0_, " << Quant_123_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_21;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_21.run<224>(Quant_123_out0_bww_gcd_stream, Quant_123_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_0_, " << Quant_123_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_1_, " << Quant_123_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_21_streaming_linebuffer_pixel_0;
    node_StreamingConv_21_streaming_linebuffer_pixel_0.run<225>(Quant_123_out0_bww_stream[1], node_StreamingConv_21_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_21_window_stream_1_, " << node_StreamingConv_21_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_21_streaming_linebuffer_pixel_1;
    node_StreamingConv_21_streaming_linebuffer_pixel_1.run<226>(Quant_123_out0_bww_stream[0], node_StreamingConv_21_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_21_window_stream_0_, " << node_StreamingConv_21_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_21_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_21_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_21_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_21_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        32,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_21;
    node_StreamingConv_21.run<227>(node_StreamingConv_21_window_stream, node_StreamingConv_21_weights, node_StreamingConv_21_biases, Quant_125_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_0_, " << Quant_125_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_1_, " << Quant_125_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_21_node_StreamingDepthwiseConv_23;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_21_node_StreamingDepthwiseConv_23.run<228>(Quant_125_out0_stream, Quant_125_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bwch_stream_0_, " << Quant_125_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bwch_stream_1_, " << Quant_125_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_21_node_StreamingDepthwiseConv_23;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_21_node_StreamingDepthwiseConv_23.run<229>(Quant_125_out0_bwch_stream, Quant_125_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_0_, " << Quant_125_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_0.run<230>(Quant_125_out0_bww_stream[0], node_StreamingDepthwiseConv_23_window_stream_prepad[8], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_1.run<231>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_23_window_stream_prepad[7], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_2.run<232>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_23_window_stream_prepad[6], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_3.run<233>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_23_window_stream_prepad[5], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_4.run<234>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_23_window_stream_prepad[4], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_5.run<235>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_23_window_stream_prepad[3], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_6.run<236>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_23_window_stream_prepad[2], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_7.run<237>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_23_window_stream_prepad[1], node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pixel_8.run<238>(node_StreamingDepthwiseConv_23_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_23_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_23_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_23_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_23_streaming_linebuffer_pad.run<239>(node_StreamingDepthwiseConv_23_window_stream_prepad, node_StreamingDepthwiseConv_23_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_0_, " << node_StreamingDepthwiseConv_23_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_1_, " << node_StreamingDepthwiseConv_23_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_2_, " << node_StreamingDepthwiseConv_23_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_3_, " << node_StreamingDepthwiseConv_23_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_4_, " << node_StreamingDepthwiseConv_23_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_5_, " << node_StreamingDepthwiseConv_23_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_6_, " << node_StreamingDepthwiseConv_23_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_7_, " << node_StreamingDepthwiseConv_23_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_23_window_stream_8_, " << node_StreamingDepthwiseConv_23_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_23_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_23_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_23_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_23_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        192,  // IN_CH
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_23;
    node_StreamingDepthwiseConv_23.run<240>(node_StreamingDepthwiseConv_23_window_stream, node_StreamingDepthwiseConv_23_weights, node_StreamingDepthwiseConv_23_biases, Quant_126_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_0_, " << Quant_126_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_23_node_StreamingConv_25;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_23_node_StreamingConv_25.run<241>(Quant_126_out0_stream, Quant_126_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_bwch_stream_0_, " << Quant_126_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_23_node_StreamingConv_25;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_23_node_StreamingConv_25.run<242>(Quant_126_out0_bwch_stream, Quant_126_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_bww_stream_0_, " << Quant_126_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_bww_stream_1_, " << Quant_126_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_0;
    node_StreamingConv_25_streaming_linebuffer_pixel_0.run<243>(Quant_126_out0_bww_stream[1], node_StreamingConv_25_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_25_window_stream_1_, " << node_StreamingConv_25_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_1;
    node_StreamingConv_25_streaming_linebuffer_pixel_1.run<244>(Quant_126_out0_bww_stream[0], node_StreamingConv_25_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_25_window_stream_0_, " << node_StreamingConv_25_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        192,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_25;
    node_StreamingConv_25.run<245>(node_StreamingConv_25_window_stream, node_StreamingConv_25_weights, node_StreamingConv_25_biases, Quant_127_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_0_, " << Quant_127_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_1_, " << Quant_127_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_25_node_StreamingAdd_26;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_25_node_StreamingAdd_26.run<246>(Quant_127_out0_stream, Quant_127_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_0_, " << Quant_127_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_1_, " << Quant_127_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_25_middle_node_StreamingAdd_26;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_25_middle_node_StreamingAdd_26.run<247>(Quant_127_out0_bwch_stream, Quant_127_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_gcd_stream_0_, " << Quant_127_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_25_node_StreamingAdd_26;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_25_node_StreamingAdd_26.run<248>(Quant_127_out0_bww_gcd_stream, Quant_127_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_0_, " << Quant_127_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_1_, " << Quant_127_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_2_, " << Quant_127_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_3_, " << Quant_127_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_4_, " << Quant_127_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_5_, " << Quant_127_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_6_, " << Quant_127_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_26;
    node_StreamingAdd_26.run<249>(Quant_124_out0_stream, Quant_127_out0_bww_stream, Quant_128_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_0_, " << Quant_128_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_1_, " << Quant_128_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_2_, " << Quant_128_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_3_, " << Quant_128_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_4_, " << Quant_128_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_5_, " << Quant_128_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_6_, " << Quant_128_out0_stream[6].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        4,  // CH_PAR
        7  // W_PAR
    > TensorDuplicator_2;
    TensorDuplicator_2.run<250>(Quant_128_out0_stream, Quant_129_out0_stream, Quant_130_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_0_, " << Quant_129_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_1_, " << Quant_129_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_2_, " << Quant_129_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_3_, " << Quant_129_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_4_, " << Quant_129_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_5_, " << Quant_129_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_6_, " << Quant_129_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_0_, " << Quant_130_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_1_, " << Quant_130_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_2_, " << Quant_130_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_3_, " << Quant_130_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_4_, " << Quant_130_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_5_, " << Quant_130_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_6_, " << Quant_130_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_2_middle_node_StreamingConv_27;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_2_middle_node_StreamingConv_27.run<251>(Quant_129_out0_stream, Quant_129_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_gcd_stream_0_, " << Quant_129_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_2_node_StreamingConv_27;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_2_node_StreamingConv_27.run<252>(Quant_129_out0_bww_gcd_stream, Quant_129_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_0_, " << Quant_129_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_1_, " << Quant_129_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_27_streaming_linebuffer_pixel_0;
    node_StreamingConv_27_streaming_linebuffer_pixel_0.run<253>(Quant_129_out0_bww_stream[1], node_StreamingConv_27_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_27_window_stream_1_, " << node_StreamingConv_27_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_27_streaming_linebuffer_pixel_1;
    node_StreamingConv_27_streaming_linebuffer_pixel_1.run<254>(Quant_129_out0_bww_stream[0], node_StreamingConv_27_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_27_window_stream_0_, " << node_StreamingConv_27_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_27_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_27_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_27_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_27_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        32,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_27;
    node_StreamingConv_27.run<255>(node_StreamingConv_27_window_stream, node_StreamingConv_27_weights, node_StreamingConv_27_biases, Quant_131_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_0_, " << Quant_131_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_1_, " << Quant_131_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_27_node_StreamingDepthwiseConv_29;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_27_node_StreamingDepthwiseConv_29.run<256>(Quant_131_out0_stream, Quant_131_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_0_, " << Quant_131_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_1_, " << Quant_131_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_27_node_StreamingDepthwiseConv_29;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_27_node_StreamingDepthwiseConv_29.run<257>(Quant_131_out0_bwch_stream, Quant_131_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bww_stream_0_, " << Quant_131_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_0.run<258>(Quant_131_out0_bww_stream[0], node_StreamingDepthwiseConv_29_window_stream_prepad[8], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_1.run<259>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_29_window_stream_prepad[7], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_2.run<260>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_29_window_stream_prepad[6], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_3.run<261>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_29_window_stream_prepad[5], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_4.run<262>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_29_window_stream_prepad[4], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_5.run<263>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_29_window_stream_prepad[3], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_6.run<264>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_29_window_stream_prepad[2], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_7.run<265>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_29_window_stream_prepad[1], node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pixel_8.run<266>(node_StreamingDepthwiseConv_29_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_29_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_29_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_29_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_29_streaming_linebuffer_pad.run<267>(node_StreamingDepthwiseConv_29_window_stream_prepad, node_StreamingDepthwiseConv_29_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_0_, " << node_StreamingDepthwiseConv_29_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_1_, " << node_StreamingDepthwiseConv_29_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_2_, " << node_StreamingDepthwiseConv_29_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_3_, " << node_StreamingDepthwiseConv_29_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_4_, " << node_StreamingDepthwiseConv_29_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_5_, " << node_StreamingDepthwiseConv_29_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_6_, " << node_StreamingDepthwiseConv_29_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_7_, " << node_StreamingDepthwiseConv_29_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_29_window_stream_8_, " << node_StreamingDepthwiseConv_29_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_29_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_29_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_29_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_29_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        192,  // IN_CH
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_29;
    node_StreamingDepthwiseConv_29.run<268>(node_StreamingDepthwiseConv_29_window_stream, node_StreamingDepthwiseConv_29_weights, node_StreamingDepthwiseConv_29_biases, Quant_132_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_0_, " << Quant_132_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_29_node_StreamingConv_31;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_29_node_StreamingConv_31.run<269>(Quant_132_out0_stream, Quant_132_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_0_, " << Quant_132_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_29_node_StreamingConv_31;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_29_node_StreamingConv_31.run<270>(Quant_132_out0_bwch_stream, Quant_132_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bww_stream_0_, " << Quant_132_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bww_stream_1_, " << Quant_132_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_31_streaming_linebuffer_pixel_0;
    node_StreamingConv_31_streaming_linebuffer_pixel_0.run<271>(Quant_132_out0_bww_stream[1], node_StreamingConv_31_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_31_window_stream_1_, " << node_StreamingConv_31_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_31_streaming_linebuffer_pixel_1;
    node_StreamingConv_31_streaming_linebuffer_pixel_1.run<272>(Quant_132_out0_bww_stream[0], node_StreamingConv_31_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_31_window_stream_0_, " << node_StreamingConv_31_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_31_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_31_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_31_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_31_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        192,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_31;
    node_StreamingConv_31.run<273>(node_StreamingConv_31_window_stream, node_StreamingConv_31_weights, node_StreamingConv_31_biases, Quant_133_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_stream_0_, " << Quant_133_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_stream_1_, " << Quant_133_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_31_node_StreamingAdd_32;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_31_node_StreamingAdd_32.run<274>(Quant_133_out0_stream, Quant_133_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bwch_stream_0_, " << Quant_133_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bwch_stream_1_, " << Quant_133_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_31_middle_node_StreamingAdd_32;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_31_middle_node_StreamingAdd_32.run<275>(Quant_133_out0_bwch_stream, Quant_133_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_gcd_stream_0_, " << Quant_133_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_31_node_StreamingAdd_32;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_31_node_StreamingAdd_32.run<276>(Quant_133_out0_bww_gcd_stream, Quant_133_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_0_, " << Quant_133_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_1_, " << Quant_133_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_2_, " << Quant_133_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_3_, " << Quant_133_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_4_, " << Quant_133_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_5_, " << Quant_133_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_bww_stream_6_, " << Quant_133_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_32;
    node_StreamingAdd_32.run<277>(Quant_130_out0_stream, Quant_133_out0_bww_stream, Quant_134_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_0_, " << Quant_134_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_1_, " << Quant_134_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_2_, " << Quant_134_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_3_, " << Quant_134_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_4_, " << Quant_134_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_5_, " << Quant_134_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_6_, " << Quant_134_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingAdd_32_node_StreamingConv_33;
    BandwidthAdjustIncreaseChannels_node_StreamingAdd_32_node_StreamingConv_33.run<278>(Quant_134_out0_stream, Quant_134_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_0_, " << Quant_134_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_1_, " << Quant_134_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_2_, " << Quant_134_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_3_, " << Quant_134_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_4_, " << Quant_134_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_5_, " << Quant_134_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_6_, " << Quant_134_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingAdd_32_middle_node_StreamingConv_33;
    BandwidthAdjustDecreaseStreams_node_StreamingAdd_32_middle_node_StreamingConv_33.run<279>(Quant_134_out0_bwch_stream, Quant_134_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bww_gcd_stream_0_, " << Quant_134_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingAdd_32_node_StreamingConv_33;
    BandwidthAdjustIncreaseStreams_node_StreamingAdd_32_node_StreamingConv_33.run<280>(Quant_134_out0_bww_gcd_stream, Quant_134_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bww_stream_0_, " << Quant_134_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bww_stream_1_, " << Quant_134_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_0;
    node_StreamingConv_33_streaming_linebuffer_pixel_0.run<281>(Quant_134_out0_bww_stream[1], node_StreamingConv_33_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_33_window_stream_1_, " << node_StreamingConv_33_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_1;
    node_StreamingConv_33_streaming_linebuffer_pixel_1.run<282>(Quant_134_out0_bww_stream[0], node_StreamingConv_33_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_33_window_stream_0_, " << node_StreamingConv_33_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        32,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_33;
    node_StreamingConv_33.run<283>(node_StreamingConv_33_window_stream, node_StreamingConv_33_weights, node_StreamingConv_33_biases, Quant_135_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_stream_0_, " << Quant_135_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_stream_1_, " << Quant_135_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_33_node_StreamingDepthwiseConv_35;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_33_node_StreamingDepthwiseConv_35.run<284>(Quant_135_out0_stream, Quant_135_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_bwch_stream_0_, " << Quant_135_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_bwch_stream_1_, " << Quant_135_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingDepthwiseConv_35;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingDepthwiseConv_35.run<285>(Quant_135_out0_bwch_stream, Quant_135_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_bww_stream_0_, " << Quant_135_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_0.run<286>(Quant_135_out0_bww_stream[0], node_StreamingDepthwiseConv_35_window_stream_prepad[8], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_1.run<287>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_35_window_stream_prepad[7], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_2.run<288>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_35_window_stream_prepad[6], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_3.run<289>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_35_window_stream_prepad[5], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_4.run<290>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_35_window_stream_prepad[4], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_5.run<291>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_35_window_stream_prepad[3], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_6.run<292>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_35_window_stream_prepad[2], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_7.run<293>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_35_window_stream_prepad[1], node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pixel_8.run<294>(node_StreamingDepthwiseConv_35_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_35_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_35_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        192,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_35_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_35_streaming_linebuffer_pad.run<295>(node_StreamingDepthwiseConv_35_window_stream_prepad, node_StreamingDepthwiseConv_35_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_0_, " << node_StreamingDepthwiseConv_35_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_1_, " << node_StreamingDepthwiseConv_35_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_2_, " << node_StreamingDepthwiseConv_35_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_3_, " << node_StreamingDepthwiseConv_35_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_4_, " << node_StreamingDepthwiseConv_35_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_5_, " << node_StreamingDepthwiseConv_35_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_6_, " << node_StreamingDepthwiseConv_35_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_7_, " << node_StreamingDepthwiseConv_35_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_35_window_stream_8_, " << node_StreamingDepthwiseConv_35_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_35_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_35_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_35_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_35_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        192,  // OUT_CH
        192,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_35;
    node_StreamingDepthwiseConv_35.run<296>(node_StreamingDepthwiseConv_35_window_stream, node_StreamingDepthwiseConv_35_weights, node_StreamingDepthwiseConv_35_biases, Quant_136_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_136_out0_stream_0_, " << Quant_136_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        192,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_35_node_StreamingConv_37;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_35_node_StreamingConv_37.run<297>(Quant_136_out0_stream, Quant_136_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_136_out0_bww_stream_0_, " << Quant_136_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_136_out0_bww_stream_1_, " << Quant_136_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_37_streaming_linebuffer_pixel_0;
    node_StreamingConv_37_streaming_linebuffer_pixel_0.run<298>(Quant_136_out0_bww_stream[1], node_StreamingConv_37_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_37_window_stream_1_, " << node_StreamingConv_37_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        192,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_37_streaming_linebuffer_pixel_1;
    node_StreamingConv_37_streaming_linebuffer_pixel_1.run<299>(Quant_136_out0_bww_stream[0], node_StreamingConv_37_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_37_window_stream_0_, " << node_StreamingConv_37_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        192,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_37;
    node_StreamingConv_37.run<300>(node_StreamingConv_37_window_stream, node_StreamingConv_37_weights, node_StreamingConv_37_biases, Quant_137_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_137_out0_stream_0_, " << Quant_137_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_137_out0_stream_1_, " << Quant_137_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        8,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_3;
    TensorDuplicator_3.run<301>(Quant_137_out0_stream, Quant_138_out0_stream, Quant_139_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_stream_0_, " << Quant_138_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_stream_1_, " << Quant_138_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_139_out0_stream_0_, " << Quant_139_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_139_out0_stream_1_, " << Quant_139_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_38;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_38.run<302>(Quant_138_out0_stream, Quant_138_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_bwch_stream_0_, " << Quant_138_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_bwch_stream_1_, " << Quant_138_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_38_streaming_linebuffer_pixel_0;
    node_StreamingConv_38_streaming_linebuffer_pixel_0.run<303>(Quant_138_out0_bwch_stream[1], node_StreamingConv_38_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_38_window_stream_1_, " << node_StreamingConv_38_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_38_streaming_linebuffer_pixel_1;
    node_StreamingConv_38_streaming_linebuffer_pixel_1.run<304>(Quant_138_out0_bwch_stream[0], node_StreamingConv_38_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_38_window_stream_0_, " << node_StreamingConv_38_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_38_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_38_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_38_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_38_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        64,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_38;
    node_StreamingConv_38.run<305>(node_StreamingConv_38_window_stream, node_StreamingConv_38_weights, node_StreamingConv_38_biases, Quant_140_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_stream_0_, " << Quant_140_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_stream_1_, " << Quant_140_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_38_node_StreamingDepthwiseConv_40;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_38_node_StreamingDepthwiseConv_40.run<306>(Quant_140_out0_stream, Quant_140_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bwch_stream_0_, " << Quant_140_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bwch_stream_1_, " << Quant_140_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_0.run<307>(Quant_140_out0_bwch_stream[0], node_StreamingDepthwiseConv_40_window_stream_prepad[11], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_11_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_1.run<308>(Quant_140_out0_bwch_stream[1], node_StreamingDepthwiseConv_40_window_stream_prepad[10], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_10_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_2.run<309>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_40_window_stream_prepad[9], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_9_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_3.run<310>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_40_window_stream_prepad[8], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_4.run<311>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_40_window_stream_prepad[7], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_5.run<312>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_40_window_stream_prepad[6], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_6.run<313>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_40_window_stream_prepad[5], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_7.run<314>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_40_window_stream_prepad[4], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_8.run<315>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_40_window_stream_prepad[3], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_8_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_9;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_9.run<316>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_40_window_stream_prepad[2], node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream_9_, " << node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_10;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_10.run<317>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[8], node_StreamingDepthwiseConv_40_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_11;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pixel_11.run<318>(node_StreamingDepthwiseConv_40_streaming_linebuffer_buffer_stream[9], node_StreamingDepthwiseConv_40_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_40_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_40_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_40_streaming_linebuffer_pad.run<319>(node_StreamingDepthwiseConv_40_window_stream_prepad, node_StreamingDepthwiseConv_40_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_0_, " << node_StreamingDepthwiseConv_40_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_1_, " << node_StreamingDepthwiseConv_40_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_2_, " << node_StreamingDepthwiseConv_40_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_3_, " << node_StreamingDepthwiseConv_40_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_4_, " << node_StreamingDepthwiseConv_40_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_5_, " << node_StreamingDepthwiseConv_40_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_6_, " << node_StreamingDepthwiseConv_40_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_7_, " << node_StreamingDepthwiseConv_40_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_8_, " << node_StreamingDepthwiseConv_40_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_9_, " << node_StreamingDepthwiseConv_40_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_10_, " << node_StreamingDepthwiseConv_40_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_40_window_stream_11_, " << node_StreamingDepthwiseConv_40_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_40_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_40_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_40_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_40_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        384,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        2  // W_PAR
    > node_StreamingDepthwiseConv_40;
    node_StreamingDepthwiseConv_40.run<320>(node_StreamingDepthwiseConv_40_window_stream, node_StreamingDepthwiseConv_40_weights, node_StreamingDepthwiseConv_40_biases, Quant_141_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_stream_0_, " << Quant_141_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_stream_1_, " << Quant_141_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_0;
    node_StreamingConv_42_streaming_linebuffer_pixel_0.run<321>(Quant_141_out0_stream[1], node_StreamingConv_42_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_1_, " << node_StreamingConv_42_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_1;
    node_StreamingConv_42_streaming_linebuffer_pixel_1.run<322>(Quant_141_out0_stream[0], node_StreamingConv_42_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_0_, " << node_StreamingConv_42_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 16>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        384,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_42;
    node_StreamingConv_42.run<323>(node_StreamingConv_42_window_stream, node_StreamingConv_42_weights, node_StreamingConv_42_biases, Quant_142_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_stream_0_, " << Quant_142_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_stream_1_, " << Quant_142_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 16>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_42_node_StreamingAdd_43;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_42_node_StreamingAdd_43.run<324>(Quant_142_out0_stream, Quant_142_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_bwch_stream_0_, " << Quant_142_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_bwch_stream_1_, " << Quant_142_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 8>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingAdd_43;
    node_StreamingAdd_43.run<325>(Quant_139_out0_stream, Quant_142_out0_bwch_stream, Quant_143_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_143_out0_stream_0_, " << Quant_143_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_143_out0_stream_1_, " << Quant_143_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        8,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_4;
    TensorDuplicator_4.run<326>(Quant_143_out0_stream, Quant_144_out0_stream, Quant_145_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_stream_0_, " << Quant_144_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_stream_1_, " << Quant_144_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_145_out0_stream_0_, " << Quant_145_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_145_out0_stream_1_, " << Quant_145_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_44;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_44.run<327>(Quant_144_out0_stream, Quant_144_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_bwch_stream_0_, " << Quant_144_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_bwch_stream_1_, " << Quant_144_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_44_streaming_linebuffer_pixel_0;
    node_StreamingConv_44_streaming_linebuffer_pixel_0.run<328>(Quant_144_out0_bwch_stream[1], node_StreamingConv_44_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_44_window_stream_1_, " << node_StreamingConv_44_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_44_streaming_linebuffer_pixel_1;
    node_StreamingConv_44_streaming_linebuffer_pixel_1.run<329>(Quant_144_out0_bwch_stream[0], node_StreamingConv_44_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_44_window_stream_0_, " << node_StreamingConv_44_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        64,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_44;
    node_StreamingConv_44.run<330>(node_StreamingConv_44_window_stream, node_StreamingConv_44_weights, node_StreamingConv_44_biases, Quant_146_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_stream_0_, " << Quant_146_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_stream_1_, " << Quant_146_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingDepthwiseConv_46;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingDepthwiseConv_46.run<331>(Quant_146_out0_stream, Quant_146_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bwch_stream_0_, " << Quant_146_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bwch_stream_1_, " << Quant_146_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_44_node_StreamingDepthwiseConv_46;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_44_node_StreamingDepthwiseConv_46.run<332>(Quant_146_out0_bwch_stream, Quant_146_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bww_stream_0_, " << Quant_146_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_0.run<333>(Quant_146_out0_bww_stream[0], node_StreamingDepthwiseConv_46_window_stream_prepad[8], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_1.run<334>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_46_window_stream_prepad[7], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_2.run<335>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_46_window_stream_prepad[6], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_3.run<336>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_46_window_stream_prepad[5], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_4.run<337>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_46_window_stream_prepad[4], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_5.run<338>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_46_window_stream_prepad[3], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_6.run<339>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_46_window_stream_prepad[2], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_7.run<340>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_46_window_stream_prepad[1], node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pixel_8.run<341>(node_StreamingDepthwiseConv_46_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_46_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_46_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_46_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_46_streaming_linebuffer_pad.run<342>(node_StreamingDepthwiseConv_46_window_stream_prepad, node_StreamingDepthwiseConv_46_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_0_, " << node_StreamingDepthwiseConv_46_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_1_, " << node_StreamingDepthwiseConv_46_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_2_, " << node_StreamingDepthwiseConv_46_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_3_, " << node_StreamingDepthwiseConv_46_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_4_, " << node_StreamingDepthwiseConv_46_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_5_, " << node_StreamingDepthwiseConv_46_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_6_, " << node_StreamingDepthwiseConv_46_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_7_, " << node_StreamingDepthwiseConv_46_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_46_window_stream_8_, " << node_StreamingDepthwiseConv_46_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_46_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_46_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_46_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_46_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        384,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_46;
    node_StreamingDepthwiseConv_46.run<343>(node_StreamingDepthwiseConv_46_window_stream, node_StreamingDepthwiseConv_46_weights, node_StreamingDepthwiseConv_46_biases, Quant_147_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_stream_0_, " << Quant_147_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_46_node_StreamingConv_48;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_46_node_StreamingConv_48.run<344>(Quant_147_out0_stream, Quant_147_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bwch_stream_0_, " << Quant_147_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_46_node_StreamingConv_48;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_46_node_StreamingConv_48.run<345>(Quant_147_out0_bwch_stream, Quant_147_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bww_stream_0_, " << Quant_147_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bww_stream_1_, " << Quant_147_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_48_streaming_linebuffer_pixel_0;
    node_StreamingConv_48_streaming_linebuffer_pixel_0.run<346>(Quant_147_out0_bww_stream[1], node_StreamingConv_48_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_48_window_stream_1_, " << node_StreamingConv_48_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_48_streaming_linebuffer_pixel_1;
    node_StreamingConv_48_streaming_linebuffer_pixel_1.run<347>(Quant_147_out0_bww_stream[0], node_StreamingConv_48_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_48_window_stream_0_, " << node_StreamingConv_48_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_48_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_48_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_48_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_48_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        384,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_48;
    node_StreamingConv_48.run<348>(node_StreamingConv_48_window_stream, node_StreamingConv_48_weights, node_StreamingConv_48_biases, Quant_148_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_stream_0_, " << Quant_148_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_stream_1_, " << Quant_148_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_48_node_StreamingAdd_49;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_48_node_StreamingAdd_49.run<349>(Quant_148_out0_stream, Quant_148_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_bwch_stream_0_, " << Quant_148_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_bwch_stream_1_, " << Quant_148_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 8>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingAdd_49;
    node_StreamingAdd_49.run<350>(Quant_145_out0_stream, Quant_148_out0_bwch_stream, Quant_149_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_149_out0_stream_0_, " << Quant_149_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_149_out0_stream_1_, " << Quant_149_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        8,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_5;
    TensorDuplicator_5.run<351>(Quant_149_out0_stream, Quant_150_out0_stream, Quant_151_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_stream_0_, " << Quant_150_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_stream_1_, " << Quant_150_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_151_out0_stream_0_, " << Quant_151_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_151_out0_stream_1_, " << Quant_151_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_5_node_StreamingConv_50;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_5_node_StreamingConv_50.run<352>(Quant_150_out0_stream, Quant_150_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_bwch_stream_0_, " << Quant_150_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_bwch_stream_1_, " << Quant_150_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_50_streaming_linebuffer_pixel_0;
    node_StreamingConv_50_streaming_linebuffer_pixel_0.run<353>(Quant_150_out0_bwch_stream[1], node_StreamingConv_50_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_50_window_stream_1_, " << node_StreamingConv_50_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_50_streaming_linebuffer_pixel_1;
    node_StreamingConv_50_streaming_linebuffer_pixel_1.run<354>(Quant_150_out0_bwch_stream[0], node_StreamingConv_50_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_50_window_stream_0_, " << node_StreamingConv_50_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        64,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_50;
    node_StreamingConv_50.run<355>(node_StreamingConv_50_window_stream, node_StreamingConv_50_weights, node_StreamingConv_50_biases, Quant_152_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_stream_0_, " << Quant_152_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_stream_1_, " << Quant_152_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_50_node_StreamingDepthwiseConv_52;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_50_node_StreamingDepthwiseConv_52.run<356>(Quant_152_out0_stream, Quant_152_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_bwch_stream_0_, " << Quant_152_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_bwch_stream_1_, " << Quant_152_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_50_node_StreamingDepthwiseConv_52;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_50_node_StreamingDepthwiseConv_52.run<357>(Quant_152_out0_bwch_stream, Quant_152_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_bww_stream_0_, " << Quant_152_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_0.run<358>(Quant_152_out0_bww_stream[0], node_StreamingDepthwiseConv_52_window_stream_prepad[8], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_1.run<359>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_52_window_stream_prepad[7], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_2.run<360>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_52_window_stream_prepad[6], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_3.run<361>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_52_window_stream_prepad[5], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_4.run<362>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_52_window_stream_prepad[4], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_5.run<363>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_52_window_stream_prepad[3], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_6.run<364>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_52_window_stream_prepad[2], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_7.run<365>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_52_window_stream_prepad[1], node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pixel_8.run<366>(node_StreamingDepthwiseConv_52_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_52_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_52_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_52_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_52_streaming_linebuffer_pad.run<367>(node_StreamingDepthwiseConv_52_window_stream_prepad, node_StreamingDepthwiseConv_52_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_0_, " << node_StreamingDepthwiseConv_52_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_1_, " << node_StreamingDepthwiseConv_52_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_2_, " << node_StreamingDepthwiseConv_52_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_3_, " << node_StreamingDepthwiseConv_52_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_4_, " << node_StreamingDepthwiseConv_52_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_5_, " << node_StreamingDepthwiseConv_52_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_6_, " << node_StreamingDepthwiseConv_52_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_7_, " << node_StreamingDepthwiseConv_52_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_52_window_stream_8_, " << node_StreamingDepthwiseConv_52_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_52_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_52_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_52_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_52_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        384,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_52;
    node_StreamingDepthwiseConv_52.run<368>(node_StreamingDepthwiseConv_52_window_stream, node_StreamingDepthwiseConv_52_weights, node_StreamingDepthwiseConv_52_biases, Quant_153_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_stream_0_, " << Quant_153_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_52_node_StreamingConv_54;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_52_node_StreamingConv_54.run<369>(Quant_153_out0_stream, Quant_153_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bwch_stream_0_, " << Quant_153_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_52_node_StreamingConv_54;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_52_node_StreamingConv_54.run<370>(Quant_153_out0_bwch_stream, Quant_153_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bww_stream_0_, " << Quant_153_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bww_stream_1_, " << Quant_153_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_54_streaming_linebuffer_pixel_0;
    node_StreamingConv_54_streaming_linebuffer_pixel_0.run<371>(Quant_153_out0_bww_stream[1], node_StreamingConv_54_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_54_window_stream_1_, " << node_StreamingConv_54_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_54_streaming_linebuffer_pixel_1;
    node_StreamingConv_54_streaming_linebuffer_pixel_1.run<372>(Quant_153_out0_bww_stream[0], node_StreamingConv_54_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_54_window_stream_0_, " << node_StreamingConv_54_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        384,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_54;
    node_StreamingConv_54.run<373>(node_StreamingConv_54_window_stream, node_StreamingConv_54_weights, node_StreamingConv_54_biases, Quant_154_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_stream_0_, " << Quant_154_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_stream_1_, " << Quant_154_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_54_node_StreamingAdd_55;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_54_node_StreamingAdd_55.run<374>(Quant_154_out0_stream, Quant_154_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bwch_stream_0_, " << Quant_154_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bwch_stream_1_, " << Quant_154_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 8>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingAdd_55;
    node_StreamingAdd_55.run<375>(Quant_151_out0_stream, Quant_154_out0_bwch_stream, Quant_155_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_stream_0_, " << Quant_155_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_stream_1_, " << Quant_155_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_55_node_StreamingConv_56;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_55_node_StreamingConv_56.run<376>(Quant_155_out0_stream, Quant_155_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_bwch_stream_0_, " << Quant_155_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_bwch_stream_1_, " << Quant_155_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_56_streaming_linebuffer_pixel_0;
    node_StreamingConv_56_streaming_linebuffer_pixel_0.run<377>(Quant_155_out0_bwch_stream[1], node_StreamingConv_56_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_56_window_stream_1_, " << node_StreamingConv_56_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_56_streaming_linebuffer_pixel_1;
    node_StreamingConv_56_streaming_linebuffer_pixel_1.run<378>(Quant_155_out0_bwch_stream[0], node_StreamingConv_56_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_56_window_stream_0_, " << node_StreamingConv_56_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_56_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_56_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_56_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_56_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        64,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_56;
    node_StreamingConv_56.run<379>(node_StreamingConv_56_window_stream, node_StreamingConv_56_weights, node_StreamingConv_56_biases, Quant_156_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_stream_0_, " << Quant_156_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_stream_1_, " << Quant_156_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_56_node_StreamingDepthwiseConv_58;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_56_node_StreamingDepthwiseConv_58.run<380>(Quant_156_out0_stream, Quant_156_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bwch_stream_0_, " << Quant_156_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bwch_stream_1_, " << Quant_156_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_56_node_StreamingDepthwiseConv_58;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_56_node_StreamingDepthwiseConv_58.run<381>(Quant_156_out0_bwch_stream, Quant_156_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bww_stream_0_, " << Quant_156_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_0.run<382>(Quant_156_out0_bww_stream[0], node_StreamingDepthwiseConv_58_window_stream_prepad[8], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_1.run<383>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_58_window_stream_prepad[7], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_2.run<384>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_58_window_stream_prepad[6], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_3.run<385>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_58_window_stream_prepad[5], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_4.run<386>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_58_window_stream_prepad[4], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_5.run<387>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_58_window_stream_prepad[3], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_6.run<388>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_58_window_stream_prepad[2], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_7.run<389>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_58_window_stream_prepad[1], node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pixel_8.run<390>(node_StreamingDepthwiseConv_58_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_58_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_58_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_58_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_58_streaming_linebuffer_pad.run<391>(node_StreamingDepthwiseConv_58_window_stream_prepad, node_StreamingDepthwiseConv_58_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_0_, " << node_StreamingDepthwiseConv_58_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_1_, " << node_StreamingDepthwiseConv_58_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_2_, " << node_StreamingDepthwiseConv_58_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_3_, " << node_StreamingDepthwiseConv_58_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_4_, " << node_StreamingDepthwiseConv_58_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_5_, " << node_StreamingDepthwiseConv_58_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_6_, " << node_StreamingDepthwiseConv_58_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_7_, " << node_StreamingDepthwiseConv_58_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_58_window_stream_8_, " << node_StreamingDepthwiseConv_58_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_58_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_58_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_58_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_58_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        384,  // OUT_CH
        384,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_58;
    node_StreamingDepthwiseConv_58.run<392>(node_StreamingDepthwiseConv_58_window_stream, node_StreamingDepthwiseConv_58_weights, node_StreamingDepthwiseConv_58_biases, Quant_157_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_stream_0_, " << Quant_157_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_58_node_StreamingConv_60;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_58_node_StreamingConv_60.run<393>(Quant_157_out0_stream, Quant_157_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_0_, " << Quant_157_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_1_, " << Quant_157_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_2_, " << Quant_157_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_3_, " << Quant_157_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_4_, " << Quant_157_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_5_, " << Quant_157_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_6_, " << Quant_157_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_7_, " << Quant_157_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_8_, " << Quant_157_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_9_, " << Quant_157_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_10_, " << Quant_157_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_11_, " << Quant_157_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_12_, " << Quant_157_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bww_stream_13_, " << Quant_157_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_0;
    node_StreamingConv_60_streaming_linebuffer_pixel_0.run<394>(Quant_157_out0_bww_stream[13], node_StreamingConv_60_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_13_, " << node_StreamingConv_60_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_1;
    node_StreamingConv_60_streaming_linebuffer_pixel_1.run<395>(Quant_157_out0_bww_stream[12], node_StreamingConv_60_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_12_, " << node_StreamingConv_60_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_2;
    node_StreamingConv_60_streaming_linebuffer_pixel_2.run<396>(Quant_157_out0_bww_stream[11], node_StreamingConv_60_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_11_, " << node_StreamingConv_60_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_3;
    node_StreamingConv_60_streaming_linebuffer_pixel_3.run<397>(Quant_157_out0_bww_stream[10], node_StreamingConv_60_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_10_, " << node_StreamingConv_60_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_4;
    node_StreamingConv_60_streaming_linebuffer_pixel_4.run<398>(Quant_157_out0_bww_stream[9], node_StreamingConv_60_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_9_, " << node_StreamingConv_60_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_5;
    node_StreamingConv_60_streaming_linebuffer_pixel_5.run<399>(Quant_157_out0_bww_stream[8], node_StreamingConv_60_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_8_, " << node_StreamingConv_60_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_6;
    node_StreamingConv_60_streaming_linebuffer_pixel_6.run<400>(Quant_157_out0_bww_stream[7], node_StreamingConv_60_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_7_, " << node_StreamingConv_60_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_7;
    node_StreamingConv_60_streaming_linebuffer_pixel_7.run<401>(Quant_157_out0_bww_stream[6], node_StreamingConv_60_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_6_, " << node_StreamingConv_60_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_8;
    node_StreamingConv_60_streaming_linebuffer_pixel_8.run<402>(Quant_157_out0_bww_stream[5], node_StreamingConv_60_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_5_, " << node_StreamingConv_60_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_9;
    node_StreamingConv_60_streaming_linebuffer_pixel_9.run<403>(Quant_157_out0_bww_stream[4], node_StreamingConv_60_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_4_, " << node_StreamingConv_60_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_10;
    node_StreamingConv_60_streaming_linebuffer_pixel_10.run<404>(Quant_157_out0_bww_stream[3], node_StreamingConv_60_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_3_, " << node_StreamingConv_60_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_11;
    node_StreamingConv_60_streaming_linebuffer_pixel_11.run<405>(Quant_157_out0_bww_stream[2], node_StreamingConv_60_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_2_, " << node_StreamingConv_60_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_12;
    node_StreamingConv_60_streaming_linebuffer_pixel_12.run<406>(Quant_157_out0_bww_stream[1], node_StreamingConv_60_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_1_, " << node_StreamingConv_60_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        384,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_60_streaming_linebuffer_pixel_13;
    node_StreamingConv_60_streaming_linebuffer_pixel_13.run<407>(Quant_157_out0_bww_stream[0], node_StreamingConv_60_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_60_window_stream_0_, " << node_StreamingConv_60_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_60_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_60_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_60_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_60_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<10, ap_int<33>, ap_int<8>>,  // Quantizer
        96,  // OUT_CH
        384,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_60;
    node_StreamingConv_60.run<408>(node_StreamingConv_60_window_stream, node_StreamingConv_60_weights, node_StreamingConv_60_biases, Quant_158_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_0_, " << Quant_158_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_1_, " << Quant_158_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_2_, " << Quant_158_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_3_, " << Quant_158_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_4_, " << Quant_158_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_5_, " << Quant_158_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_6_, " << Quant_158_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_7_, " << Quant_158_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_8_, " << Quant_158_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_9_, " << Quant_158_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_10_, " << Quant_158_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_11_, " << Quant_158_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_12_, " << Quant_158_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_13_, " << Quant_158_out0_stream[13].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        4,  // CH_PAR
        14  // W_PAR
    > TensorDuplicator_6;
    TensorDuplicator_6.run<409>(Quant_158_out0_stream, Quant_159_out0_stream, Quant_160_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_0_, " << Quant_159_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_1_, " << Quant_159_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_2_, " << Quant_159_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_3_, " << Quant_159_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_4_, " << Quant_159_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_5_, " << Quant_159_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_6_, " << Quant_159_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_7_, " << Quant_159_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_8_, " << Quant_159_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_9_, " << Quant_159_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_10_, " << Quant_159_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_11_, " << Quant_159_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_12_, " << Quant_159_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_13_, " << Quant_159_out0_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_0_, " << Quant_160_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_1_, " << Quant_160_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_2_, " << Quant_160_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_3_, " << Quant_160_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_4_, " << Quant_160_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_5_, " << Quant_160_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_6_, " << Quant_160_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_7_, " << Quant_160_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_8_, " << Quant_160_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_9_, " << Quant_160_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_10_, " << Quant_160_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_11_, " << Quant_160_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_12_, " << Quant_160_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_13_, " << Quant_160_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_61;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_61.run<410>(Quant_159_out0_stream, Quant_159_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_0_, " << Quant_159_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_1_, " << Quant_159_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_2_, " << Quant_159_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_3_, " << Quant_159_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_4_, " << Quant_159_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_5_, " << Quant_159_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_6_, " << Quant_159_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_7_, " << Quant_159_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_8_, " << Quant_159_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_9_, " << Quant_159_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_10_, " << Quant_159_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_11_, " << Quant_159_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_12_, " << Quant_159_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_13_, " << Quant_159_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_0;
    node_StreamingConv_61_streaming_linebuffer_pixel_0.run<411>(Quant_159_out0_bwch_stream[13], node_StreamingConv_61_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_13_, " << node_StreamingConv_61_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_1;
    node_StreamingConv_61_streaming_linebuffer_pixel_1.run<412>(Quant_159_out0_bwch_stream[12], node_StreamingConv_61_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_12_, " << node_StreamingConv_61_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_2;
    node_StreamingConv_61_streaming_linebuffer_pixel_2.run<413>(Quant_159_out0_bwch_stream[11], node_StreamingConv_61_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_11_, " << node_StreamingConv_61_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_3;
    node_StreamingConv_61_streaming_linebuffer_pixel_3.run<414>(Quant_159_out0_bwch_stream[10], node_StreamingConv_61_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_10_, " << node_StreamingConv_61_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_4;
    node_StreamingConv_61_streaming_linebuffer_pixel_4.run<415>(Quant_159_out0_bwch_stream[9], node_StreamingConv_61_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_9_, " << node_StreamingConv_61_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_5;
    node_StreamingConv_61_streaming_linebuffer_pixel_5.run<416>(Quant_159_out0_bwch_stream[8], node_StreamingConv_61_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_8_, " << node_StreamingConv_61_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_6;
    node_StreamingConv_61_streaming_linebuffer_pixel_6.run<417>(Quant_159_out0_bwch_stream[7], node_StreamingConv_61_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_7_, " << node_StreamingConv_61_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_7;
    node_StreamingConv_61_streaming_linebuffer_pixel_7.run<418>(Quant_159_out0_bwch_stream[6], node_StreamingConv_61_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_6_, " << node_StreamingConv_61_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_8;
    node_StreamingConv_61_streaming_linebuffer_pixel_8.run<419>(Quant_159_out0_bwch_stream[5], node_StreamingConv_61_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_5_, " << node_StreamingConv_61_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_9;
    node_StreamingConv_61_streaming_linebuffer_pixel_9.run<420>(Quant_159_out0_bwch_stream[4], node_StreamingConv_61_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_4_, " << node_StreamingConv_61_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_10;
    node_StreamingConv_61_streaming_linebuffer_pixel_10.run<421>(Quant_159_out0_bwch_stream[3], node_StreamingConv_61_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_3_, " << node_StreamingConv_61_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_11;
    node_StreamingConv_61_streaming_linebuffer_pixel_11.run<422>(Quant_159_out0_bwch_stream[2], node_StreamingConv_61_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_2_, " << node_StreamingConv_61_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_12;
    node_StreamingConv_61_streaming_linebuffer_pixel_12.run<423>(Quant_159_out0_bwch_stream[1], node_StreamingConv_61_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_1_, " << node_StreamingConv_61_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_61_streaming_linebuffer_pixel_13;
    node_StreamingConv_61_streaming_linebuffer_pixel_13.run<424>(Quant_159_out0_bwch_stream[0], node_StreamingConv_61_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_61_window_stream_0_, " << node_StreamingConv_61_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_61_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_61_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_61_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_61_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 6>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        96,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        6,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_61;
    node_StreamingConv_61.run<425>(node_StreamingConv_61_window_stream, node_StreamingConv_61_weights, node_StreamingConv_61_biases, Quant_161_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_0_, " << Quant_161_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_1_, " << Quant_161_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_2_, " << Quant_161_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_3_, " << Quant_161_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_4_, " << Quant_161_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_5_, " << Quant_161_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_6_, " << Quant_161_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_7_, " << Quant_161_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_8_, " << Quant_161_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_9_, " << Quant_161_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_10_, " << Quant_161_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_11_, " << Quant_161_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_12_, " << Quant_161_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_13_, " << Quant_161_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        6,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_61_node_StreamingDepthwiseConv_63;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_61_node_StreamingDepthwiseConv_63.run<426>(Quant_161_out0_stream, Quant_161_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_0_, " << Quant_161_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_1_, " << Quant_161_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_2_, " << Quant_161_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_3_, " << Quant_161_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_4_, " << Quant_161_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_5_, " << Quant_161_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_6_, " << Quant_161_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_7_, " << Quant_161_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_8_, " << Quant_161_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_9_, " << Quant_161_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_10_, " << Quant_161_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_11_, " << Quant_161_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_12_, " << Quant_161_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_13_, " << Quant_161_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_61_node_StreamingDepthwiseConv_63;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_61_node_StreamingDepthwiseConv_63.run<427>(Quant_161_out0_bwch_stream, Quant_161_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bww_stream_0_, " << Quant_161_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_0.run<428>(Quant_161_out0_bww_stream[0], node_StreamingDepthwiseConv_63_window_stream_prepad[8], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_1.run<429>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_63_window_stream_prepad[7], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_2.run<430>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_63_window_stream_prepad[6], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_3.run<431>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_63_window_stream_prepad[5], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_4.run<432>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_63_window_stream_prepad[4], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_5.run<433>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_63_window_stream_prepad[3], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_6.run<434>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_63_window_stream_prepad[2], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_7.run<435>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_63_window_stream_prepad[1], node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pixel_8.run<436>(node_StreamingDepthwiseConv_63_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_63_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_63_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_63_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_63_streaming_linebuffer_pad.run<437>(node_StreamingDepthwiseConv_63_window_stream_prepad, node_StreamingDepthwiseConv_63_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_0_, " << node_StreamingDepthwiseConv_63_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_1_, " << node_StreamingDepthwiseConv_63_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_2_, " << node_StreamingDepthwiseConv_63_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_3_, " << node_StreamingDepthwiseConv_63_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_4_, " << node_StreamingDepthwiseConv_63_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_5_, " << node_StreamingDepthwiseConv_63_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_6_, " << node_StreamingDepthwiseConv_63_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_7_, " << node_StreamingDepthwiseConv_63_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_63_window_stream_8_, " << node_StreamingDepthwiseConv_63_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_63_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_63_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_63_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_63_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        576,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_63;
    node_StreamingDepthwiseConv_63.run<438>(node_StreamingDepthwiseConv_63_window_stream, node_StreamingDepthwiseConv_63_weights, node_StreamingDepthwiseConv_63_biases, Quant_162_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_stream_0_, " << Quant_162_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        6  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_63_node_StreamingConv_65;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_63_node_StreamingConv_65.run<439>(Quant_162_out0_stream, Quant_162_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bwch_stream_0_, " << Quant_162_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // IN_W_PAR
        14,  // OUT_W_PAR
        6,  // IN_CH_PAR
        6  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_63_node_StreamingConv_65;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_63_node_StreamingConv_65.run<440>(Quant_162_out0_bwch_stream, Quant_162_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_0_, " << Quant_162_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_1_, " << Quant_162_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_2_, " << Quant_162_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_3_, " << Quant_162_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_4_, " << Quant_162_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_5_, " << Quant_162_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_6_, " << Quant_162_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_7_, " << Quant_162_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_8_, " << Quant_162_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_9_, " << Quant_162_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_10_, " << Quant_162_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_11_, " << Quant_162_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_12_, " << Quant_162_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_bww_stream_13_, " << Quant_162_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_0;
    node_StreamingConv_65_streaming_linebuffer_pixel_0.run<441>(Quant_162_out0_bww_stream[13], node_StreamingConv_65_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_13_, " << node_StreamingConv_65_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_1;
    node_StreamingConv_65_streaming_linebuffer_pixel_1.run<442>(Quant_162_out0_bww_stream[12], node_StreamingConv_65_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_12_, " << node_StreamingConv_65_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_2;
    node_StreamingConv_65_streaming_linebuffer_pixel_2.run<443>(Quant_162_out0_bww_stream[11], node_StreamingConv_65_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_11_, " << node_StreamingConv_65_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_3;
    node_StreamingConv_65_streaming_linebuffer_pixel_3.run<444>(Quant_162_out0_bww_stream[10], node_StreamingConv_65_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_10_, " << node_StreamingConv_65_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_4;
    node_StreamingConv_65_streaming_linebuffer_pixel_4.run<445>(Quant_162_out0_bww_stream[9], node_StreamingConv_65_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_9_, " << node_StreamingConv_65_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_5;
    node_StreamingConv_65_streaming_linebuffer_pixel_5.run<446>(Quant_162_out0_bww_stream[8], node_StreamingConv_65_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_8_, " << node_StreamingConv_65_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_6;
    node_StreamingConv_65_streaming_linebuffer_pixel_6.run<447>(Quant_162_out0_bww_stream[7], node_StreamingConv_65_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_7_, " << node_StreamingConv_65_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_7;
    node_StreamingConv_65_streaming_linebuffer_pixel_7.run<448>(Quant_162_out0_bww_stream[6], node_StreamingConv_65_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_6_, " << node_StreamingConv_65_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_8;
    node_StreamingConv_65_streaming_linebuffer_pixel_8.run<449>(Quant_162_out0_bww_stream[5], node_StreamingConv_65_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_5_, " << node_StreamingConv_65_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_9;
    node_StreamingConv_65_streaming_linebuffer_pixel_9.run<450>(Quant_162_out0_bww_stream[4], node_StreamingConv_65_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_4_, " << node_StreamingConv_65_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_10;
    node_StreamingConv_65_streaming_linebuffer_pixel_10.run<451>(Quant_162_out0_bww_stream[3], node_StreamingConv_65_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_3_, " << node_StreamingConv_65_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_11;
    node_StreamingConv_65_streaming_linebuffer_pixel_11.run<452>(Quant_162_out0_bww_stream[2], node_StreamingConv_65_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_2_, " << node_StreamingConv_65_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_12;
    node_StreamingConv_65_streaming_linebuffer_pixel_12.run<453>(Quant_162_out0_bww_stream[1], node_StreamingConv_65_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_1_, " << node_StreamingConv_65_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 6>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        6  // CH_PAR
    > node_StreamingConv_65_streaming_linebuffer_pixel_13;
    node_StreamingConv_65_streaming_linebuffer_pixel_13.run<454>(Quant_162_out0_bww_stream[0], node_StreamingConv_65_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_65_window_stream_0_, " << node_StreamingConv_65_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_65_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_65_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_65_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_65_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        96,  // OUT_CH
        576,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        6,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_65;
    node_StreamingConv_65.run<455>(node_StreamingConv_65_window_stream, node_StreamingConv_65_weights, node_StreamingConv_65_biases, Quant_163_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_0_, " << Quant_163_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_1_, " << Quant_163_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_2_, " << Quant_163_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_3_, " << Quant_163_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_4_, " << Quant_163_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_5_, " << Quant_163_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_6_, " << Quant_163_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_7_, " << Quant_163_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_8_, " << Quant_163_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_9_, " << Quant_163_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_10_, " << Quant_163_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_11_, " << Quant_163_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_12_, " << Quant_163_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_13_, " << Quant_163_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_65_node_StreamingAdd_66;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_65_node_StreamingAdd_66.run<456>(Quant_163_out0_stream, Quant_163_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_0_, " << Quant_163_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_1_, " << Quant_163_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_2_, " << Quant_163_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_3_, " << Quant_163_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_4_, " << Quant_163_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_5_, " << Quant_163_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_6_, " << Quant_163_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_7_, " << Quant_163_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_8_, " << Quant_163_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_9_, " << Quant_163_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_10_, " << Quant_163_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_11_, " << Quant_163_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_12_, " << Quant_163_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_bwch_stream_13_, " << Quant_163_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_66;
    node_StreamingAdd_66.run<457>(Quant_160_out0_stream, Quant_163_out0_bwch_stream, Quant_164_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_0_, " << Quant_164_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_1_, " << Quant_164_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_2_, " << Quant_164_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_3_, " << Quant_164_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_4_, " << Quant_164_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_5_, " << Quant_164_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_6_, " << Quant_164_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_7_, " << Quant_164_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_8_, " << Quant_164_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_9_, " << Quant_164_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_10_, " << Quant_164_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_11_, " << Quant_164_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_12_, " << Quant_164_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_13_, " << Quant_164_out0_stream[13].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        4,  // CH_PAR
        14  // W_PAR
    > TensorDuplicator_7;
    TensorDuplicator_7.run<458>(Quant_164_out0_stream, Quant_165_out0_stream, Quant_166_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_0_, " << Quant_165_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_1_, " << Quant_165_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_2_, " << Quant_165_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_3_, " << Quant_165_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_4_, " << Quant_165_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_5_, " << Quant_165_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_6_, " << Quant_165_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_7_, " << Quant_165_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_8_, " << Quant_165_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_9_, " << Quant_165_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_10_, " << Quant_165_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_11_, " << Quant_165_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_12_, " << Quant_165_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_13_, " << Quant_165_out0_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_0_, " << Quant_166_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_1_, " << Quant_166_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_2_, " << Quant_166_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_3_, " << Quant_166_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_4_, " << Quant_166_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_5_, " << Quant_166_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_6_, " << Quant_166_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_7_, " << Quant_166_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_8_, " << Quant_166_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_9_, " << Quant_166_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_10_, " << Quant_166_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_11_, " << Quant_166_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_12_, " << Quant_166_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_13_, " << Quant_166_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_7_node_StreamingConv_67;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_7_node_StreamingConv_67.run<459>(Quant_165_out0_stream, Quant_165_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_0_, " << Quant_165_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_1_, " << Quant_165_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_2_, " << Quant_165_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_3_, " << Quant_165_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_4_, " << Quant_165_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_5_, " << Quant_165_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_6_, " << Quant_165_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_7_, " << Quant_165_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_8_, " << Quant_165_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_9_, " << Quant_165_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_10_, " << Quant_165_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_11_, " << Quant_165_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_12_, " << Quant_165_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_bwch_stream_13_, " << Quant_165_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_0;
    node_StreamingConv_67_streaming_linebuffer_pixel_0.run<460>(Quant_165_out0_bwch_stream[13], node_StreamingConv_67_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_13_, " << node_StreamingConv_67_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_1;
    node_StreamingConv_67_streaming_linebuffer_pixel_1.run<461>(Quant_165_out0_bwch_stream[12], node_StreamingConv_67_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_12_, " << node_StreamingConv_67_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_2;
    node_StreamingConv_67_streaming_linebuffer_pixel_2.run<462>(Quant_165_out0_bwch_stream[11], node_StreamingConv_67_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_11_, " << node_StreamingConv_67_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_3;
    node_StreamingConv_67_streaming_linebuffer_pixel_3.run<463>(Quant_165_out0_bwch_stream[10], node_StreamingConv_67_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_10_, " << node_StreamingConv_67_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_4;
    node_StreamingConv_67_streaming_linebuffer_pixel_4.run<464>(Quant_165_out0_bwch_stream[9], node_StreamingConv_67_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_9_, " << node_StreamingConv_67_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_5;
    node_StreamingConv_67_streaming_linebuffer_pixel_5.run<465>(Quant_165_out0_bwch_stream[8], node_StreamingConv_67_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_8_, " << node_StreamingConv_67_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_6;
    node_StreamingConv_67_streaming_linebuffer_pixel_6.run<466>(Quant_165_out0_bwch_stream[7], node_StreamingConv_67_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_7_, " << node_StreamingConv_67_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_7;
    node_StreamingConv_67_streaming_linebuffer_pixel_7.run<467>(Quant_165_out0_bwch_stream[6], node_StreamingConv_67_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_6_, " << node_StreamingConv_67_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_8;
    node_StreamingConv_67_streaming_linebuffer_pixel_8.run<468>(Quant_165_out0_bwch_stream[5], node_StreamingConv_67_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_5_, " << node_StreamingConv_67_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_9;
    node_StreamingConv_67_streaming_linebuffer_pixel_9.run<469>(Quant_165_out0_bwch_stream[4], node_StreamingConv_67_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_4_, " << node_StreamingConv_67_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_10;
    node_StreamingConv_67_streaming_linebuffer_pixel_10.run<470>(Quant_165_out0_bwch_stream[3], node_StreamingConv_67_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_3_, " << node_StreamingConv_67_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_11;
    node_StreamingConv_67_streaming_linebuffer_pixel_11.run<471>(Quant_165_out0_bwch_stream[2], node_StreamingConv_67_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_2_, " << node_StreamingConv_67_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_12;
    node_StreamingConv_67_streaming_linebuffer_pixel_12.run<472>(Quant_165_out0_bwch_stream[1], node_StreamingConv_67_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_1_, " << node_StreamingConv_67_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_67_streaming_linebuffer_pixel_13;
    node_StreamingConv_67_streaming_linebuffer_pixel_13.run<473>(Quant_165_out0_bwch_stream[0], node_StreamingConv_67_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_67_window_stream_0_, " << node_StreamingConv_67_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_67_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_67_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_67_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_67_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 6>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        96,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        6,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_67;
    node_StreamingConv_67.run<474>(node_StreamingConv_67_window_stream, node_StreamingConv_67_weights, node_StreamingConv_67_biases, Quant_167_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_0_, " << Quant_167_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_1_, " << Quant_167_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_2_, " << Quant_167_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_3_, " << Quant_167_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_4_, " << Quant_167_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_5_, " << Quant_167_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_6_, " << Quant_167_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_7_, " << Quant_167_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_8_, " << Quant_167_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_9_, " << Quant_167_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_10_, " << Quant_167_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_11_, " << Quant_167_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_12_, " << Quant_167_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_13_, " << Quant_167_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        6,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_67_node_StreamingDepthwiseConv_69;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_67_node_StreamingDepthwiseConv_69.run<475>(Quant_167_out0_stream, Quant_167_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_0_, " << Quant_167_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_1_, " << Quant_167_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_2_, " << Quant_167_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_3_, " << Quant_167_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_4_, " << Quant_167_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_5_, " << Quant_167_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_6_, " << Quant_167_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_7_, " << Quant_167_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_8_, " << Quant_167_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_9_, " << Quant_167_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_10_, " << Quant_167_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_11_, " << Quant_167_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_12_, " << Quant_167_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_13_, " << Quant_167_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_67_node_StreamingDepthwiseConv_69;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_67_node_StreamingDepthwiseConv_69.run<476>(Quant_167_out0_bwch_stream, Quant_167_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bww_stream_0_, " << Quant_167_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_0.run<477>(Quant_167_out0_bww_stream[0], node_StreamingDepthwiseConv_69_window_stream_prepad[8], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_1.run<478>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_69_window_stream_prepad[7], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_2.run<479>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_69_window_stream_prepad[6], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_3.run<480>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_69_window_stream_prepad[5], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_4.run<481>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_69_window_stream_prepad[4], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_5.run<482>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_69_window_stream_prepad[3], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_6.run<483>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_69_window_stream_prepad[2], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_7.run<484>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_69_window_stream_prepad[1], node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pixel_8.run<485>(node_StreamingDepthwiseConv_69_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_69_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_69_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_69_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_69_streaming_linebuffer_pad.run<486>(node_StreamingDepthwiseConv_69_window_stream_prepad, node_StreamingDepthwiseConv_69_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_0_, " << node_StreamingDepthwiseConv_69_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_1_, " << node_StreamingDepthwiseConv_69_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_2_, " << node_StreamingDepthwiseConv_69_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_3_, " << node_StreamingDepthwiseConv_69_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_4_, " << node_StreamingDepthwiseConv_69_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_5_, " << node_StreamingDepthwiseConv_69_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_6_, " << node_StreamingDepthwiseConv_69_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_7_, " << node_StreamingDepthwiseConv_69_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_69_window_stream_8_, " << node_StreamingDepthwiseConv_69_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_69_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_69_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_69_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_69_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        576,  // IN_CH
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_69;
    node_StreamingDepthwiseConv_69.run<487>(node_StreamingDepthwiseConv_69_window_stream, node_StreamingDepthwiseConv_69_weights, node_StreamingDepthwiseConv_69_biases, Quant_168_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_stream_0_, " << Quant_168_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_69_node_StreamingConv_71;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_69_node_StreamingConv_71.run<488>(Quant_168_out0_stream, Quant_168_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bwch_stream_0_, " << Quant_168_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // IN_W_PAR
        14,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_69_node_StreamingConv_71;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_69_node_StreamingConv_71.run<489>(Quant_168_out0_bwch_stream, Quant_168_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_0_, " << Quant_168_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_1_, " << Quant_168_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_2_, " << Quant_168_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_3_, " << Quant_168_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_4_, " << Quant_168_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_5_, " << Quant_168_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_6_, " << Quant_168_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_7_, " << Quant_168_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_8_, " << Quant_168_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_9_, " << Quant_168_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_10_, " << Quant_168_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_11_, " << Quant_168_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_12_, " << Quant_168_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_bww_stream_13_, " << Quant_168_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_0;
    node_StreamingConv_71_streaming_linebuffer_pixel_0.run<490>(Quant_168_out0_bww_stream[13], node_StreamingConv_71_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_13_, " << node_StreamingConv_71_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_1;
    node_StreamingConv_71_streaming_linebuffer_pixel_1.run<491>(Quant_168_out0_bww_stream[12], node_StreamingConv_71_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_12_, " << node_StreamingConv_71_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_2;
    node_StreamingConv_71_streaming_linebuffer_pixel_2.run<492>(Quant_168_out0_bww_stream[11], node_StreamingConv_71_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_11_, " << node_StreamingConv_71_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_3;
    node_StreamingConv_71_streaming_linebuffer_pixel_3.run<493>(Quant_168_out0_bww_stream[10], node_StreamingConv_71_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_10_, " << node_StreamingConv_71_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_4;
    node_StreamingConv_71_streaming_linebuffer_pixel_4.run<494>(Quant_168_out0_bww_stream[9], node_StreamingConv_71_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_9_, " << node_StreamingConv_71_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_5;
    node_StreamingConv_71_streaming_linebuffer_pixel_5.run<495>(Quant_168_out0_bww_stream[8], node_StreamingConv_71_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_8_, " << node_StreamingConv_71_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_6;
    node_StreamingConv_71_streaming_linebuffer_pixel_6.run<496>(Quant_168_out0_bww_stream[7], node_StreamingConv_71_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_7_, " << node_StreamingConv_71_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_7;
    node_StreamingConv_71_streaming_linebuffer_pixel_7.run<497>(Quant_168_out0_bww_stream[6], node_StreamingConv_71_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_6_, " << node_StreamingConv_71_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_8;
    node_StreamingConv_71_streaming_linebuffer_pixel_8.run<498>(Quant_168_out0_bww_stream[5], node_StreamingConv_71_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_5_, " << node_StreamingConv_71_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_9;
    node_StreamingConv_71_streaming_linebuffer_pixel_9.run<499>(Quant_168_out0_bww_stream[4], node_StreamingConv_71_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_4_, " << node_StreamingConv_71_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_10;
    node_StreamingConv_71_streaming_linebuffer_pixel_10.run<500>(Quant_168_out0_bww_stream[3], node_StreamingConv_71_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_3_, " << node_StreamingConv_71_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_11;
    node_StreamingConv_71_streaming_linebuffer_pixel_11.run<501>(Quant_168_out0_bww_stream[2], node_StreamingConv_71_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_2_, " << node_StreamingConv_71_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_12;
    node_StreamingConv_71_streaming_linebuffer_pixel_12.run<502>(Quant_168_out0_bww_stream[1], node_StreamingConv_71_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_1_, " << node_StreamingConv_71_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_13;
    node_StreamingConv_71_streaming_linebuffer_pixel_13.run<503>(Quant_168_out0_bww_stream[0], node_StreamingConv_71_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_0_, " << node_StreamingConv_71_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 3>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 3>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        96,  // OUT_CH
        576,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        3,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_71;
    node_StreamingConv_71.run<504>(node_StreamingConv_71_window_stream, node_StreamingConv_71_weights, node_StreamingConv_71_biases, Quant_169_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_0_, " << Quant_169_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_1_, " << Quant_169_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_2_, " << Quant_169_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_3_, " << Quant_169_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_4_, " << Quant_169_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_5_, " << Quant_169_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_6_, " << Quant_169_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_7_, " << Quant_169_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_8_, " << Quant_169_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_9_, " << Quant_169_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_10_, " << Quant_169_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_11_, " << Quant_169_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_12_, " << Quant_169_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_13_, " << Quant_169_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 3>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        3,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_71_middle_node_StreamingAdd_72;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_71_middle_node_StreamingAdd_72.run<505>(Quant_169_out0_stream, Quant_169_out0_bwch_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_0_, " << Quant_169_out0_bwch_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_1_, " << Quant_169_out0_bwch_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_2_, " << Quant_169_out0_bwch_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_3_, " << Quant_169_out0_bwch_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_4_, " << Quant_169_out0_bwch_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_5_, " << Quant_169_out0_bwch_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_6_, " << Quant_169_out0_bwch_gcd_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_7_, " << Quant_169_out0_bwch_gcd_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_8_, " << Quant_169_out0_bwch_gcd_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_9_, " << Quant_169_out0_bwch_gcd_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_10_, " << Quant_169_out0_bwch_gcd_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_11_, " << Quant_169_out0_bwch_gcd_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_12_, " << Quant_169_out0_bwch_gcd_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_gcd_stream_13_, " << Quant_169_out0_bwch_gcd_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_71_node_StreamingAdd_72;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_71_node_StreamingAdd_72.run<506>(Quant_169_out0_bwch_gcd_stream, Quant_169_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_0_, " << Quant_169_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_1_, " << Quant_169_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_2_, " << Quant_169_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_3_, " << Quant_169_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_4_, " << Quant_169_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_5_, " << Quant_169_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_6_, " << Quant_169_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_7_, " << Quant_169_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_8_, " << Quant_169_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_9_, " << Quant_169_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_10_, " << Quant_169_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_11_, " << Quant_169_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_12_, " << Quant_169_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_13_, " << Quant_169_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_72;
    node_StreamingAdd_72.run<507>(Quant_166_out0_stream, Quant_169_out0_bwch_stream, Quant_170_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_0_, " << Quant_170_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_1_, " << Quant_170_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_2_, " << Quant_170_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_3_, " << Quant_170_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_4_, " << Quant_170_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_5_, " << Quant_170_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_6_, " << Quant_170_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_7_, " << Quant_170_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_8_, " << Quant_170_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_9_, " << Quant_170_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_10_, " << Quant_170_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_11_, " << Quant_170_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_12_, " << Quant_170_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_13_, " << Quant_170_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_72_node_StreamingConv_73;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_72_node_StreamingConv_73.run<508>(Quant_170_out0_stream, Quant_170_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_0_, " << Quant_170_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_1_, " << Quant_170_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_2_, " << Quant_170_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_3_, " << Quant_170_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_4_, " << Quant_170_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_5_, " << Quant_170_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_6_, " << Quant_170_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_7_, " << Quant_170_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_8_, " << Quant_170_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_9_, " << Quant_170_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_10_, " << Quant_170_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_11_, " << Quant_170_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_12_, " << Quant_170_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_bwch_stream_13_, " << Quant_170_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_0;
    node_StreamingConv_73_streaming_linebuffer_pixel_0.run<509>(Quant_170_out0_bwch_stream[13], node_StreamingConv_73_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_13_, " << node_StreamingConv_73_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_1;
    node_StreamingConv_73_streaming_linebuffer_pixel_1.run<510>(Quant_170_out0_bwch_stream[12], node_StreamingConv_73_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_12_, " << node_StreamingConv_73_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_2;
    node_StreamingConv_73_streaming_linebuffer_pixel_2.run<511>(Quant_170_out0_bwch_stream[11], node_StreamingConv_73_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_11_, " << node_StreamingConv_73_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_3;
    node_StreamingConv_73_streaming_linebuffer_pixel_3.run<512>(Quant_170_out0_bwch_stream[10], node_StreamingConv_73_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_10_, " << node_StreamingConv_73_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_4;
    node_StreamingConv_73_streaming_linebuffer_pixel_4.run<513>(Quant_170_out0_bwch_stream[9], node_StreamingConv_73_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_9_, " << node_StreamingConv_73_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_5;
    node_StreamingConv_73_streaming_linebuffer_pixel_5.run<514>(Quant_170_out0_bwch_stream[8], node_StreamingConv_73_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_8_, " << node_StreamingConv_73_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_6;
    node_StreamingConv_73_streaming_linebuffer_pixel_6.run<515>(Quant_170_out0_bwch_stream[7], node_StreamingConv_73_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_7_, " << node_StreamingConv_73_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_7;
    node_StreamingConv_73_streaming_linebuffer_pixel_7.run<516>(Quant_170_out0_bwch_stream[6], node_StreamingConv_73_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_6_, " << node_StreamingConv_73_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_8;
    node_StreamingConv_73_streaming_linebuffer_pixel_8.run<517>(Quant_170_out0_bwch_stream[5], node_StreamingConv_73_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_5_, " << node_StreamingConv_73_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_9;
    node_StreamingConv_73_streaming_linebuffer_pixel_9.run<518>(Quant_170_out0_bwch_stream[4], node_StreamingConv_73_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_4_, " << node_StreamingConv_73_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_10;
    node_StreamingConv_73_streaming_linebuffer_pixel_10.run<519>(Quant_170_out0_bwch_stream[3], node_StreamingConv_73_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_3_, " << node_StreamingConv_73_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_11;
    node_StreamingConv_73_streaming_linebuffer_pixel_11.run<520>(Quant_170_out0_bwch_stream[2], node_StreamingConv_73_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_2_, " << node_StreamingConv_73_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_12;
    node_StreamingConv_73_streaming_linebuffer_pixel_12.run<521>(Quant_170_out0_bwch_stream[1], node_StreamingConv_73_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_1_, " << node_StreamingConv_73_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        96,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_73_streaming_linebuffer_pixel_13;
    node_StreamingConv_73_streaming_linebuffer_pixel_13.run<522>(Quant_170_out0_bwch_stream[0], node_StreamingConv_73_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_73_window_stream_0_, " << node_StreamingConv_73_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 6>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 6>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 6>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        96,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        6,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_73;
    node_StreamingConv_73.run<523>(node_StreamingConv_73_window_stream, node_StreamingConv_73_weights, node_StreamingConv_73_biases, Quant_171_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_0_, " << Quant_171_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_1_, " << Quant_171_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_2_, " << Quant_171_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_3_, " << Quant_171_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_4_, " << Quant_171_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_5_, " << Quant_171_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_6_, " << Quant_171_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_7_, " << Quant_171_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_8_, " << Quant_171_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_9_, " << Quant_171_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_10_, " << Quant_171_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_11_, " << Quant_171_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_12_, " << Quant_171_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_13_, " << Quant_171_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 6>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        6,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_73_node_StreamingDepthwiseConv_75;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_73_node_StreamingDepthwiseConv_75.run<524>(Quant_171_out0_stream, Quant_171_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_0_, " << Quant_171_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_1_, " << Quant_171_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_2_, " << Quant_171_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_3_, " << Quant_171_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_4_, " << Quant_171_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_5_, " << Quant_171_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_6_, " << Quant_171_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_7_, " << Quant_171_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_8_, " << Quant_171_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_9_, " << Quant_171_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_10_, " << Quant_171_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_11_, " << Quant_171_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_12_, " << Quant_171_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_13_, " << Quant_171_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        14,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_73_node_StreamingDepthwiseConv_75;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_73_node_StreamingDepthwiseConv_75.run<525>(Quant_171_out0_bwch_stream, Quant_171_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bww_stream_0_, " << Quant_171_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_0.run<526>(Quant_171_out0_bww_stream[0], node_StreamingDepthwiseConv_75_window_stream_prepad[8], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_1.run<527>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_75_window_stream_prepad[7], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_2.run<528>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_75_window_stream_prepad[6], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_3.run<529>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_75_window_stream_prepad[5], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_4.run<530>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_75_window_stream_prepad[4], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_5.run<531>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_75_window_stream_prepad[3], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_6.run<532>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_75_window_stream_prepad[2], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_7.run<533>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_75_window_stream_prepad[1], node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pixel_8.run<534>(node_StreamingDepthwiseConv_75_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_75_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_75_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        576,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_75_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_75_streaming_linebuffer_pad.run<535>(node_StreamingDepthwiseConv_75_window_stream_prepad, node_StreamingDepthwiseConv_75_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_0_, " << node_StreamingDepthwiseConv_75_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_1_, " << node_StreamingDepthwiseConv_75_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_2_, " << node_StreamingDepthwiseConv_75_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_3_, " << node_StreamingDepthwiseConv_75_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_4_, " << node_StreamingDepthwiseConv_75_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_5_, " << node_StreamingDepthwiseConv_75_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_6_, " << node_StreamingDepthwiseConv_75_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_7_, " << node_StreamingDepthwiseConv_75_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_75_window_stream_8_, " << node_StreamingDepthwiseConv_75_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_75_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_75_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_75_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_75_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        576,  // OUT_CH
        576,  // IN_CH
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_75;
    node_StreamingDepthwiseConv_75.run<536>(node_StreamingDepthwiseConv_75_window_stream, node_StreamingDepthwiseConv_75_weights, node_StreamingDepthwiseConv_75_biases, Quant_172_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_stream_0_, " << Quant_172_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 3>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        576,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        3  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_75_node_StreamingConv_77;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_75_node_StreamingConv_77.run<537>(Quant_172_out0_stream, Quant_172_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_bwch_stream_0_, " << Quant_172_out0_bwch_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_77_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_77_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_77_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_77_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 3>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 30>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 10>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        160,  // OUT_CH
        576,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        3,  // IN_CH_PAR
        10,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_77;
    node_StreamingConv_77.run<538>(Quant_172_out0_bwch_stream, node_StreamingConv_77_weights, node_StreamingConv_77_biases, Quant_173_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_173_out0_stream_0_, " << Quant_173_out0_stream[0].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 10>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        10,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_8;
    TensorDuplicator_8.run<539>(Quant_173_out0_stream, Quant_174_out0_stream, Quant_175_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_stream_0_, " << Quant_174_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_175_out0_stream_0_, " << Quant_175_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_8_node_StreamingConv_78;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_8_node_StreamingConv_78.run<540>(Quant_174_out0_stream, Quant_174_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_0_, " << Quant_174_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_1_, " << Quant_174_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_2_, " << Quant_174_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_3_, " << Quant_174_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_4_, " << Quant_174_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_5_, " << Quant_174_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bww_stream_6_, " << Quant_174_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_8_node_StreamingConv_78;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_8_node_StreamingConv_78.run<541>(Quant_174_out0_bww_stream, Quant_174_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_0_, " << Quant_174_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_1_, " << Quant_174_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_2_, " << Quant_174_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_3_, " << Quant_174_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_4_, " << Quant_174_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_5_, " << Quant_174_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_bwch_stream_6_, " << Quant_174_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_0;
    node_StreamingConv_78_streaming_linebuffer_pixel_0.run<542>(Quant_174_out0_bwch_stream[6], node_StreamingConv_78_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_6_, " << node_StreamingConv_78_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_1;
    node_StreamingConv_78_streaming_linebuffer_pixel_1.run<543>(Quant_174_out0_bwch_stream[5], node_StreamingConv_78_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_5_, " << node_StreamingConv_78_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_2;
    node_StreamingConv_78_streaming_linebuffer_pixel_2.run<544>(Quant_174_out0_bwch_stream[4], node_StreamingConv_78_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_4_, " << node_StreamingConv_78_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_3;
    node_StreamingConv_78_streaming_linebuffer_pixel_3.run<545>(Quant_174_out0_bwch_stream[3], node_StreamingConv_78_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_3_, " << node_StreamingConv_78_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_4;
    node_StreamingConv_78_streaming_linebuffer_pixel_4.run<546>(Quant_174_out0_bwch_stream[2], node_StreamingConv_78_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_2_, " << node_StreamingConv_78_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_5;
    node_StreamingConv_78_streaming_linebuffer_pixel_5.run<547>(Quant_174_out0_bwch_stream[1], node_StreamingConv_78_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_1_, " << node_StreamingConv_78_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_78_streaming_linebuffer_pixel_6;
    node_StreamingConv_78_streaming_linebuffer_pixel_6.run<548>(Quant_174_out0_bwch_stream[0], node_StreamingConv_78_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_0_, " << node_StreamingConv_78_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        160,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_78;
    node_StreamingConv_78.run<549>(node_StreamingConv_78_window_stream, node_StreamingConv_78_weights, node_StreamingConv_78_biases, Quant_176_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_0_, " << Quant_176_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_1_, " << Quant_176_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_2_, " << Quant_176_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_3_, " << Quant_176_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_4_, " << Quant_176_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_5_, " << Quant_176_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_6_, " << Quant_176_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_78_node_StreamingDepthwiseConv_80;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_78_node_StreamingDepthwiseConv_80.run<550>(Quant_176_out0_stream, Quant_176_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_0_, " << Quant_176_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_1_, " << Quant_176_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_2_, " << Quant_176_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_3_, " << Quant_176_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_4_, " << Quant_176_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_5_, " << Quant_176_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bwch_stream_6_, " << Quant_176_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_78_node_StreamingDepthwiseConv_80;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_78_node_StreamingDepthwiseConv_80.run<551>(Quant_176_out0_bwch_stream, Quant_176_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_bww_stream_0_, " << Quant_176_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_0.run<552>(Quant_176_out0_bww_stream[0], node_StreamingDepthwiseConv_80_window_stream_prepad[8], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_1.run<553>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_80_window_stream_prepad[7], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_2.run<554>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_80_window_stream_prepad[6], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_3.run<555>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_80_window_stream_prepad[5], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_4.run<556>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_80_window_stream_prepad[4], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_5.run<557>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_80_window_stream_prepad[3], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_6.run<558>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_80_window_stream_prepad[2], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_7.run<559>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_80_window_stream_prepad[1], node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pixel_8.run<560>(node_StreamingDepthwiseConv_80_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_80_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_80_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_80_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_80_streaming_linebuffer_pad.run<561>(node_StreamingDepthwiseConv_80_window_stream_prepad, node_StreamingDepthwiseConv_80_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_0_, " << node_StreamingDepthwiseConv_80_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_1_, " << node_StreamingDepthwiseConv_80_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_2_, " << node_StreamingDepthwiseConv_80_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_3_, " << node_StreamingDepthwiseConv_80_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_4_, " << node_StreamingDepthwiseConv_80_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_5_, " << node_StreamingDepthwiseConv_80_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_6_, " << node_StreamingDepthwiseConv_80_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_7_, " << node_StreamingDepthwiseConv_80_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_80_window_stream_8_, " << node_StreamingDepthwiseConv_80_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_80_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_80_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_80_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_80_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        960,  // IN_CH
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_80;
    node_StreamingDepthwiseConv_80.run<562>(node_StreamingDepthwiseConv_80_window_stream, node_StreamingDepthwiseConv_80_weights, node_StreamingDepthwiseConv_80_biases, Quant_177_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_stream_0_, " << Quant_177_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_80_node_StreamingConv_82;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_80_node_StreamingConv_82.run<563>(Quant_177_out0_stream, Quant_177_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bwch_stream_0_, " << Quant_177_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_80_node_StreamingConv_82;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_80_node_StreamingConv_82.run<564>(Quant_177_out0_bwch_stream, Quant_177_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_0_, " << Quant_177_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_1_, " << Quant_177_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_2_, " << Quant_177_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_3_, " << Quant_177_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_4_, " << Quant_177_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_5_, " << Quant_177_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bww_stream_6_, " << Quant_177_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_0;
    node_StreamingConv_82_streaming_linebuffer_pixel_0.run<565>(Quant_177_out0_bww_stream[6], node_StreamingConv_82_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_6_, " << node_StreamingConv_82_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_1;
    node_StreamingConv_82_streaming_linebuffer_pixel_1.run<566>(Quant_177_out0_bww_stream[5], node_StreamingConv_82_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_5_, " << node_StreamingConv_82_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_2;
    node_StreamingConv_82_streaming_linebuffer_pixel_2.run<567>(Quant_177_out0_bww_stream[4], node_StreamingConv_82_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_4_, " << node_StreamingConv_82_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_3;
    node_StreamingConv_82_streaming_linebuffer_pixel_3.run<568>(Quant_177_out0_bww_stream[3], node_StreamingConv_82_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_3_, " << node_StreamingConv_82_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_4;
    node_StreamingConv_82_streaming_linebuffer_pixel_4.run<569>(Quant_177_out0_bww_stream[2], node_StreamingConv_82_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_2_, " << node_StreamingConv_82_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_5;
    node_StreamingConv_82_streaming_linebuffer_pixel_5.run<570>(Quant_177_out0_bww_stream[1], node_StreamingConv_82_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_1_, " << node_StreamingConv_82_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_82_streaming_linebuffer_pixel_6;
    node_StreamingConv_82_streaming_linebuffer_pixel_6.run<571>(Quant_177_out0_bww_stream[0], node_StreamingConv_82_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_82_window_stream_0_, " << node_StreamingConv_82_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_82_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_82_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_82_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_82_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<10, ap_int<33>, ap_int<8>>,  // Quantizer
        160,  // OUT_CH
        960,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_82;
    node_StreamingConv_82.run<572>(node_StreamingConv_82_window_stream, node_StreamingConv_82_weights, node_StreamingConv_82_biases, Quant_178_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_0_, " << Quant_178_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_1_, " << Quant_178_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_2_, " << Quant_178_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_3_, " << Quant_178_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_4_, " << Quant_178_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_5_, " << Quant_178_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_6_, " << Quant_178_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_82_node_StreamingAdd_83;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_82_node_StreamingAdd_83.run<573>(Quant_178_out0_stream, Quant_178_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_0_, " << Quant_178_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_1_, " << Quant_178_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_2_, " << Quant_178_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_3_, " << Quant_178_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_4_, " << Quant_178_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_5_, " << Quant_178_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_6_, " << Quant_178_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        10,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_82_node_StreamingAdd_83;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_82_node_StreamingAdd_83.run<574>(Quant_178_out0_bwch_stream, Quant_178_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bww_stream_0_, " << Quant_178_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 10>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // W_PAR
        10  // CH_PAR
    > node_StreamingAdd_83;
    node_StreamingAdd_83.run<575>(Quant_175_out0_stream, Quant_178_out0_bww_stream, Quant_179_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_stream_0_, " << Quant_179_out0_stream[0].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 10>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        10,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_9;
    TensorDuplicator_9.run<576>(Quant_179_out0_stream, Quant_180_out0_stream, Quant_181_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_stream_0_, " << Quant_180_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_181_out0_stream_0_, " << Quant_181_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_9_node_StreamingConv_84;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_9_node_StreamingConv_84.run<577>(Quant_180_out0_stream, Quant_180_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_0_, " << Quant_180_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_1_, " << Quant_180_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_2_, " << Quant_180_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_3_, " << Quant_180_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_4_, " << Quant_180_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_5_, " << Quant_180_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bww_stream_6_, " << Quant_180_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_9_middle_node_StreamingConv_84;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_9_middle_node_StreamingConv_84.run<578>(Quant_180_out0_bww_stream, Quant_180_out0_bwch_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_0_, " << Quant_180_out0_bwch_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_1_, " << Quant_180_out0_bwch_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_2_, " << Quant_180_out0_bwch_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_3_, " << Quant_180_out0_bwch_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_4_, " << Quant_180_out0_bwch_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_5_, " << Quant_180_out0_bwch_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_gcd_stream_6_, " << Quant_180_out0_bwch_gcd_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_9_node_StreamingConv_84;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_9_node_StreamingConv_84.run<579>(Quant_180_out0_bwch_gcd_stream, Quant_180_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_0_, " << Quant_180_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_1_, " << Quant_180_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_2_, " << Quant_180_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_3_, " << Quant_180_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_4_, " << Quant_180_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_5_, " << Quant_180_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_bwch_stream_6_, " << Quant_180_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_0;
    node_StreamingConv_84_streaming_linebuffer_pixel_0.run<580>(Quant_180_out0_bwch_stream[6], node_StreamingConv_84_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_6_, " << node_StreamingConv_84_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_1;
    node_StreamingConv_84_streaming_linebuffer_pixel_1.run<581>(Quant_180_out0_bwch_stream[5], node_StreamingConv_84_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_5_, " << node_StreamingConv_84_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_2;
    node_StreamingConv_84_streaming_linebuffer_pixel_2.run<582>(Quant_180_out0_bwch_stream[4], node_StreamingConv_84_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_4_, " << node_StreamingConv_84_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_3;
    node_StreamingConv_84_streaming_linebuffer_pixel_3.run<583>(Quant_180_out0_bwch_stream[3], node_StreamingConv_84_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_3_, " << node_StreamingConv_84_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_4;
    node_StreamingConv_84_streaming_linebuffer_pixel_4.run<584>(Quant_180_out0_bwch_stream[2], node_StreamingConv_84_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_2_, " << node_StreamingConv_84_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_5;
    node_StreamingConv_84_streaming_linebuffer_pixel_5.run<585>(Quant_180_out0_bwch_stream[1], node_StreamingConv_84_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_1_, " << node_StreamingConv_84_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_84_streaming_linebuffer_pixel_6;
    node_StreamingConv_84_streaming_linebuffer_pixel_6.run<586>(Quant_180_out0_bwch_stream[0], node_StreamingConv_84_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_84_window_stream_0_, " << node_StreamingConv_84_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_84_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_84_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_84_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_84_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        160,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_84;
    node_StreamingConv_84.run<587>(node_StreamingConv_84_window_stream, node_StreamingConv_84_weights, node_StreamingConv_84_biases, Quant_182_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_0_, " << Quant_182_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_1_, " << Quant_182_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_2_, " << Quant_182_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_3_, " << Quant_182_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_4_, " << Quant_182_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_5_, " << Quant_182_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_6_, " << Quant_182_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_84_node_StreamingDepthwiseConv_86;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_84_node_StreamingDepthwiseConv_86.run<588>(Quant_182_out0_stream, Quant_182_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_0_, " << Quant_182_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_1_, " << Quant_182_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_2_, " << Quant_182_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_3_, " << Quant_182_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_4_, " << Quant_182_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_5_, " << Quant_182_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bwch_stream_6_, " << Quant_182_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_84_node_StreamingDepthwiseConv_86;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_84_node_StreamingDepthwiseConv_86.run<589>(Quant_182_out0_bwch_stream, Quant_182_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_bww_stream_0_, " << Quant_182_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_0.run<590>(Quant_182_out0_bww_stream[0], node_StreamingDepthwiseConv_86_window_stream_prepad[8], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_1.run<591>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_86_window_stream_prepad[7], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_2.run<592>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_86_window_stream_prepad[6], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_3.run<593>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_86_window_stream_prepad[5], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_4.run<594>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_86_window_stream_prepad[4], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_5.run<595>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_86_window_stream_prepad[3], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_6.run<596>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_86_window_stream_prepad[2], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_7.run<597>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_86_window_stream_prepad[1], node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pixel_8.run<598>(node_StreamingDepthwiseConv_86_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_86_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_86_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_86_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_86_streaming_linebuffer_pad.run<599>(node_StreamingDepthwiseConv_86_window_stream_prepad, node_StreamingDepthwiseConv_86_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_0_, " << node_StreamingDepthwiseConv_86_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_1_, " << node_StreamingDepthwiseConv_86_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_2_, " << node_StreamingDepthwiseConv_86_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_3_, " << node_StreamingDepthwiseConv_86_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_4_, " << node_StreamingDepthwiseConv_86_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_5_, " << node_StreamingDepthwiseConv_86_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_6_, " << node_StreamingDepthwiseConv_86_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_7_, " << node_StreamingDepthwiseConv_86_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_86_window_stream_8_, " << node_StreamingDepthwiseConv_86_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_86_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_86_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_86_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_86_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        960,  // IN_CH
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_86;
    node_StreamingDepthwiseConv_86.run<600>(node_StreamingDepthwiseConv_86_window_stream, node_StreamingDepthwiseConv_86_weights, node_StreamingDepthwiseConv_86_biases, Quant_183_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_stream_0_, " << Quant_183_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_86_node_StreamingConv_88;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_86_node_StreamingConv_88.run<601>(Quant_183_out0_stream, Quant_183_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_0_, " << Quant_183_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_1_, " << Quant_183_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_2_, " << Quant_183_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_3_, " << Quant_183_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_4_, " << Quant_183_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_5_, " << Quant_183_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bww_stream_6_, " << Quant_183_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_0;
    node_StreamingConv_88_streaming_linebuffer_pixel_0.run<602>(Quant_183_out0_bww_stream[6], node_StreamingConv_88_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_6_, " << node_StreamingConv_88_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_1;
    node_StreamingConv_88_streaming_linebuffer_pixel_1.run<603>(Quant_183_out0_bww_stream[5], node_StreamingConv_88_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_5_, " << node_StreamingConv_88_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_2;
    node_StreamingConv_88_streaming_linebuffer_pixel_2.run<604>(Quant_183_out0_bww_stream[4], node_StreamingConv_88_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_4_, " << node_StreamingConv_88_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_3;
    node_StreamingConv_88_streaming_linebuffer_pixel_3.run<605>(Quant_183_out0_bww_stream[3], node_StreamingConv_88_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_3_, " << node_StreamingConv_88_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_4;
    node_StreamingConv_88_streaming_linebuffer_pixel_4.run<606>(Quant_183_out0_bww_stream[2], node_StreamingConv_88_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_2_, " << node_StreamingConv_88_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_5;
    node_StreamingConv_88_streaming_linebuffer_pixel_5.run<607>(Quant_183_out0_bww_stream[1], node_StreamingConv_88_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_1_, " << node_StreamingConv_88_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_88_streaming_linebuffer_pixel_6;
    node_StreamingConv_88_streaming_linebuffer_pixel_6.run<608>(Quant_183_out0_bww_stream[0], node_StreamingConv_88_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_88_window_stream_0_, " << node_StreamingConv_88_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_88_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_88_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_88_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_88_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        160,  // OUT_CH
        960,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_88;
    node_StreamingConv_88.run<609>(node_StreamingConv_88_window_stream, node_StreamingConv_88_weights, node_StreamingConv_88_biases, Quant_184_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_0_, " << Quant_184_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_1_, " << Quant_184_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_2_, " << Quant_184_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_3_, " << Quant_184_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_4_, " << Quant_184_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_5_, " << Quant_184_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_6_, " << Quant_184_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_88_middle_node_StreamingAdd_89;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_88_middle_node_StreamingAdd_89.run<610>(Quant_184_out0_stream, Quant_184_out0_bwch_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_0_, " << Quant_184_out0_bwch_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_1_, " << Quant_184_out0_bwch_gcd_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_2_, " << Quant_184_out0_bwch_gcd_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_3_, " << Quant_184_out0_bwch_gcd_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_4_, " << Quant_184_out0_bwch_gcd_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_5_, " << Quant_184_out0_bwch_gcd_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_gcd_stream_6_, " << Quant_184_out0_bwch_gcd_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_88_node_StreamingAdd_89;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_88_node_StreamingAdd_89.run<611>(Quant_184_out0_bwch_gcd_stream, Quant_184_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_0_, " << Quant_184_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_1_, " << Quant_184_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_2_, " << Quant_184_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_3_, " << Quant_184_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_4_, " << Quant_184_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_5_, " << Quant_184_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_6_, " << Quant_184_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        10,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_88_node_StreamingAdd_89;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_88_node_StreamingAdd_89.run<612>(Quant_184_out0_bwch_stream, Quant_184_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bww_stream_0_, " << Quant_184_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 10>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        DequantQuantEqual<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // W_PAR
        10  // CH_PAR
    > node_StreamingAdd_89;
    node_StreamingAdd_89.run<613>(Quant_181_out0_stream, Quant_184_out0_bww_stream, Quant_185_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_stream_0_, " << Quant_185_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingAdd_89_node_StreamingConv_90;
    BandwidthAdjustIncreaseStreams_node_StreamingAdd_89_node_StreamingConv_90.run<614>(Quant_185_out0_stream, Quant_185_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_0_, " << Quant_185_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_1_, " << Quant_185_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_2_, " << Quant_185_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_3_, " << Quant_185_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_4_, " << Quant_185_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_5_, " << Quant_185_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bww_stream_6_, " << Quant_185_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        10,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_89_node_StreamingConv_90;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_89_node_StreamingConv_90.run<615>(Quant_185_out0_bww_stream, Quant_185_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_0_, " << Quant_185_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_1_, " << Quant_185_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_2_, " << Quant_185_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_3_, " << Quant_185_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_4_, " << Quant_185_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_5_, " << Quant_185_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_6_, " << Quant_185_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_0;
    node_StreamingConv_90_streaming_linebuffer_pixel_0.run<616>(Quant_185_out0_bwch_stream[6], node_StreamingConv_90_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_6_, " << node_StreamingConv_90_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_1;
    node_StreamingConv_90_streaming_linebuffer_pixel_1.run<617>(Quant_185_out0_bwch_stream[5], node_StreamingConv_90_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_5_, " << node_StreamingConv_90_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_2;
    node_StreamingConv_90_streaming_linebuffer_pixel_2.run<618>(Quant_185_out0_bwch_stream[4], node_StreamingConv_90_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_4_, " << node_StreamingConv_90_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_3;
    node_StreamingConv_90_streaming_linebuffer_pixel_3.run<619>(Quant_185_out0_bwch_stream[3], node_StreamingConv_90_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_3_, " << node_StreamingConv_90_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_4;
    node_StreamingConv_90_streaming_linebuffer_pixel_4.run<620>(Quant_185_out0_bwch_stream[2], node_StreamingConv_90_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_2_, " << node_StreamingConv_90_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_5;
    node_StreamingConv_90_streaming_linebuffer_pixel_5.run<621>(Quant_185_out0_bwch_stream[1], node_StreamingConv_90_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_1_, " << node_StreamingConv_90_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        160,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_6;
    node_StreamingConv_90_streaming_linebuffer_pixel_6.run<622>(Quant_185_out0_bwch_stream[0], node_StreamingConv_90_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_0_, " << node_StreamingConv_90_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        160,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_90;
    node_StreamingConv_90.run<623>(node_StreamingConv_90_window_stream, node_StreamingConv_90_weights, node_StreamingConv_90_biases, Quant_186_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_0_, " << Quant_186_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_1_, " << Quant_186_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_2_, " << Quant_186_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_3_, " << Quant_186_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_4_, " << Quant_186_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_5_, " << Quant_186_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_6_, " << Quant_186_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_90_node_StreamingDepthwiseConv_92;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_90_node_StreamingDepthwiseConv_92.run<624>(Quant_186_out0_stream, Quant_186_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_0_, " << Quant_186_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_1_, " << Quant_186_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_2_, " << Quant_186_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_3_, " << Quant_186_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_4_, " << Quant_186_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_5_, " << Quant_186_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bwch_stream_6_, " << Quant_186_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_90_node_StreamingDepthwiseConv_92;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_90_node_StreamingDepthwiseConv_92.run<625>(Quant_186_out0_bwch_stream, Quant_186_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_bww_stream_0_, " << Quant_186_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_0;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_0.run<626>(Quant_186_out0_bww_stream[0], node_StreamingDepthwiseConv_92_window_stream_prepad[8], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_8_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_0_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_1;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_1.run<627>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[0], node_StreamingDepthwiseConv_92_window_stream_prepad[7], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_7_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_1_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_2;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_2.run<628>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[1], node_StreamingDepthwiseConv_92_window_stream_prepad[6], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_6_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_2_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_3;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_3.run<629>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[2], node_StreamingDepthwiseConv_92_window_stream_prepad[5], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_5_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_3_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_4;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_4.run<630>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[3], node_StreamingDepthwiseConv_92_window_stream_prepad[4], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_4_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_4_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_5;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_5.run<631>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[4], node_StreamingDepthwiseConv_92_window_stream_prepad[3], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_3_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_5_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_6;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_6.run<632>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[5], node_StreamingDepthwiseConv_92_window_stream_prepad[2], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_2_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_6_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_7;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_7.run<633>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[6], node_StreamingDepthwiseConv_92_window_stream_prepad[1], node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_1_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream_7_, " << node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_8;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pixel_8.run<634>(node_StreamingDepthwiseConv_92_streaming_linebuffer_buffer_stream[7], node_StreamingDepthwiseConv_92_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_prepad_0_, " << node_StreamingDepthwiseConv_92_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingDepthwiseConv_92_streaming_linebuffer_pad;
    node_StreamingDepthwiseConv_92_streaming_linebuffer_pad.run<635>(node_StreamingDepthwiseConv_92_window_stream_prepad, node_StreamingDepthwiseConv_92_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_0_, " << node_StreamingDepthwiseConv_92_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_1_, " << node_StreamingDepthwiseConv_92_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_2_, " << node_StreamingDepthwiseConv_92_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_3_, " << node_StreamingDepthwiseConv_92_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_4_, " << node_StreamingDepthwiseConv_92_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_5_, " << node_StreamingDepthwiseConv_92_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_6_, " << node_StreamingDepthwiseConv_92_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_7_, " << node_StreamingDepthwiseConv_92_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingDepthwiseConv_92_window_stream_8_, " << node_StreamingDepthwiseConv_92_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_92_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_92_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_92_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingDepthwiseConv_92_biases dim=2 complete
    StreamingDepthwiseConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        960,  // OUT_CH
        960,  // IN_CH
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // CH_PAR
        1  // W_PAR
    > node_StreamingDepthwiseConv_92;
    node_StreamingDepthwiseConv_92.run<636>(node_StreamingDepthwiseConv_92_window_stream, node_StreamingDepthwiseConv_92_weights, node_StreamingDepthwiseConv_92_biases, Quant_187_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_stream_0_, " << Quant_187_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_92_node_StreamingConv_94;
    BandwidthAdjustIncreaseChannels_node_StreamingDepthwiseConv_92_node_StreamingConv_94.run<637>(Quant_187_out0_stream, Quant_187_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bwch_stream_0_, " << Quant_187_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_92_node_StreamingConv_94;
    BandwidthAdjustIncreaseStreams_node_StreamingDepthwiseConv_92_node_StreamingConv_94.run<638>(Quant_187_out0_bwch_stream, Quant_187_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_0_, " << Quant_187_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_1_, " << Quant_187_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_2_, " << Quant_187_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_3_, " << Quant_187_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_4_, " << Quant_187_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_5_, " << Quant_187_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_6_, " << Quant_187_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_0;
    node_StreamingConv_94_streaming_linebuffer_pixel_0.run<639>(Quant_187_out0_bww_stream[6], node_StreamingConv_94_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_6_, " << node_StreamingConv_94_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_1;
    node_StreamingConv_94_streaming_linebuffer_pixel_1.run<640>(Quant_187_out0_bww_stream[5], node_StreamingConv_94_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_5_, " << node_StreamingConv_94_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_2;
    node_StreamingConv_94_streaming_linebuffer_pixel_2.run<641>(Quant_187_out0_bww_stream[4], node_StreamingConv_94_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_4_, " << node_StreamingConv_94_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_3;
    node_StreamingConv_94_streaming_linebuffer_pixel_3.run<642>(Quant_187_out0_bww_stream[3], node_StreamingConv_94_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_3_, " << node_StreamingConv_94_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_4;
    node_StreamingConv_94_streaming_linebuffer_pixel_4.run<643>(Quant_187_out0_bww_stream[2], node_StreamingConv_94_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_2_, " << node_StreamingConv_94_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_5;
    node_StreamingConv_94_streaming_linebuffer_pixel_5.run<644>(Quant_187_out0_bww_stream[1], node_StreamingConv_94_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_1_, " << node_StreamingConv_94_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        960,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_6;
    node_StreamingConv_94_streaming_linebuffer_pixel_6.run<645>(Quant_187_out0_bww_stream[0], node_StreamingConv_94_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_0_, " << node_StreamingConv_94_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        320,  // OUT_CH
        960,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_94;
    node_StreamingConv_94.run<646>(node_StreamingConv_94_window_stream, node_StreamingConv_94_weights, node_StreamingConv_94_biases, Quant_188_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_0_, " << Quant_188_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_1_, " << Quant_188_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_2_, " << Quant_188_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_3_, " << Quant_188_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_4_, " << Quant_188_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_5_, " << Quant_188_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_6_, " << Quant_188_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 40>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        320,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        40  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_94_node_StreamingConv_95;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_94_node_StreamingConv_95.run<647>(Quant_188_out0_stream, Quant_188_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_0_, " << Quant_188_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_1_, " << Quant_188_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_2_, " << Quant_188_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_3_, " << Quant_188_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_4_, " << Quant_188_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_5_, " << Quant_188_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bwch_stream_6_, " << Quant_188_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 40>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 40>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        320,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        40,  // IN_CH_PAR
        40  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_94_node_StreamingConv_95;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_94_node_StreamingConv_95.run<648>(Quant_188_out0_bwch_stream, Quant_188_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_bww_stream_0_, " << Quant_188_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_95_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_95_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_95_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_95_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 40>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 160>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        1280,  // OUT_CH
        320,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        40,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_95;
    node_StreamingConv_95.run<649>(Quant_188_out0_bww_stream, node_StreamingConv_95_weights, node_StreamingConv_95_biases, Quant_189_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_0_, " << Quant_189_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        1280,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_95_node_StreamingGlobalAveragePool_97;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_95_node_StreamingGlobalAveragePool_97.run<650>(Quant_189_out0_stream, Quant_189_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_bwch_stream_0_, " << Quant_189_out0_bwch_stream[0].size() << std::endl;
    #endif
    StreamingGlobalAveragePool <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_uint<14>,  // TAcc
        ap_uint<6>,  // TDiv
        DequantQuantPo2<0, ap_uint<14>, ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        1280,  // OUT_CH
        1  // OUT_CH_PAR
    > node_StreamingGlobalAveragePool_97;
    node_StreamingGlobalAveragePool_97.run<651>(Quant_189_out0_bwch_stream, Quant_190_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_stream_0_, " << Quant_190_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 5>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        1,  // IN_HEIGHT
        1,  // IN_WIDTH
        1280,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        5  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingGlobalAveragePool_97_node_StreamingConv_98;
    BandwidthAdjustIncreaseChannels_node_StreamingGlobalAveragePool_97_node_StreamingConv_98.run<652>(Quant_190_out0_stream, Quant_190_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_0_, " << Quant_190_out0_bwch_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 5>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        1000,  // OUT_CH
        1280,  // IN_CH
        1,  // OUT_HEIGHT
        1,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        5,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_98;
    node_StreamingConv_98.run<653>(Quant_190_out0_bwch_stream, node_StreamingConv_98_weights, node_StreamingConv_98_biases, Quant_191_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_0_, " << Quant_191_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        1,  // IN_HEIGHT
        1,  // IN_WIDTH
        1000,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_98_StreamToNHWC_0;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_98_StreamToNHWC_0.run<654>(Quant_191_out0_stream, Quant_191_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_0_, " << Quant_191_out0_bwch_stream[0].size() << std::endl;
    #endif

    s2mm<ap_int<8>, 1, 1, 1000>(Quant_191_out0_bwch_stream, out_data);
}