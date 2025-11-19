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
#include "utils/CSDFG_utils.hpp"
#include "utils/DMA_utils.hpp"
#include <fstream>
#include <iostream>
#include <chrono>
#include <unordered_map>
void resnet8(void)
{
    NHWCToStream <
        ap_axiu<128, 0, 0, 0>,  // TInputStruct
        ap_uint<128>,  // TInput
        std::array<ap_int<8>, 3>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // DATA_PER_WORD
        32,  // HEIGHT
        32,  // WIDTH
        3,  // CH
        4,  // OUT_W_PAR
        3  // OUT_CH_PAR
    > NHWCToStream_0;
    NHWCToStream_0.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 3>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        3,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_0;
    node_StreamingConv_0_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_1;
    node_StreamingConv_0_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_2;
    node_StreamingConv_0_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_3;
    node_StreamingConv_0_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_4;
    node_StreamingConv_0_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_5;
    node_StreamingConv_0_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_6;
    node_StreamingConv_0_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_7;
    node_StreamingConv_0_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_8;
    node_StreamingConv_0_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_9;
    node_StreamingConv_0_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_10;
    node_StreamingConv_0_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pixel_11;
    node_StreamingConv_0_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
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
    > node_StreamingConv_0_streaming_linebuffer_pad;
    node_StreamingConv_0_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_0_weights[48][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=2 complete
    ap_int<16> node_StreamingConv_0_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<22>,  // TAcc
        ReLU<ap_int<22>>,  // Activation
        DequantQuantPo2<5, ap_int<22>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        3,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_0;
    node_StreamingConv_0.step_init(12);
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_0;
    TensorDuplicator_0.step_init(1);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_2;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_2.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_0;
    node_StreamingConv_2_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_1;
    node_StreamingConv_2_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_2;
    node_StreamingConv_2_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_3;
    node_StreamingConv_2_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_4;
    node_StreamingConv_2_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_5;
    node_StreamingConv_2_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_8;
    node_StreamingConv_2_streaming_linebuffer_pixel_8.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_9;
    node_StreamingConv_2_streaming_linebuffer_pixel_9.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_6;
    node_StreamingConv_2_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_7;
    node_StreamingConv_2_streaming_linebuffer_pixel_7.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_14;
    node_StreamingConv_2_streaming_linebuffer_pixel_14.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_15;
    node_StreamingConv_2_streaming_linebuffer_pixel_15.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_10;
    node_StreamingConv_2_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_11;
    node_StreamingConv_2_streaming_linebuffer_pixel_11.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_12;
    node_StreamingConv_2_streaming_linebuffer_pixel_12.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_13;
    node_StreamingConv_2_streaming_linebuffer_pixel_13.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_16;
    node_StreamingConv_2_streaming_linebuffer_pixel_16.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pixel_17;
    node_StreamingConv_2_streaming_linebuffer_pixel_17.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_2_streaming_linebuffer_pad;
    node_StreamingConv_2_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_2_weights[256][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=2 complete
    ap_int<16> node_StreamingConv_2_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
        DequantQuantPo2<7, ap_int<25>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        16,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        4  // W_PAR
    > node_StreamingConv_2;
    node_StreamingConv_2.step_init(12);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_0;
    node_StreamingConv_4_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_1;
    node_StreamingConv_4_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_2;
    node_StreamingConv_4_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_3;
    node_StreamingConv_4_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_4;
    node_StreamingConv_4_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_5;
    node_StreamingConv_4_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_8;
    node_StreamingConv_4_streaming_linebuffer_pixel_8.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_9;
    node_StreamingConv_4_streaming_linebuffer_pixel_9.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_6;
    node_StreamingConv_4_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_7;
    node_StreamingConv_4_streaming_linebuffer_pixel_7.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_14;
    node_StreamingConv_4_streaming_linebuffer_pixel_14.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_15;
    node_StreamingConv_4_streaming_linebuffer_pixel_15.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_10;
    node_StreamingConv_4_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_11;
    node_StreamingConv_4_streaming_linebuffer_pixel_11.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_12;
    node_StreamingConv_4_streaming_linebuffer_pixel_12.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_13;
    node_StreamingConv_4_streaming_linebuffer_pixel_13.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_16;
    node_StreamingConv_4_streaming_linebuffer_pixel_16.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pixel_17;
    node_StreamingConv_4_streaming_linebuffer_pixel_17.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_4_streaming_linebuffer_pad;
    node_StreamingConv_4_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_4_weights[256][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=2 complete
    ap_int<16> node_StreamingConv_4_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        DequantQuantEqual<ap_int<25>>,  // Activation
        DequantQuantPo2<8, ap_int<25>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        16,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        4  // W_PAR
    > node_StreamingConv_4;
    node_StreamingConv_4.step_init(13);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_5;
    node_StreamingAdd_5.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_1;
    TensorDuplicator_1.step_init(1);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_1_node_StreamingConv_7;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_1_node_StreamingConv_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_0;
    node_StreamingConv_8_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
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
    > node_StreamingConv_8_streaming_linebuffer_pixel_1;
    node_StreamingConv_8_streaming_linebuffer_pixel_1.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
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
    > node_StreamingConv_8_streaming_linebuffer_pixel_2;
    node_StreamingConv_8_streaming_linebuffer_pixel_2.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_0;
    node_StreamingConv_7_streaming_linebuffer_pixel_0.step_init(2);
    ap_int<8> node_StreamingConv_8_weights[512][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=2 complete
    ap_int<16> node_StreamingConv_8_biases[32][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<21>,  // TAcc
        DequantQuantEqual<ap_int<21>>,  // Activation
        DequantQuantPo2<8, ap_int<21>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        16,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_8;
    node_StreamingConv_8.step_init(10);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_1;
    node_StreamingConv_7_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_2;
    node_StreamingConv_7_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_3;
    node_StreamingConv_7_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_4;
    node_StreamingConv_7_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_5;
    node_StreamingConv_7_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_6;
    node_StreamingConv_7_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_7;
    node_StreamingConv_7_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pixel_8;
    node_StreamingConv_7_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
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
    > node_StreamingConv_7_streaming_linebuffer_pad;
    node_StreamingConv_7_streaming_linebuffer_pad.step_init(3);
    ap_int<8> node_StreamingConv_7_weights[256][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=2 complete
    ap_int<16> node_StreamingConv_7_biases[16][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
        DequantQuantPo2<8, ap_int<25>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        16,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_7;
    node_StreamingConv_7.step_init(12);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_7_node_StreamingConv_10;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_7_node_StreamingConv_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_0;
    node_StreamingConv_10_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_1;
    node_StreamingConv_10_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_2;
    node_StreamingConv_10_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_3;
    node_StreamingConv_10_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_4;
    node_StreamingConv_10_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_5;
    node_StreamingConv_10_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_6;
    node_StreamingConv_10_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_7;
    node_StreamingConv_10_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_8;
    node_StreamingConv_10_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_9;
    node_StreamingConv_10_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_10;
    node_StreamingConv_10_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_11;
    node_StreamingConv_10_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pad;
    node_StreamingConv_10_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_10_weights[512][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=2 complete
    ap_int<16> node_StreamingConv_10_biases[32][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        DequantQuantEqual<ap_int<26>>,  // Activation
        DequantQuantPo2<8, ap_int<26>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        32,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_10;
    node_StreamingConv_10.step_init(15);
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_11;
    node_StreamingAdd_11.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_2;
    TensorDuplicator_2.step_init(1);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_13;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_13.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_14;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_14.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_0;
    node_StreamingConv_13_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_0;
    node_StreamingConv_14_streaming_linebuffer_pixel_0.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_1;
    node_StreamingConv_13_streaming_linebuffer_pixel_1.step_init(2);
    ap_int<8> node_StreamingConv_14_weights[1024][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=2 complete
    ap_int<16> node_StreamingConv_14_biases[32][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<22>,  // TAcc
        DequantQuantEqual<ap_int<22>>,  // Activation
        DequantQuantPo2<7, ap_int<22>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        32,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_14;
    node_StreamingConv_14.step_init(10);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_2;
    node_StreamingConv_13_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_3;
    node_StreamingConv_13_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_4;
    node_StreamingConv_13_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_5;
    node_StreamingConv_13_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_6;
    node_StreamingConv_13_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_7;
    node_StreamingConv_13_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pixel_8;
    node_StreamingConv_13_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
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
    > node_StreamingConv_13_streaming_linebuffer_pad;
    node_StreamingConv_13_streaming_linebuffer_pad.step_init(3);
    ap_int<8> node_StreamingConv_13_weights[1024][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=2 complete
    ap_int<16> node_StreamingConv_13_biases[32][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        ReLU<ap_int<26>>,  // Activation
        DequantQuantPo2<9, ap_int<26>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        32,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_13;
    node_StreamingConv_13.step_init(12);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_16;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_16.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_0;
    node_StreamingConv_16_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_1;
    node_StreamingConv_16_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_2;
    node_StreamingConv_16_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_3;
    node_StreamingConv_16_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_4;
    node_StreamingConv_16_streaming_linebuffer_pixel_4.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_5;
    node_StreamingConv_16_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_6;
    node_StreamingConv_16_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_7;
    node_StreamingConv_16_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pixel_8;
    node_StreamingConv_16_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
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
    > node_StreamingConv_16_streaming_linebuffer_pad;
    node_StreamingConv_16_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_16_weights[1024][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=2 complete
    ap_int<16> node_StreamingConv_16_biases[16][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 4>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<27>,  // TAcc
        DequantQuantEqual<ap_int<27>>,  // Activation
        DequantQuantPo2<7, ap_int<27>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_16;
    node_StreamingConv_16.step_init(14);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingAdd_17;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingAdd_17.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_17;
    node_StreamingAdd_17.step_init(3);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_17_node_StreamingGlobalMaxPool_19;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_17_node_StreamingGlobalMaxPool_19.step_init(2);
    StreamingGlobalAveragePool <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<14>,  // TAcc
        ap_uint<7>,  // TDiv
        DequantQuantPo2<-1, ap_int<14>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // OUT_CH
        1  // OUT_CH_PAR
    > node_StreamingGlobalMaxPool_19;
    node_StreamingGlobalMaxPool_19.step_init(4);
    ap_int<8> node_StreamingConv_20_weights[640][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=2 complete
    ap_int<16> node_StreamingConv_20_biases[10][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<23>,  // TAcc
        DequantQuantEqual<ap_int<23>>,  // Activation
        DequantQuantPo2<7, ap_int<23>, ap_int<8>>,  // Quantizer
        10,  // OUT_CH
        64,  // IN_CH
        1,  // OUT_HEIGHT
        1,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_20;
    node_StreamingConv_20.step_init(10);
    StreamToNHWC <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        ap_axiu<128, 0, 0, 0>,  // TOutputStruct
        ap_uint<128>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // DATA_PER_WORD
        1,  // HEIGHT
        1,  // WIDTH
        10,  // CH
        1,  // IN_W_PAR
        1  // IN_CH_PAR
    > StreamToNHWC_0;
    StreamToNHWC_0.step_init(1);
    InfiniteThroughputDMA <
        ap_axiu<128, 0, 0, 0>
    > InfiniteThroughputDMA_global_out(
        1
    );
    FixedThroughputDMA <
        ap_axiu<128, 0, 0, 0>
    > FixedThroughputDMA_global_in(
        192,
        65536
    );
    hls::stream<std::array<ap_int<8>, 3>> Quant_21_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_21_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_21_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[12];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_22_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_23_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_24_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_23_out0_bww_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream_prepad[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_streaming_linebuffer_buffer_stream[14];
    hls::stream<std::array<ap_int<8>, 1>> Quant_25_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream_prepad[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_streaming_linebuffer_buffer_stream[14];
    hls::stream<std::array<ap_int<8>, 1>> Quant_26_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_26_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_27_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_28_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_29_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_28_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_8_window_stream[3];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_8_streaming_linebuffer_buffer_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_30_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_31_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_31_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_window_stream[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_32_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_33_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_34_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_35_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_34_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_35_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_37_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_36_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_37_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_38_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_38_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_39_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_39_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_40_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_41_out0_stream[1];
    hls::stream<ap_axiu<128, 0, 0, 0>> global_out;
    hls::stream<ap_axiu<128, 0, 0, 0>> global_in;
    size_t stream_max_size[312] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    size_t clock_cycle = 0;
    size_t actual_II = 0;
    std::unordered_map<CompactState, size_t, CompactHasher> visited_states;
    CSDFGState current_state;
    while (true) {
        std::vector<ActorStatus> actor_statuses;
        std::vector<size_t> channel_quantities;
        ActorStatus actor_status;
        actor_status = InfiniteThroughputDMA_global_out.step(global_out);
        actor_statuses.push_back(actor_status);
        actor_status = StreamToNHWC_0.step(Quant_41_out0_stream, global_out);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20.step(Quant_40_out0_stream, node_StreamingConv_20_weights, node_StreamingConv_20_biases, Quant_41_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingGlobalMaxPool_19.step(Quant_39_out0_bwch_stream, Quant_40_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingAdd_17_node_StreamingGlobalMaxPool_19.step(Quant_39_out0_stream, Quant_39_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_17.step(Quant_38_out0_bwch_stream, Quant_36_out0_stream, Quant_39_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingAdd_17.step(Quant_38_out0_stream, Quant_38_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16.step(node_StreamingConv_16_window_stream, node_StreamingConv_16_weights, node_StreamingConv_16_biases, Quant_38_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pad.step(node_StreamingConv_16_window_stream_prepad, node_StreamingConv_16_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_8.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[7], node_StreamingConv_16_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_7.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[6], node_StreamingConv_16_window_stream_prepad[1], node_StreamingConv_16_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_6.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[5], node_StreamingConv_16_window_stream_prepad[2], node_StreamingConv_16_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_5.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[4], node_StreamingConv_16_window_stream_prepad[3], node_StreamingConv_16_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_4.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[3], node_StreamingConv_16_window_stream_prepad[4], node_StreamingConv_16_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_3.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[2], node_StreamingConv_16_window_stream_prepad[5], node_StreamingConv_16_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_2.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[1], node_StreamingConv_16_window_stream_prepad[6], node_StreamingConv_16_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_1.step(node_StreamingConv_16_streaming_linebuffer_buffer_stream[0], node_StreamingConv_16_window_stream_prepad[7], node_StreamingConv_16_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_16_streaming_linebuffer_pixel_0.step(Quant_37_out0_bwch_stream[0], node_StreamingConv_16_window_stream_prepad[8], node_StreamingConv_16_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_16.step(Quant_37_out0_stream, Quant_37_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13.step(node_StreamingConv_13_window_stream, node_StreamingConv_13_weights, node_StreamingConv_13_biases, Quant_37_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pad.step(node_StreamingConv_13_window_stream_prepad, node_StreamingConv_13_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_8.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[7], node_StreamingConv_13_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_7.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[6], node_StreamingConv_13_window_stream_prepad[1], node_StreamingConv_13_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_6.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[5], node_StreamingConv_13_window_stream_prepad[2], node_StreamingConv_13_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_5.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[4], node_StreamingConv_13_window_stream_prepad[3], node_StreamingConv_13_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_4.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[3], node_StreamingConv_13_window_stream_prepad[4], node_StreamingConv_13_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_3.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[2], node_StreamingConv_13_window_stream_prepad[5], node_StreamingConv_13_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_2.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[1], node_StreamingConv_13_window_stream_prepad[6], node_StreamingConv_13_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14.step(node_StreamingConv_14_window_stream, node_StreamingConv_14_weights, node_StreamingConv_14_biases, Quant_36_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_1.step(node_StreamingConv_13_streaming_linebuffer_buffer_stream[0], node_StreamingConv_13_window_stream_prepad[7], node_StreamingConv_13_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_0.step(Quant_35_out0_bww_stream[0], node_StreamingConv_14_window_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_13_streaming_linebuffer_pixel_0.step(Quant_34_out0_bww_stream[0], node_StreamingConv_13_window_stream_prepad[8], node_StreamingConv_13_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_14.step(Quant_35_out0_stream, Quant_35_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_13.step(Quant_34_out0_stream, Quant_34_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_2.step(Quant_33_out0_stream, Quant_34_out0_stream, Quant_35_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_11.step(Quant_32_out0_stream, Quant_30_out0_stream, Quant_33_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10.step(node_StreamingConv_10_window_stream, node_StreamingConv_10_weights, node_StreamingConv_10_biases, Quant_32_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pad.step(node_StreamingConv_10_window_stream_prepad, node_StreamingConv_10_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_11.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[9], node_StreamingConv_10_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_10.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[8], node_StreamingConv_10_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_9.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[7], node_StreamingConv_10_window_stream_prepad[2], node_StreamingConv_10_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_8.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[6], node_StreamingConv_10_window_stream_prepad[3], node_StreamingConv_10_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_7.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[5], node_StreamingConv_10_window_stream_prepad[4], node_StreamingConv_10_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_6.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[4], node_StreamingConv_10_window_stream_prepad[5], node_StreamingConv_10_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_5.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[3], node_StreamingConv_10_window_stream_prepad[6], node_StreamingConv_10_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_4.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[2], node_StreamingConv_10_window_stream_prepad[7], node_StreamingConv_10_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_3.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[1], node_StreamingConv_10_window_stream_prepad[8], node_StreamingConv_10_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_2.step(node_StreamingConv_10_streaming_linebuffer_buffer_stream[0], node_StreamingConv_10_window_stream_prepad[9], node_StreamingConv_10_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_1.step(Quant_31_out0_bww_stream[1], node_StreamingConv_10_window_stream_prepad[10], node_StreamingConv_10_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_10_streaming_linebuffer_pixel_0.step(Quant_31_out0_bww_stream[0], node_StreamingConv_10_window_stream_prepad[11], node_StreamingConv_10_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_7_node_StreamingConv_10.step(Quant_31_out0_stream, Quant_31_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7.step(node_StreamingConv_7_window_stream, node_StreamingConv_7_weights, node_StreamingConv_7_biases, Quant_31_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pad.step(node_StreamingConv_7_window_stream_prepad, node_StreamingConv_7_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_8.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7], node_StreamingConv_7_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_7.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6], node_StreamingConv_7_window_stream_prepad[1], node_StreamingConv_7_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_6.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5], node_StreamingConv_7_window_stream_prepad[2], node_StreamingConv_7_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_5.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4], node_StreamingConv_7_window_stream_prepad[3], node_StreamingConv_7_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_4.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3], node_StreamingConv_7_window_stream_prepad[4], node_StreamingConv_7_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_3.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2], node_StreamingConv_7_window_stream_prepad[5], node_StreamingConv_7_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_2.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1], node_StreamingConv_7_window_stream_prepad[6], node_StreamingConv_7_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_1.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0], node_StreamingConv_7_window_stream_prepad[7], node_StreamingConv_7_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_8.step(node_StreamingConv_8_window_stream, node_StreamingConv_8_weights, node_StreamingConv_8_biases, Quant_30_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_0.step(Quant_28_out0_bww_stream[0], node_StreamingConv_7_window_stream_prepad[8], node_StreamingConv_7_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_8_streaming_linebuffer_pixel_2.step(node_StreamingConv_8_streaming_linebuffer_buffer_stream[0], node_StreamingConv_8_window_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_8_streaming_linebuffer_pixel_1.step(Quant_29_out0_stream[1], node_StreamingConv_8_window_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_8_streaming_linebuffer_pixel_0.step(Quant_29_out0_stream[0], node_StreamingConv_8_window_stream[2], node_StreamingConv_8_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_TensorDuplicator_1_node_StreamingConv_7.step(Quant_28_out0_stream, Quant_28_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_1.step(Quant_27_out0_stream, Quant_28_out0_stream, Quant_29_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_5.step(Quant_26_out0_bww_stream, Quant_24_out0_stream, Quant_27_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5.step(Quant_26_out0_stream, Quant_26_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4.step(node_StreamingConv_4_window_stream, node_StreamingConv_4_weights, node_StreamingConv_4_biases, Quant_26_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pad.step(node_StreamingConv_4_window_stream_prepad, node_StreamingConv_4_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_17.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13], node_StreamingConv_4_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_16.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12], node_StreamingConv_4_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_13.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9], node_StreamingConv_4_window_stream_prepad[4], node_StreamingConv_4_streaming_linebuffer_buffer_stream[13]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_12.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8], node_StreamingConv_4_window_stream_prepad[5], node_StreamingConv_4_streaming_linebuffer_buffer_stream[12]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_11.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7], node_StreamingConv_4_window_stream_prepad[6], node_StreamingConv_4_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_10.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6], node_StreamingConv_4_window_stream_prepad[7], node_StreamingConv_4_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_15.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11], node_StreamingConv_4_window_stream_prepad[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_14.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10], node_StreamingConv_4_window_stream_prepad[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_7.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3], node_StreamingConv_4_window_stream_prepad[10], node_StreamingConv_4_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_6.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2], node_StreamingConv_4_window_stream_prepad[11], node_StreamingConv_4_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_9.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5], node_StreamingConv_4_window_stream_prepad[8], node_StreamingConv_4_streaming_linebuffer_buffer_stream[11]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_8.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4], node_StreamingConv_4_window_stream_prepad[9], node_StreamingConv_4_streaming_linebuffer_buffer_stream[10]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_5.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1], node_StreamingConv_4_window_stream_prepad[12], node_StreamingConv_4_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_4.step(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0], node_StreamingConv_4_window_stream_prepad[13], node_StreamingConv_4_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_3.step(Quant_25_out0_stream[1], node_StreamingConv_4_window_stream_prepad[14], node_StreamingConv_4_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_2.step(Quant_25_out0_stream[2], node_StreamingConv_4_window_stream_prepad[15], node_StreamingConv_4_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_1.step(Quant_25_out0_stream[3], node_StreamingConv_4_window_stream_prepad[16], node_StreamingConv_4_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_0.step(Quant_25_out0_stream[0], node_StreamingConv_4_window_stream_prepad[17], node_StreamingConv_4_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2.step(node_StreamingConv_2_window_stream, node_StreamingConv_2_weights, node_StreamingConv_2_biases, Quant_25_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pad.step(node_StreamingConv_2_window_stream_prepad, node_StreamingConv_2_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_17.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[13], node_StreamingConv_2_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_16.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[12], node_StreamingConv_2_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_13.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[9], node_StreamingConv_2_window_stream_prepad[4], node_StreamingConv_2_streaming_linebuffer_buffer_stream[13]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_12.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[8], node_StreamingConv_2_window_stream_prepad[5], node_StreamingConv_2_streaming_linebuffer_buffer_stream[12]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_11.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7], node_StreamingConv_2_window_stream_prepad[6], node_StreamingConv_2_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_10.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6], node_StreamingConv_2_window_stream_prepad[7], node_StreamingConv_2_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_15.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[11], node_StreamingConv_2_window_stream_prepad[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_14.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[10], node_StreamingConv_2_window_stream_prepad[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_7.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3], node_StreamingConv_2_window_stream_prepad[10], node_StreamingConv_2_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_6.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2], node_StreamingConv_2_window_stream_prepad[11], node_StreamingConv_2_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_9.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5], node_StreamingConv_2_window_stream_prepad[8], node_StreamingConv_2_streaming_linebuffer_buffer_stream[11]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_8.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4], node_StreamingConv_2_window_stream_prepad[9], node_StreamingConv_2_streaming_linebuffer_buffer_stream[10]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_5.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1], node_StreamingConv_2_window_stream_prepad[12], node_StreamingConv_2_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_4.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0], node_StreamingConv_2_window_stream_prepad[13], node_StreamingConv_2_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_3.step(Quant_23_out0_bww_stream[1], node_StreamingConv_2_window_stream_prepad[14], node_StreamingConv_2_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_2.step(Quant_23_out0_bww_stream[2], node_StreamingConv_2_window_stream_prepad[15], node_StreamingConv_2_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_1.step(Quant_23_out0_bww_stream[3], node_StreamingConv_2_window_stream_prepad[16], node_StreamingConv_2_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_0.step(Quant_23_out0_bww_stream[0], node_StreamingConv_2_window_stream_prepad[17], node_StreamingConv_2_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_2.step(Quant_23_out0_stream, Quant_23_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_0.step(Quant_22_out0_stream, Quant_23_out0_stream, Quant_24_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0.step(node_StreamingConv_0_window_stream, node_StreamingConv_0_weights, node_StreamingConv_0_biases, Quant_22_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pad.step(node_StreamingConv_0_window_stream_prepad, node_StreamingConv_0_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_11.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9], node_StreamingConv_0_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_10.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8], node_StreamingConv_0_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_9.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7], node_StreamingConv_0_window_stream_prepad[2], node_StreamingConv_0_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_8.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6], node_StreamingConv_0_window_stream_prepad[3], node_StreamingConv_0_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_7.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5], node_StreamingConv_0_window_stream_prepad[4], node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_6.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4], node_StreamingConv_0_window_stream_prepad[5], node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_5.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3], node_StreamingConv_0_window_stream_prepad[6], node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_4.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2], node_StreamingConv_0_window_stream_prepad[7], node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_3.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1], node_StreamingConv_0_window_stream_prepad[8], node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_2.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0], node_StreamingConv_0_window_stream_prepad[9], node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_1.step(Quant_21_out0_bww_stream[1], node_StreamingConv_0_window_stream_prepad[10], node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_0.step(Quant_21_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[11], node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.step(Quant_21_out0_bwch_stream, Quant_21_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.step(Quant_21_out0_stream, Quant_21_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = NHWCToStream_0.step(global_in, Quant_21_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = FixedThroughputDMA_global_in.step(global_in);
        actor_statuses.push_back(actor_status);
        stream_max_size[0] = std::max<size_t>(Quant_21_out0_stream[0].size(), stream_max_size[0]);
        channel_quantities.push_back(Quant_21_out0_stream[0].size());
        stream_max_size[1] = std::max<size_t>(Quant_21_out0_stream[1].size(), stream_max_size[1]);
        channel_quantities.push_back(Quant_21_out0_stream[1].size());
        stream_max_size[2] = std::max<size_t>(Quant_21_out0_stream[2].size(), stream_max_size[2]);
        channel_quantities.push_back(Quant_21_out0_stream[2].size());
        stream_max_size[3] = std::max<size_t>(Quant_21_out0_stream[3].size(), stream_max_size[3]);
        channel_quantities.push_back(Quant_21_out0_stream[3].size());
        stream_max_size[4] = std::max<size_t>(Quant_21_out0_bwch_stream[0].size(), stream_max_size[4]);
        channel_quantities.push_back(Quant_21_out0_bwch_stream[0].size());
        stream_max_size[5] = std::max<size_t>(Quant_21_out0_bwch_stream[1].size(), stream_max_size[5]);
        channel_quantities.push_back(Quant_21_out0_bwch_stream[1].size());
        stream_max_size[6] = std::max<size_t>(Quant_21_out0_bwch_stream[2].size(), stream_max_size[6]);
        channel_quantities.push_back(Quant_21_out0_bwch_stream[2].size());
        stream_max_size[7] = std::max<size_t>(Quant_21_out0_bwch_stream[3].size(), stream_max_size[7]);
        channel_quantities.push_back(Quant_21_out0_bwch_stream[3].size());
        stream_max_size[8] = std::max<size_t>(Quant_21_out0_bww_stream[0].size(), stream_max_size[8]);
        channel_quantities.push_back(Quant_21_out0_bww_stream[0].size());
        stream_max_size[9] = std::max<size_t>(Quant_21_out0_bww_stream[1].size(), stream_max_size[9]);
        channel_quantities.push_back(Quant_21_out0_bww_stream[1].size());
        stream_max_size[10] = std::max<size_t>(node_StreamingConv_0_window_stream[0].size(), stream_max_size[10]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[0].size());
        stream_max_size[11] = std::max<size_t>(node_StreamingConv_0_window_stream[1].size(), stream_max_size[11]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[1].size());
        stream_max_size[12] = std::max<size_t>(node_StreamingConv_0_window_stream[2].size(), stream_max_size[12]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[2].size());
        stream_max_size[13] = std::max<size_t>(node_StreamingConv_0_window_stream[3].size(), stream_max_size[13]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[3].size());
        stream_max_size[14] = std::max<size_t>(node_StreamingConv_0_window_stream[4].size(), stream_max_size[14]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[4].size());
        stream_max_size[15] = std::max<size_t>(node_StreamingConv_0_window_stream[5].size(), stream_max_size[15]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[5].size());
        stream_max_size[16] = std::max<size_t>(node_StreamingConv_0_window_stream[6].size(), stream_max_size[16]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[6].size());
        stream_max_size[17] = std::max<size_t>(node_StreamingConv_0_window_stream[7].size(), stream_max_size[17]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[7].size());
        stream_max_size[18] = std::max<size_t>(node_StreamingConv_0_window_stream[8].size(), stream_max_size[18]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[8].size());
        stream_max_size[19] = std::max<size_t>(node_StreamingConv_0_window_stream[9].size(), stream_max_size[19]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[9].size());
        stream_max_size[20] = std::max<size_t>(node_StreamingConv_0_window_stream[10].size(), stream_max_size[20]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[10].size());
        stream_max_size[21] = std::max<size_t>(node_StreamingConv_0_window_stream[11].size(), stream_max_size[21]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[11].size());
        stream_max_size[22] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[0].size(), stream_max_size[22]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[0].size());
        stream_max_size[23] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[1].size(), stream_max_size[23]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[1].size());
        stream_max_size[24] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[2].size(), stream_max_size[24]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[2].size());
        stream_max_size[25] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[3].size(), stream_max_size[25]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[3].size());
        stream_max_size[26] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[4].size(), stream_max_size[26]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[4].size());
        stream_max_size[27] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[5].size(), stream_max_size[27]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[5].size());
        stream_max_size[28] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[6].size(), stream_max_size[28]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[6].size());
        stream_max_size[29] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[7].size(), stream_max_size[29]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[7].size());
        stream_max_size[30] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[8].size(), stream_max_size[30]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[8].size());
        stream_max_size[31] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[9].size(), stream_max_size[31]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[9].size());
        stream_max_size[32] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[10].size(), stream_max_size[32]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[10].size());
        stream_max_size[33] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[11].size(), stream_max_size[33]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[11].size());
        stream_max_size[34] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[34]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[35] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[35]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[36] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[36]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[37] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[37]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[38] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[38]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[39] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[39]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[40] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[40]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[41] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[41]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[42] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[42]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[43] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[43]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[44] = std::max<size_t>(Quant_22_out0_stream[0].size(), stream_max_size[44]);
        channel_quantities.push_back(Quant_22_out0_stream[0].size());
        stream_max_size[45] = std::max<size_t>(Quant_22_out0_stream[1].size(), stream_max_size[45]);
        channel_quantities.push_back(Quant_22_out0_stream[1].size());
        stream_max_size[46] = std::max<size_t>(Quant_23_out0_stream[0].size(), stream_max_size[46]);
        channel_quantities.push_back(Quant_23_out0_stream[0].size());
        stream_max_size[47] = std::max<size_t>(Quant_23_out0_stream[1].size(), stream_max_size[47]);
        channel_quantities.push_back(Quant_23_out0_stream[1].size());
        stream_max_size[48] = std::max<size_t>(Quant_24_out0_stream[0].size(), stream_max_size[48]);
        channel_quantities.push_back(Quant_24_out0_stream[0].size());
        stream_max_size[49] = std::max<size_t>(Quant_24_out0_stream[1].size(), stream_max_size[49]);
        channel_quantities.push_back(Quant_24_out0_stream[1].size());
        stream_max_size[50] = std::max<size_t>(Quant_23_out0_bww_stream[0].size(), stream_max_size[50]);
        channel_quantities.push_back(Quant_23_out0_bww_stream[0].size());
        stream_max_size[51] = std::max<size_t>(Quant_23_out0_bww_stream[1].size(), stream_max_size[51]);
        channel_quantities.push_back(Quant_23_out0_bww_stream[1].size());
        stream_max_size[52] = std::max<size_t>(Quant_23_out0_bww_stream[2].size(), stream_max_size[52]);
        channel_quantities.push_back(Quant_23_out0_bww_stream[2].size());
        stream_max_size[53] = std::max<size_t>(Quant_23_out0_bww_stream[3].size(), stream_max_size[53]);
        channel_quantities.push_back(Quant_23_out0_bww_stream[3].size());
        stream_max_size[54] = std::max<size_t>(node_StreamingConv_2_window_stream[0].size(), stream_max_size[54]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[0].size());
        stream_max_size[55] = std::max<size_t>(node_StreamingConv_2_window_stream[1].size(), stream_max_size[55]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[1].size());
        stream_max_size[56] = std::max<size_t>(node_StreamingConv_2_window_stream[2].size(), stream_max_size[56]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[2].size());
        stream_max_size[57] = std::max<size_t>(node_StreamingConv_2_window_stream[3].size(), stream_max_size[57]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[3].size());
        stream_max_size[58] = std::max<size_t>(node_StreamingConv_2_window_stream[4].size(), stream_max_size[58]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[4].size());
        stream_max_size[59] = std::max<size_t>(node_StreamingConv_2_window_stream[5].size(), stream_max_size[59]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[5].size());
        stream_max_size[60] = std::max<size_t>(node_StreamingConv_2_window_stream[6].size(), stream_max_size[60]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[6].size());
        stream_max_size[61] = std::max<size_t>(node_StreamingConv_2_window_stream[7].size(), stream_max_size[61]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[7].size());
        stream_max_size[62] = std::max<size_t>(node_StreamingConv_2_window_stream[8].size(), stream_max_size[62]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[8].size());
        stream_max_size[63] = std::max<size_t>(node_StreamingConv_2_window_stream[9].size(), stream_max_size[63]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[9].size());
        stream_max_size[64] = std::max<size_t>(node_StreamingConv_2_window_stream[10].size(), stream_max_size[64]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[10].size());
        stream_max_size[65] = std::max<size_t>(node_StreamingConv_2_window_stream[11].size(), stream_max_size[65]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[11].size());
        stream_max_size[66] = std::max<size_t>(node_StreamingConv_2_window_stream[12].size(), stream_max_size[66]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[12].size());
        stream_max_size[67] = std::max<size_t>(node_StreamingConv_2_window_stream[13].size(), stream_max_size[67]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[13].size());
        stream_max_size[68] = std::max<size_t>(node_StreamingConv_2_window_stream[14].size(), stream_max_size[68]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[14].size());
        stream_max_size[69] = std::max<size_t>(node_StreamingConv_2_window_stream[15].size(), stream_max_size[69]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[15].size());
        stream_max_size[70] = std::max<size_t>(node_StreamingConv_2_window_stream[16].size(), stream_max_size[70]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[16].size());
        stream_max_size[71] = std::max<size_t>(node_StreamingConv_2_window_stream[17].size(), stream_max_size[71]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[17].size());
        stream_max_size[72] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[0].size(), stream_max_size[72]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[0].size());
        stream_max_size[73] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[1].size(), stream_max_size[73]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[1].size());
        stream_max_size[74] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[2].size(), stream_max_size[74]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[2].size());
        stream_max_size[75] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[3].size(), stream_max_size[75]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[3].size());
        stream_max_size[76] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[4].size(), stream_max_size[76]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[4].size());
        stream_max_size[77] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[5].size(), stream_max_size[77]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[5].size());
        stream_max_size[78] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[6].size(), stream_max_size[78]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[6].size());
        stream_max_size[79] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[7].size(), stream_max_size[79]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[7].size());
        stream_max_size[80] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[8].size(), stream_max_size[80]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[8].size());
        stream_max_size[81] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[9].size(), stream_max_size[81]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[9].size());
        stream_max_size[82] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[10].size(), stream_max_size[82]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[10].size());
        stream_max_size[83] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[11].size(), stream_max_size[83]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[11].size());
        stream_max_size[84] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[12].size(), stream_max_size[84]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[12].size());
        stream_max_size[85] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[13].size(), stream_max_size[85]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[13].size());
        stream_max_size[86] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[14].size(), stream_max_size[86]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[14].size());
        stream_max_size[87] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[15].size(), stream_max_size[87]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[15].size());
        stream_max_size[88] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[16].size(), stream_max_size[88]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[16].size());
        stream_max_size[89] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[17].size(), stream_max_size[89]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[17].size());
        stream_max_size[90] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[90]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[91] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[91]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[92] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[92]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[93] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[93]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[94] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[94]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[95] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[95]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[96] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[96]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[97] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[97]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[98] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[98]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[99] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[99]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[100] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[100]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[101] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[101]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[102] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[102]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[103] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[13].size(), stream_max_size[103]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[13].size());
        stream_max_size[104] = std::max<size_t>(Quant_25_out0_stream[0].size(), stream_max_size[104]);
        channel_quantities.push_back(Quant_25_out0_stream[0].size());
        stream_max_size[105] = std::max<size_t>(Quant_25_out0_stream[1].size(), stream_max_size[105]);
        channel_quantities.push_back(Quant_25_out0_stream[1].size());
        stream_max_size[106] = std::max<size_t>(Quant_25_out0_stream[2].size(), stream_max_size[106]);
        channel_quantities.push_back(Quant_25_out0_stream[2].size());
        stream_max_size[107] = std::max<size_t>(Quant_25_out0_stream[3].size(), stream_max_size[107]);
        channel_quantities.push_back(Quant_25_out0_stream[3].size());
        stream_max_size[108] = std::max<size_t>(node_StreamingConv_4_window_stream[0].size(), stream_max_size[108]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[0].size());
        stream_max_size[109] = std::max<size_t>(node_StreamingConv_4_window_stream[1].size(), stream_max_size[109]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[1].size());
        stream_max_size[110] = std::max<size_t>(node_StreamingConv_4_window_stream[2].size(), stream_max_size[110]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[2].size());
        stream_max_size[111] = std::max<size_t>(node_StreamingConv_4_window_stream[3].size(), stream_max_size[111]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[3].size());
        stream_max_size[112] = std::max<size_t>(node_StreamingConv_4_window_stream[4].size(), stream_max_size[112]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[4].size());
        stream_max_size[113] = std::max<size_t>(node_StreamingConv_4_window_stream[5].size(), stream_max_size[113]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[5].size());
        stream_max_size[114] = std::max<size_t>(node_StreamingConv_4_window_stream[6].size(), stream_max_size[114]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[6].size());
        stream_max_size[115] = std::max<size_t>(node_StreamingConv_4_window_stream[7].size(), stream_max_size[115]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[7].size());
        stream_max_size[116] = std::max<size_t>(node_StreamingConv_4_window_stream[8].size(), stream_max_size[116]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[8].size());
        stream_max_size[117] = std::max<size_t>(node_StreamingConv_4_window_stream[9].size(), stream_max_size[117]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[9].size());
        stream_max_size[118] = std::max<size_t>(node_StreamingConv_4_window_stream[10].size(), stream_max_size[118]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[10].size());
        stream_max_size[119] = std::max<size_t>(node_StreamingConv_4_window_stream[11].size(), stream_max_size[119]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[11].size());
        stream_max_size[120] = std::max<size_t>(node_StreamingConv_4_window_stream[12].size(), stream_max_size[120]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[12].size());
        stream_max_size[121] = std::max<size_t>(node_StreamingConv_4_window_stream[13].size(), stream_max_size[121]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[13].size());
        stream_max_size[122] = std::max<size_t>(node_StreamingConv_4_window_stream[14].size(), stream_max_size[122]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[14].size());
        stream_max_size[123] = std::max<size_t>(node_StreamingConv_4_window_stream[15].size(), stream_max_size[123]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[15].size());
        stream_max_size[124] = std::max<size_t>(node_StreamingConv_4_window_stream[16].size(), stream_max_size[124]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[16].size());
        stream_max_size[125] = std::max<size_t>(node_StreamingConv_4_window_stream[17].size(), stream_max_size[125]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[17].size());
        stream_max_size[126] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[0].size(), stream_max_size[126]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[0].size());
        stream_max_size[127] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[1].size(), stream_max_size[127]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[1].size());
        stream_max_size[128] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[2].size(), stream_max_size[128]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[2].size());
        stream_max_size[129] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[3].size(), stream_max_size[129]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[3].size());
        stream_max_size[130] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[4].size(), stream_max_size[130]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[4].size());
        stream_max_size[131] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[5].size(), stream_max_size[131]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[5].size());
        stream_max_size[132] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[6].size(), stream_max_size[132]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[6].size());
        stream_max_size[133] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[7].size(), stream_max_size[133]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[7].size());
        stream_max_size[134] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[8].size(), stream_max_size[134]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[8].size());
        stream_max_size[135] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[9].size(), stream_max_size[135]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[9].size());
        stream_max_size[136] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[10].size(), stream_max_size[136]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[10].size());
        stream_max_size[137] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[11].size(), stream_max_size[137]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[11].size());
        stream_max_size[138] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[12].size(), stream_max_size[138]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[12].size());
        stream_max_size[139] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[13].size(), stream_max_size[139]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[13].size());
        stream_max_size[140] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[14].size(), stream_max_size[140]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[14].size());
        stream_max_size[141] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[15].size(), stream_max_size[141]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[15].size());
        stream_max_size[142] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[16].size(), stream_max_size[142]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[16].size());
        stream_max_size[143] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[17].size(), stream_max_size[143]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[17].size());
        stream_max_size[144] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[144]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[145] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[145]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[146] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[146]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[147] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[147]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[148] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[148]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[149] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[149]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[150] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[150]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[151] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[151]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[152] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[152]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[153] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[153]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[154] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[154]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[155] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[155]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[156] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[156]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[157] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13].size(), stream_max_size[157]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13].size());
        stream_max_size[158] = std::max<size_t>(Quant_26_out0_stream[0].size(), stream_max_size[158]);
        channel_quantities.push_back(Quant_26_out0_stream[0].size());
        stream_max_size[159] = std::max<size_t>(Quant_26_out0_stream[1].size(), stream_max_size[159]);
        channel_quantities.push_back(Quant_26_out0_stream[1].size());
        stream_max_size[160] = std::max<size_t>(Quant_26_out0_stream[2].size(), stream_max_size[160]);
        channel_quantities.push_back(Quant_26_out0_stream[2].size());
        stream_max_size[161] = std::max<size_t>(Quant_26_out0_stream[3].size(), stream_max_size[161]);
        channel_quantities.push_back(Quant_26_out0_stream[3].size());
        stream_max_size[162] = std::max<size_t>(Quant_26_out0_bww_stream[0].size(), stream_max_size[162]);
        channel_quantities.push_back(Quant_26_out0_bww_stream[0].size());
        stream_max_size[163] = std::max<size_t>(Quant_26_out0_bww_stream[1].size(), stream_max_size[163]);
        channel_quantities.push_back(Quant_26_out0_bww_stream[1].size());
        stream_max_size[164] = std::max<size_t>(Quant_27_out0_stream[0].size(), stream_max_size[164]);
        channel_quantities.push_back(Quant_27_out0_stream[0].size());
        stream_max_size[165] = std::max<size_t>(Quant_27_out0_stream[1].size(), stream_max_size[165]);
        channel_quantities.push_back(Quant_27_out0_stream[1].size());
        stream_max_size[166] = std::max<size_t>(Quant_28_out0_stream[0].size(), stream_max_size[166]);
        channel_quantities.push_back(Quant_28_out0_stream[0].size());
        stream_max_size[167] = std::max<size_t>(Quant_28_out0_stream[1].size(), stream_max_size[167]);
        channel_quantities.push_back(Quant_28_out0_stream[1].size());
        stream_max_size[168] = std::max<size_t>(Quant_29_out0_stream[0].size(), stream_max_size[168]);
        channel_quantities.push_back(Quant_29_out0_stream[0].size());
        stream_max_size[169] = std::max<size_t>(Quant_29_out0_stream[1].size(), stream_max_size[169]);
        channel_quantities.push_back(Quant_29_out0_stream[1].size());
        stream_max_size[170] = std::max<size_t>(Quant_28_out0_bww_stream[0].size(), stream_max_size[170]);
        channel_quantities.push_back(Quant_28_out0_bww_stream[0].size());
        stream_max_size[171] = std::max<size_t>(node_StreamingConv_8_window_stream[0].size(), stream_max_size[171]);
        channel_quantities.push_back(node_StreamingConv_8_window_stream[0].size());
        stream_max_size[172] = std::max<size_t>(node_StreamingConv_8_window_stream[1].size(), stream_max_size[172]);
        channel_quantities.push_back(node_StreamingConv_8_window_stream[1].size());
        stream_max_size[173] = std::max<size_t>(node_StreamingConv_8_window_stream[2].size(), stream_max_size[173]);
        channel_quantities.push_back(node_StreamingConv_8_window_stream[2].size());
        stream_max_size[174] = std::max<size_t>(node_StreamingConv_8_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[174]);
        channel_quantities.push_back(node_StreamingConv_8_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[175] = std::max<size_t>(Quant_30_out0_stream[0].size(), stream_max_size[175]);
        channel_quantities.push_back(Quant_30_out0_stream[0].size());
        stream_max_size[176] = std::max<size_t>(Quant_30_out0_stream[1].size(), stream_max_size[176]);
        channel_quantities.push_back(Quant_30_out0_stream[1].size());
        stream_max_size[177] = std::max<size_t>(node_StreamingConv_7_window_stream[0].size(), stream_max_size[177]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[0].size());
        stream_max_size[178] = std::max<size_t>(node_StreamingConv_7_window_stream[1].size(), stream_max_size[178]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[1].size());
        stream_max_size[179] = std::max<size_t>(node_StreamingConv_7_window_stream[2].size(), stream_max_size[179]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[2].size());
        stream_max_size[180] = std::max<size_t>(node_StreamingConv_7_window_stream[3].size(), stream_max_size[180]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[3].size());
        stream_max_size[181] = std::max<size_t>(node_StreamingConv_7_window_stream[4].size(), stream_max_size[181]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[4].size());
        stream_max_size[182] = std::max<size_t>(node_StreamingConv_7_window_stream[5].size(), stream_max_size[182]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[5].size());
        stream_max_size[183] = std::max<size_t>(node_StreamingConv_7_window_stream[6].size(), stream_max_size[183]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[6].size());
        stream_max_size[184] = std::max<size_t>(node_StreamingConv_7_window_stream[7].size(), stream_max_size[184]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[7].size());
        stream_max_size[185] = std::max<size_t>(node_StreamingConv_7_window_stream[8].size(), stream_max_size[185]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[8].size());
        stream_max_size[186] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[0].size(), stream_max_size[186]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[0].size());
        stream_max_size[187] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[1].size(), stream_max_size[187]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[1].size());
        stream_max_size[188] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[2].size(), stream_max_size[188]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[2].size());
        stream_max_size[189] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[3].size(), stream_max_size[189]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[3].size());
        stream_max_size[190] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[4].size(), stream_max_size[190]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[4].size());
        stream_max_size[191] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[5].size(), stream_max_size[191]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[5].size());
        stream_max_size[192] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[6].size(), stream_max_size[192]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[6].size());
        stream_max_size[193] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[7].size(), stream_max_size[193]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[7].size());
        stream_max_size[194] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[8].size(), stream_max_size[194]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[8].size());
        stream_max_size[195] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[195]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[196] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[196]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[197] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[197]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[198] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[198]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[199] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[199]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[200] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[200]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[201] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[201]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[202] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[202]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[203] = std::max<size_t>(Quant_31_out0_stream[0].size(), stream_max_size[203]);
        channel_quantities.push_back(Quant_31_out0_stream[0].size());
        stream_max_size[204] = std::max<size_t>(Quant_31_out0_bww_stream[0].size(), stream_max_size[204]);
        channel_quantities.push_back(Quant_31_out0_bww_stream[0].size());
        stream_max_size[205] = std::max<size_t>(Quant_31_out0_bww_stream[1].size(), stream_max_size[205]);
        channel_quantities.push_back(Quant_31_out0_bww_stream[1].size());
        stream_max_size[206] = std::max<size_t>(node_StreamingConv_10_window_stream[0].size(), stream_max_size[206]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[0].size());
        stream_max_size[207] = std::max<size_t>(node_StreamingConv_10_window_stream[1].size(), stream_max_size[207]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[1].size());
        stream_max_size[208] = std::max<size_t>(node_StreamingConv_10_window_stream[2].size(), stream_max_size[208]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[2].size());
        stream_max_size[209] = std::max<size_t>(node_StreamingConv_10_window_stream[3].size(), stream_max_size[209]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[3].size());
        stream_max_size[210] = std::max<size_t>(node_StreamingConv_10_window_stream[4].size(), stream_max_size[210]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[4].size());
        stream_max_size[211] = std::max<size_t>(node_StreamingConv_10_window_stream[5].size(), stream_max_size[211]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[5].size());
        stream_max_size[212] = std::max<size_t>(node_StreamingConv_10_window_stream[6].size(), stream_max_size[212]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[6].size());
        stream_max_size[213] = std::max<size_t>(node_StreamingConv_10_window_stream[7].size(), stream_max_size[213]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[7].size());
        stream_max_size[214] = std::max<size_t>(node_StreamingConv_10_window_stream[8].size(), stream_max_size[214]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[8].size());
        stream_max_size[215] = std::max<size_t>(node_StreamingConv_10_window_stream[9].size(), stream_max_size[215]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[9].size());
        stream_max_size[216] = std::max<size_t>(node_StreamingConv_10_window_stream[10].size(), stream_max_size[216]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[10].size());
        stream_max_size[217] = std::max<size_t>(node_StreamingConv_10_window_stream[11].size(), stream_max_size[217]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream[11].size());
        stream_max_size[218] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[0].size(), stream_max_size[218]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[0].size());
        stream_max_size[219] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[1].size(), stream_max_size[219]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[1].size());
        stream_max_size[220] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[2].size(), stream_max_size[220]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[2].size());
        stream_max_size[221] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[3].size(), stream_max_size[221]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[3].size());
        stream_max_size[222] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[4].size(), stream_max_size[222]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[4].size());
        stream_max_size[223] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[5].size(), stream_max_size[223]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[5].size());
        stream_max_size[224] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[6].size(), stream_max_size[224]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[6].size());
        stream_max_size[225] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[7].size(), stream_max_size[225]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[7].size());
        stream_max_size[226] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[8].size(), stream_max_size[226]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[8].size());
        stream_max_size[227] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[9].size(), stream_max_size[227]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[9].size());
        stream_max_size[228] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[10].size(), stream_max_size[228]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[10].size());
        stream_max_size[229] = std::max<size_t>(node_StreamingConv_10_window_stream_prepad[11].size(), stream_max_size[229]);
        channel_quantities.push_back(node_StreamingConv_10_window_stream_prepad[11].size());
        stream_max_size[230] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[230]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[231] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[231]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[232] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[232]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[233] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[233]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[234] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[234]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[235] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[235]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[236] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[236]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[237] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[237]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[238] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[238]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[239] = std::max<size_t>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[239]);
        channel_quantities.push_back(node_StreamingConv_10_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[240] = std::max<size_t>(Quant_32_out0_stream[0].size(), stream_max_size[240]);
        channel_quantities.push_back(Quant_32_out0_stream[0].size());
        stream_max_size[241] = std::max<size_t>(Quant_32_out0_stream[1].size(), stream_max_size[241]);
        channel_quantities.push_back(Quant_32_out0_stream[1].size());
        stream_max_size[242] = std::max<size_t>(Quant_33_out0_stream[0].size(), stream_max_size[242]);
        channel_quantities.push_back(Quant_33_out0_stream[0].size());
        stream_max_size[243] = std::max<size_t>(Quant_33_out0_stream[1].size(), stream_max_size[243]);
        channel_quantities.push_back(Quant_33_out0_stream[1].size());
        stream_max_size[244] = std::max<size_t>(Quant_34_out0_stream[0].size(), stream_max_size[244]);
        channel_quantities.push_back(Quant_34_out0_stream[0].size());
        stream_max_size[245] = std::max<size_t>(Quant_34_out0_stream[1].size(), stream_max_size[245]);
        channel_quantities.push_back(Quant_34_out0_stream[1].size());
        stream_max_size[246] = std::max<size_t>(Quant_35_out0_stream[0].size(), stream_max_size[246]);
        channel_quantities.push_back(Quant_35_out0_stream[0].size());
        stream_max_size[247] = std::max<size_t>(Quant_35_out0_stream[1].size(), stream_max_size[247]);
        channel_quantities.push_back(Quant_35_out0_stream[1].size());
        stream_max_size[248] = std::max<size_t>(Quant_34_out0_bww_stream[0].size(), stream_max_size[248]);
        channel_quantities.push_back(Quant_34_out0_bww_stream[0].size());
        stream_max_size[249] = std::max<size_t>(Quant_35_out0_bww_stream[0].size(), stream_max_size[249]);
        channel_quantities.push_back(Quant_35_out0_bww_stream[0].size());
        stream_max_size[250] = std::max<size_t>(node_StreamingConv_13_window_stream[0].size(), stream_max_size[250]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[0].size());
        stream_max_size[251] = std::max<size_t>(node_StreamingConv_13_window_stream[1].size(), stream_max_size[251]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[1].size());
        stream_max_size[252] = std::max<size_t>(node_StreamingConv_13_window_stream[2].size(), stream_max_size[252]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[2].size());
        stream_max_size[253] = std::max<size_t>(node_StreamingConv_13_window_stream[3].size(), stream_max_size[253]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[3].size());
        stream_max_size[254] = std::max<size_t>(node_StreamingConv_13_window_stream[4].size(), stream_max_size[254]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[4].size());
        stream_max_size[255] = std::max<size_t>(node_StreamingConv_13_window_stream[5].size(), stream_max_size[255]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[5].size());
        stream_max_size[256] = std::max<size_t>(node_StreamingConv_13_window_stream[6].size(), stream_max_size[256]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[6].size());
        stream_max_size[257] = std::max<size_t>(node_StreamingConv_13_window_stream[7].size(), stream_max_size[257]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[7].size());
        stream_max_size[258] = std::max<size_t>(node_StreamingConv_13_window_stream[8].size(), stream_max_size[258]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream[8].size());
        stream_max_size[259] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[0].size(), stream_max_size[259]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[0].size());
        stream_max_size[260] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[1].size(), stream_max_size[260]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[1].size());
        stream_max_size[261] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[2].size(), stream_max_size[261]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[2].size());
        stream_max_size[262] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[3].size(), stream_max_size[262]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[3].size());
        stream_max_size[263] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[4].size(), stream_max_size[263]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[4].size());
        stream_max_size[264] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[5].size(), stream_max_size[264]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[5].size());
        stream_max_size[265] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[6].size(), stream_max_size[265]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[6].size());
        stream_max_size[266] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[7].size(), stream_max_size[266]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[7].size());
        stream_max_size[267] = std::max<size_t>(node_StreamingConv_13_window_stream_prepad[8].size(), stream_max_size[267]);
        channel_quantities.push_back(node_StreamingConv_13_window_stream_prepad[8].size());
        stream_max_size[268] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[268]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[269] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[269]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[270] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[270]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[271] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[271]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[272] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[272]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[273] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[273]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[274] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[274]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[275] = std::max<size_t>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[275]);
        channel_quantities.push_back(node_StreamingConv_13_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[276] = std::max<size_t>(node_StreamingConv_14_window_stream[0].size(), stream_max_size[276]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[0].size());
        stream_max_size[277] = std::max<size_t>(Quant_37_out0_stream[0].size(), stream_max_size[277]);
        channel_quantities.push_back(Quant_37_out0_stream[0].size());
        stream_max_size[278] = std::max<size_t>(Quant_36_out0_stream[0].size(), stream_max_size[278]);
        channel_quantities.push_back(Quant_36_out0_stream[0].size());
        stream_max_size[279] = std::max<size_t>(Quant_37_out0_bwch_stream[0].size(), stream_max_size[279]);
        channel_quantities.push_back(Quant_37_out0_bwch_stream[0].size());
        stream_max_size[280] = std::max<size_t>(node_StreamingConv_16_window_stream[0].size(), stream_max_size[280]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[0].size());
        stream_max_size[281] = std::max<size_t>(node_StreamingConv_16_window_stream[1].size(), stream_max_size[281]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[1].size());
        stream_max_size[282] = std::max<size_t>(node_StreamingConv_16_window_stream[2].size(), stream_max_size[282]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[2].size());
        stream_max_size[283] = std::max<size_t>(node_StreamingConv_16_window_stream[3].size(), stream_max_size[283]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[3].size());
        stream_max_size[284] = std::max<size_t>(node_StreamingConv_16_window_stream[4].size(), stream_max_size[284]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[4].size());
        stream_max_size[285] = std::max<size_t>(node_StreamingConv_16_window_stream[5].size(), stream_max_size[285]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[5].size());
        stream_max_size[286] = std::max<size_t>(node_StreamingConv_16_window_stream[6].size(), stream_max_size[286]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[6].size());
        stream_max_size[287] = std::max<size_t>(node_StreamingConv_16_window_stream[7].size(), stream_max_size[287]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[7].size());
        stream_max_size[288] = std::max<size_t>(node_StreamingConv_16_window_stream[8].size(), stream_max_size[288]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream[8].size());
        stream_max_size[289] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[0].size(), stream_max_size[289]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[0].size());
        stream_max_size[290] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[1].size(), stream_max_size[290]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[1].size());
        stream_max_size[291] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[2].size(), stream_max_size[291]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[2].size());
        stream_max_size[292] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[3].size(), stream_max_size[292]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[3].size());
        stream_max_size[293] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[4].size(), stream_max_size[293]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[4].size());
        stream_max_size[294] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[5].size(), stream_max_size[294]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[5].size());
        stream_max_size[295] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[6].size(), stream_max_size[295]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[6].size());
        stream_max_size[296] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[7].size(), stream_max_size[296]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[7].size());
        stream_max_size[297] = std::max<size_t>(node_StreamingConv_16_window_stream_prepad[8].size(), stream_max_size[297]);
        channel_quantities.push_back(node_StreamingConv_16_window_stream_prepad[8].size());
        stream_max_size[298] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[298]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[299] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[299]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[300] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[300]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[301] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[301]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[302] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[302]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[303] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[303]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[304] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[304]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[305] = std::max<size_t>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[305]);
        channel_quantities.push_back(node_StreamingConv_16_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[306] = std::max<size_t>(Quant_38_out0_stream[0].size(), stream_max_size[306]);
        channel_quantities.push_back(Quant_38_out0_stream[0].size());
        stream_max_size[307] = std::max<size_t>(Quant_38_out0_bwch_stream[0].size(), stream_max_size[307]);
        channel_quantities.push_back(Quant_38_out0_bwch_stream[0].size());
        stream_max_size[308] = std::max<size_t>(Quant_39_out0_stream[0].size(), stream_max_size[308]);
        channel_quantities.push_back(Quant_39_out0_stream[0].size());
        stream_max_size[309] = std::max<size_t>(Quant_39_out0_bwch_stream[0].size(), stream_max_size[309]);
        channel_quantities.push_back(Quant_39_out0_bwch_stream[0].size());
        stream_max_size[310] = std::max<size_t>(Quant_40_out0_stream[0].size(), stream_max_size[310]);
        channel_quantities.push_back(Quant_40_out0_stream[0].size());
        stream_max_size[311] = std::max<size_t>(Quant_41_out0_stream[0].size(), stream_max_size[311]);
        channel_quantities.push_back(Quant_41_out0_stream[0].size());
        channel_quantities.push_back(global_out.size());
        channel_quantities.push_back(global_in.size());
        current_state = CSDFGState(actor_statuses, channel_quantities);
        CompactState compact = make_compact_state(current_state);
        if (visited_states.find(compact) != visited_states.end()) {
            actual_II = clock_cycle - visited_states[compact];
            break;
        }
        visited_states.emplace(std::move(compact), clock_cycle);
        clock_cycle++;
        if (clock_cycle > 655360) {
            std::cout << "Warning: Exceeded maximum clock cycles. The model might be deadlocked." << std::endl;
            actual_II = 0;
            break;
        }
        if (clock_cycle % 100000 == 0) {
            std::cout << "Current clock cycle: " << clock_cycle << std::endl;
        }
    };
    std::ofstream report_file("/workspace/NN2FPGA/work/resnet8_fifo/depth-sim/fifo_depth.json");
    report_file << "{\n";
    report_file << "	\"fifo_depth\": {\n";
    report_file << "		\"Quant_21_out0_stream_0_\": " << stream_max_size[0] << ",\n";
    report_file << "		\"Quant_21_out0_stream_1_\": " << stream_max_size[1] << ",\n";
    report_file << "		\"Quant_21_out0_stream_2_\": " << stream_max_size[2] << ",\n";
    report_file << "		\"Quant_21_out0_stream_3_\": " << stream_max_size[3] << ",\n";
    report_file << "		\"Quant_21_out0_bwch_stream_0_\": " << stream_max_size[4] << ",\n";
    report_file << "		\"Quant_21_out0_bwch_stream_1_\": " << stream_max_size[5] << ",\n";
    report_file << "		\"Quant_21_out0_bwch_stream_2_\": " << stream_max_size[6] << ",\n";
    report_file << "		\"Quant_21_out0_bwch_stream_3_\": " << stream_max_size[7] << ",\n";
    report_file << "		\"Quant_21_out0_bww_stream_0_\": " << stream_max_size[8] << ",\n";
    report_file << "		\"Quant_21_out0_bww_stream_1_\": " << stream_max_size[9] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_0_\": " << stream_max_size[10] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_1_\": " << stream_max_size[11] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_2_\": " << stream_max_size[12] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_3_\": " << stream_max_size[13] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_4_\": " << stream_max_size[14] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_5_\": " << stream_max_size[15] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_6_\": " << stream_max_size[16] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_7_\": " << stream_max_size[17] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_8_\": " << stream_max_size[18] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_9_\": " << stream_max_size[19] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_10_\": " << stream_max_size[20] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_11_\": " << stream_max_size[21] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_0_\": " << stream_max_size[22] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_1_\": " << stream_max_size[23] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_2_\": " << stream_max_size[24] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_3_\": " << stream_max_size[25] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_4_\": " << stream_max_size[26] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_5_\": " << stream_max_size[27] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_6_\": " << stream_max_size[28] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_7_\": " << stream_max_size[29] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_8_\": " << stream_max_size[30] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_9_\": " << stream_max_size[31] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_10_\": " << stream_max_size[32] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_11_\": " << stream_max_size[33] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[34] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[35] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[36] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[37] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[38] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[39] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[40] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[41] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[42] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[43] << ",\n";
    report_file << "		\"Quant_22_out0_stream_0_\": " << stream_max_size[44] << ",\n";
    report_file << "		\"Quant_22_out0_stream_1_\": " << stream_max_size[45] << ",\n";
    report_file << "		\"Quant_23_out0_stream_0_\": " << stream_max_size[46] << ",\n";
    report_file << "		\"Quant_23_out0_stream_1_\": " << stream_max_size[47] << ",\n";
    report_file << "		\"Quant_24_out0_stream_0_\": " << stream_max_size[48] << ",\n";
    report_file << "		\"Quant_24_out0_stream_1_\": " << stream_max_size[49] << ",\n";
    report_file << "		\"Quant_23_out0_bww_stream_0_\": " << stream_max_size[50] << ",\n";
    report_file << "		\"Quant_23_out0_bww_stream_1_\": " << stream_max_size[51] << ",\n";
    report_file << "		\"Quant_23_out0_bww_stream_2_\": " << stream_max_size[52] << ",\n";
    report_file << "		\"Quant_23_out0_bww_stream_3_\": " << stream_max_size[53] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_0_\": " << stream_max_size[54] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_1_\": " << stream_max_size[55] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_2_\": " << stream_max_size[56] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_3_\": " << stream_max_size[57] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_4_\": " << stream_max_size[58] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_5_\": " << stream_max_size[59] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_6_\": " << stream_max_size[60] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_7_\": " << stream_max_size[61] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_8_\": " << stream_max_size[62] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_9_\": " << stream_max_size[63] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_10_\": " << stream_max_size[64] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_11_\": " << stream_max_size[65] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_12_\": " << stream_max_size[66] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_13_\": " << stream_max_size[67] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_14_\": " << stream_max_size[68] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_15_\": " << stream_max_size[69] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_16_\": " << stream_max_size[70] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_17_\": " << stream_max_size[71] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_0_\": " << stream_max_size[72] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_1_\": " << stream_max_size[73] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_2_\": " << stream_max_size[74] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_3_\": " << stream_max_size[75] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_4_\": " << stream_max_size[76] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_5_\": " << stream_max_size[77] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_6_\": " << stream_max_size[78] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_7_\": " << stream_max_size[79] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_8_\": " << stream_max_size[80] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_9_\": " << stream_max_size[81] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_10_\": " << stream_max_size[82] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_11_\": " << stream_max_size[83] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_12_\": " << stream_max_size[84] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_13_\": " << stream_max_size[85] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_14_\": " << stream_max_size[86] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_15_\": " << stream_max_size[87] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_16_\": " << stream_max_size[88] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_17_\": " << stream_max_size[89] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[90] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[91] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[92] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[93] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[94] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[95] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[96] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[97] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[98] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[99] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[100] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[101] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[102] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_13_\": " << stream_max_size[103] << ",\n";
    report_file << "		\"Quant_25_out0_stream_0_\": " << stream_max_size[104] << ",\n";
    report_file << "		\"Quant_25_out0_stream_1_\": " << stream_max_size[105] << ",\n";
    report_file << "		\"Quant_25_out0_stream_2_\": " << stream_max_size[106] << ",\n";
    report_file << "		\"Quant_25_out0_stream_3_\": " << stream_max_size[107] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_0_\": " << stream_max_size[108] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_1_\": " << stream_max_size[109] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_2_\": " << stream_max_size[110] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_3_\": " << stream_max_size[111] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_4_\": " << stream_max_size[112] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_5_\": " << stream_max_size[113] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_6_\": " << stream_max_size[114] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_7_\": " << stream_max_size[115] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_8_\": " << stream_max_size[116] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_9_\": " << stream_max_size[117] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_10_\": " << stream_max_size[118] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_11_\": " << stream_max_size[119] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_12_\": " << stream_max_size[120] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_13_\": " << stream_max_size[121] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_14_\": " << stream_max_size[122] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_15_\": " << stream_max_size[123] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_16_\": " << stream_max_size[124] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_17_\": " << stream_max_size[125] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_0_\": " << stream_max_size[126] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_1_\": " << stream_max_size[127] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_2_\": " << stream_max_size[128] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_3_\": " << stream_max_size[129] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_4_\": " << stream_max_size[130] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_5_\": " << stream_max_size[131] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_6_\": " << stream_max_size[132] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_7_\": " << stream_max_size[133] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_8_\": " << stream_max_size[134] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_9_\": " << stream_max_size[135] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_10_\": " << stream_max_size[136] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_11_\": " << stream_max_size[137] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_12_\": " << stream_max_size[138] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_13_\": " << stream_max_size[139] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_14_\": " << stream_max_size[140] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_15_\": " << stream_max_size[141] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_16_\": " << stream_max_size[142] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_17_\": " << stream_max_size[143] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[144] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[145] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[146] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[147] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[148] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[149] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[150] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[151] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[152] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[153] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[154] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[155] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[156] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_13_\": " << stream_max_size[157] << ",\n";
    report_file << "		\"Quant_26_out0_stream_0_\": " << stream_max_size[158] << ",\n";
    report_file << "		\"Quant_26_out0_stream_1_\": " << stream_max_size[159] << ",\n";
    report_file << "		\"Quant_26_out0_stream_2_\": " << stream_max_size[160] << ",\n";
    report_file << "		\"Quant_26_out0_stream_3_\": " << stream_max_size[161] << ",\n";
    report_file << "		\"Quant_26_out0_bww_stream_0_\": " << stream_max_size[162] << ",\n";
    report_file << "		\"Quant_26_out0_bww_stream_1_\": " << stream_max_size[163] << ",\n";
    report_file << "		\"Quant_27_out0_stream_0_\": " << stream_max_size[164] << ",\n";
    report_file << "		\"Quant_27_out0_stream_1_\": " << stream_max_size[165] << ",\n";
    report_file << "		\"Quant_28_out0_stream_0_\": " << stream_max_size[166] << ",\n";
    report_file << "		\"Quant_28_out0_stream_1_\": " << stream_max_size[167] << ",\n";
    report_file << "		\"Quant_29_out0_stream_0_\": " << stream_max_size[168] << ",\n";
    report_file << "		\"Quant_29_out0_stream_1_\": " << stream_max_size[169] << ",\n";
    report_file << "		\"Quant_28_out0_bww_stream_0_\": " << stream_max_size[170] << ",\n";
    report_file << "		\"node_StreamingConv_8_window_stream_0_\": " << stream_max_size[171] << ",\n";
    report_file << "		\"node_StreamingConv_8_window_stream_1_\": " << stream_max_size[172] << ",\n";
    report_file << "		\"node_StreamingConv_8_window_stream_2_\": " << stream_max_size[173] << ",\n";
    report_file << "		\"node_StreamingConv_8_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[174] << ",\n";
    report_file << "		\"Quant_30_out0_stream_0_\": " << stream_max_size[175] << ",\n";
    report_file << "		\"Quant_30_out0_stream_1_\": " << stream_max_size[176] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_0_\": " << stream_max_size[177] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_1_\": " << stream_max_size[178] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_2_\": " << stream_max_size[179] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_3_\": " << stream_max_size[180] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_4_\": " << stream_max_size[181] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_5_\": " << stream_max_size[182] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_6_\": " << stream_max_size[183] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_7_\": " << stream_max_size[184] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_8_\": " << stream_max_size[185] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_0_\": " << stream_max_size[186] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_1_\": " << stream_max_size[187] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_2_\": " << stream_max_size[188] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_3_\": " << stream_max_size[189] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_4_\": " << stream_max_size[190] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_5_\": " << stream_max_size[191] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_6_\": " << stream_max_size[192] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_7_\": " << stream_max_size[193] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_8_\": " << stream_max_size[194] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[195] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[196] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[197] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[198] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[199] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[200] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[201] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[202] << ",\n";
    report_file << "		\"Quant_31_out0_stream_0_\": " << stream_max_size[203] << ",\n";
    report_file << "		\"Quant_31_out0_bww_stream_0_\": " << stream_max_size[204] << ",\n";
    report_file << "		\"Quant_31_out0_bww_stream_1_\": " << stream_max_size[205] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_0_\": " << stream_max_size[206] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_1_\": " << stream_max_size[207] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_2_\": " << stream_max_size[208] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_3_\": " << stream_max_size[209] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_4_\": " << stream_max_size[210] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_5_\": " << stream_max_size[211] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_6_\": " << stream_max_size[212] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_7_\": " << stream_max_size[213] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_8_\": " << stream_max_size[214] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_9_\": " << stream_max_size[215] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_10_\": " << stream_max_size[216] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_11_\": " << stream_max_size[217] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_0_\": " << stream_max_size[218] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_1_\": " << stream_max_size[219] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_2_\": " << stream_max_size[220] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_3_\": " << stream_max_size[221] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_4_\": " << stream_max_size[222] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_5_\": " << stream_max_size[223] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_6_\": " << stream_max_size[224] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_7_\": " << stream_max_size[225] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_8_\": " << stream_max_size[226] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_9_\": " << stream_max_size[227] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_10_\": " << stream_max_size[228] << ",\n";
    report_file << "		\"node_StreamingConv_10_window_stream_prepad_11_\": " << stream_max_size[229] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[230] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[231] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[232] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[233] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[234] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[235] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[236] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[237] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[238] << ",\n";
    report_file << "		\"node_StreamingConv_10_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[239] << ",\n";
    report_file << "		\"Quant_32_out0_stream_0_\": " << stream_max_size[240] << ",\n";
    report_file << "		\"Quant_32_out0_stream_1_\": " << stream_max_size[241] << ",\n";
    report_file << "		\"Quant_33_out0_stream_0_\": " << stream_max_size[242] << ",\n";
    report_file << "		\"Quant_33_out0_stream_1_\": " << stream_max_size[243] << ",\n";
    report_file << "		\"Quant_34_out0_stream_0_\": " << stream_max_size[244] << ",\n";
    report_file << "		\"Quant_34_out0_stream_1_\": " << stream_max_size[245] << ",\n";
    report_file << "		\"Quant_35_out0_stream_0_\": " << stream_max_size[246] << ",\n";
    report_file << "		\"Quant_35_out0_stream_1_\": " << stream_max_size[247] << ",\n";
    report_file << "		\"Quant_34_out0_bww_stream_0_\": " << stream_max_size[248] << ",\n";
    report_file << "		\"Quant_35_out0_bww_stream_0_\": " << stream_max_size[249] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_0_\": " << stream_max_size[250] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_1_\": " << stream_max_size[251] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_2_\": " << stream_max_size[252] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_3_\": " << stream_max_size[253] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_4_\": " << stream_max_size[254] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_5_\": " << stream_max_size[255] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_6_\": " << stream_max_size[256] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_7_\": " << stream_max_size[257] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_8_\": " << stream_max_size[258] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_0_\": " << stream_max_size[259] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_1_\": " << stream_max_size[260] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_2_\": " << stream_max_size[261] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_3_\": " << stream_max_size[262] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_4_\": " << stream_max_size[263] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_5_\": " << stream_max_size[264] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_6_\": " << stream_max_size[265] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_7_\": " << stream_max_size[266] << ",\n";
    report_file << "		\"node_StreamingConv_13_window_stream_prepad_8_\": " << stream_max_size[267] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[268] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[269] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[270] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[271] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[272] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[273] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[274] << ",\n";
    report_file << "		\"node_StreamingConv_13_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[275] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_0_\": " << stream_max_size[276] << ",\n";
    report_file << "		\"Quant_37_out0_stream_0_\": " << stream_max_size[277] << ",\n";
    report_file << "		\"Quant_36_out0_stream_0_\": " << stream_max_size[278] << ",\n";
    report_file << "		\"Quant_37_out0_bwch_stream_0_\": " << stream_max_size[279] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_0_\": " << stream_max_size[280] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_1_\": " << stream_max_size[281] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_2_\": " << stream_max_size[282] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_3_\": " << stream_max_size[283] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_4_\": " << stream_max_size[284] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_5_\": " << stream_max_size[285] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_6_\": " << stream_max_size[286] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_7_\": " << stream_max_size[287] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_8_\": " << stream_max_size[288] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_0_\": " << stream_max_size[289] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_1_\": " << stream_max_size[290] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_2_\": " << stream_max_size[291] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_3_\": " << stream_max_size[292] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_4_\": " << stream_max_size[293] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_5_\": " << stream_max_size[294] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_6_\": " << stream_max_size[295] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_7_\": " << stream_max_size[296] << ",\n";
    report_file << "		\"node_StreamingConv_16_window_stream_prepad_8_\": " << stream_max_size[297] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[298] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[299] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[300] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[301] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[302] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[303] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[304] << ",\n";
    report_file << "		\"node_StreamingConv_16_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[305] << ",\n";
    report_file << "		\"Quant_38_out0_stream_0_\": " << stream_max_size[306] << ",\n";
    report_file << "		\"Quant_38_out0_bwch_stream_0_\": " << stream_max_size[307] << ",\n";
    report_file << "		\"Quant_39_out0_stream_0_\": " << stream_max_size[308] << ",\n";
    report_file << "		\"Quant_39_out0_bwch_stream_0_\": " << stream_max_size[309] << ",\n";
    report_file << "		\"Quant_40_out0_stream_0_\": " << stream_max_size[310] << ",\n";
    report_file << "		\"Quant_41_out0_stream_0_\": " << stream_max_size[311] << "\n";
    report_file << "	},\n";
    report_file << "	\"Simulation cycles\": " << clock_cycle << ",\n";
    report_file << "	\"II\": " << actual_II << "\n";
    report_file << "}\n";
    report_file.close();
}