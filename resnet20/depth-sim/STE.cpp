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
#include <unordered_map>
void resnet20(void)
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
        1,  // OUT_W_PAR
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
        2,  // POS_W
        1,  // W_PAR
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
        1,  // POS_W
        1,  // W_PAR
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
        0,  // POS_W
        1,  // W_PAR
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
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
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
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_4;
    node_StreamingConv_0_streaming_linebuffer_pixel_4.step_init(1);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_5;
    node_StreamingConv_0_streaming_linebuffer_pixel_5.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_6;
    node_StreamingConv_0_streaming_linebuffer_pixel_6.step_init(2);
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
        1,  // W_PAR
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
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_8;
    node_StreamingConv_0_streaming_linebuffer_pixel_8.step_init(1);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pad;
    node_StreamingConv_0_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_0_weights[24][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=2 complete
    ap_int<16> node_StreamingConv_0_biases[8][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=2 complete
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
        ReLU<ap_int<22>>,  // Activation
        DequantQuantPo2<6, ap_int<22>, ap_int<8>>,  // Quantizer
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
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_0;
    node_StreamingConv_0.step_init(12);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_0;
    TensorDuplicator_0.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_2;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_2.step_init(2);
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
        1,  // W_PAR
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
        1,  // POS_W
        1,  // W_PAR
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
        0,  // POS_W
        1,  // W_PAR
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
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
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
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_4;
    node_StreamingConv_2_streaming_linebuffer_pixel_4.step_init(1);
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
        1,  // W_PAR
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
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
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
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_7;
    node_StreamingConv_2_streaming_linebuffer_pixel_7.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_8;
    node_StreamingConv_2_streaming_linebuffer_pixel_8.step_init(1);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pad;
    node_StreamingConv_2_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_2_weights[64][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=2 complete
    ap_int<16> node_StreamingConv_2_biases[4][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 4>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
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
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_2;
    node_StreamingConv_2.step_init(12);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_2_node_StreamingConv_4;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_2_node_StreamingConv_4.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_2_node_StreamingConv_4;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_2_node_StreamingConv_4.step_init(2);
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
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingAdd_5;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingAdd_5.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_5;
    node_StreamingAdd_5.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_1;
    TensorDuplicator_1.step_init(1);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_7;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_7.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_0;
    node_StreamingConv_7_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_1;
    node_StreamingConv_7_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_2;
    node_StreamingConv_7_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_3;
    node_StreamingConv_7_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_4;
    node_StreamingConv_7_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_5;
    node_StreamingConv_7_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_6;
    node_StreamingConv_7_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_7;
    node_StreamingConv_7_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_8;
    node_StreamingConv_7_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_9;
    node_StreamingConv_7_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_10;
    node_StreamingConv_7_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_11;
    node_StreamingConv_7_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pad;
    node_StreamingConv_7_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_7_weights[128][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=2 complete
    ap_int<16> node_StreamingConv_7_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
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
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_7;
    node_StreamingConv_7.step_init(13);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_7_node_StreamingConv_9;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_7_node_StreamingConv_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_0;
    node_StreamingConv_9_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_1;
    node_StreamingConv_9_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_2;
    node_StreamingConv_9_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_3;
    node_StreamingConv_9_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_4;
    node_StreamingConv_9_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_5;
    node_StreamingConv_9_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_6;
    node_StreamingConv_9_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_7;
    node_StreamingConv_9_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_8;
    node_StreamingConv_9_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_9;
    node_StreamingConv_9_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_10;
    node_StreamingConv_9_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pixel_11;
    node_StreamingConv_9_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_9_streaming_linebuffer_pad;
    node_StreamingConv_9_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_9_weights[128][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=2 complete
    ap_int<16> node_StreamingConv_9_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        DequantQuantEqual<ap_int<25>>,  // Activation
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
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_9;
    node_StreamingConv_9.step_init(15);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_9_node_StreamingAdd_10;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_9_node_StreamingAdd_10.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_9_node_StreamingAdd_10;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_9_node_StreamingAdd_10.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_10;
    node_StreamingAdd_10.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_2;
    TensorDuplicator_2.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_2_node_StreamingConv_12;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_2_node_StreamingConv_12.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_0;
    node_StreamingConv_12_streaming_linebuffer_pixel_0.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_1;
    node_StreamingConv_12_streaming_linebuffer_pixel_1.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_2;
    node_StreamingConv_12_streaming_linebuffer_pixel_2.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_3;
    node_StreamingConv_12_streaming_linebuffer_pixel_3.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_4;
    node_StreamingConv_12_streaming_linebuffer_pixel_4.step_init(1);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_5;
    node_StreamingConv_12_streaming_linebuffer_pixel_5.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_6;
    node_StreamingConv_12_streaming_linebuffer_pixel_6.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_7;
    node_StreamingConv_12_streaming_linebuffer_pixel_7.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pixel_8;
    node_StreamingConv_12_streaming_linebuffer_pixel_8.step_init(1);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_12_streaming_linebuffer_pad;
    node_StreamingConv_12_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_12_weights[64][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_weights dim=2 complete
    ap_int<16> node_StreamingConv_12_biases[4][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 4>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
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
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_12;
    node_StreamingConv_12.step_init(12);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_12_node_StreamingConv_14;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_12_node_StreamingConv_14.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_12_node_StreamingConv_14;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_12_node_StreamingConv_14.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_0;
    node_StreamingConv_14_streaming_linebuffer_pixel_0.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_1;
    node_StreamingConv_14_streaming_linebuffer_pixel_1.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_2;
    node_StreamingConv_14_streaming_linebuffer_pixel_2.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_3;
    node_StreamingConv_14_streaming_linebuffer_pixel_3.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_4;
    node_StreamingConv_14_streaming_linebuffer_pixel_4.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_5;
    node_StreamingConv_14_streaming_linebuffer_pixel_5.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_8;
    node_StreamingConv_14_streaming_linebuffer_pixel_8.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_9;
    node_StreamingConv_14_streaming_linebuffer_pixel_9.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_6;
    node_StreamingConv_14_streaming_linebuffer_pixel_6.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_7;
    node_StreamingConv_14_streaming_linebuffer_pixel_7.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_14;
    node_StreamingConv_14_streaming_linebuffer_pixel_14.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_15;
    node_StreamingConv_14_streaming_linebuffer_pixel_15.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_10;
    node_StreamingConv_14_streaming_linebuffer_pixel_10.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_11;
    node_StreamingConv_14_streaming_linebuffer_pixel_11.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_12;
    node_StreamingConv_14_streaming_linebuffer_pixel_12.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_13;
    node_StreamingConv_14_streaming_linebuffer_pixel_13.step_init(2);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_16;
    node_StreamingConv_14_streaming_linebuffer_pixel_16.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pixel_17;
    node_StreamingConv_14_streaming_linebuffer_pixel_17.step_init(1);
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
    > node_StreamingConv_14_streaming_linebuffer_pad;
    node_StreamingConv_14_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_14_weights[256][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=2 complete
    ap_int<16> node_StreamingConv_14_biases[16][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=2 complete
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
    > node_StreamingConv_14;
    node_StreamingConv_14.step_init(13);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_14_node_StreamingAdd_15;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_14_node_StreamingAdd_15.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_14_node_StreamingAdd_15;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_14_node_StreamingAdd_15.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_15;
    node_StreamingAdd_15.step_init(3);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_3;
    TensorDuplicator_3.step_init(1);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_17;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_17.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_18;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_18.step_init(2);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_17;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_17.step_init(2);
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_0;
    node_StreamingConv_18_streaming_linebuffer_pixel_0.step_init(1);
    ap_int<8> node_StreamingConv_18_weights[256][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=2 complete
    ap_int<16> node_StreamingConv_18_biases[16][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<21>,  // TAcc
        DequantQuantEqual<ap_int<21>>,  // Activation
        DequantQuantPo2<6, ap_int<21>, ap_int<8>>,  // Quantizer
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
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_18;
    node_StreamingConv_18.step_init(10);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_0;
    node_StreamingConv_17_streaming_linebuffer_pixel_0.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_1;
    node_StreamingConv_17_streaming_linebuffer_pixel_1.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_2;
    node_StreamingConv_17_streaming_linebuffer_pixel_2.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_3;
    node_StreamingConv_17_streaming_linebuffer_pixel_3.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_4;
    node_StreamingConv_17_streaming_linebuffer_pixel_4.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_6;
    node_StreamingConv_17_streaming_linebuffer_pixel_6.step_init(2);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_5;
    node_StreamingConv_17_streaming_linebuffer_pixel_5.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_8;
    node_StreamingConv_17_streaming_linebuffer_pixel_8.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_7;
    node_StreamingConv_17_streaming_linebuffer_pixel_7.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_11;
    node_StreamingConv_17_streaming_linebuffer_pixel_11.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_9;
    node_StreamingConv_17_streaming_linebuffer_pixel_9.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_13;
    node_StreamingConv_17_streaming_linebuffer_pixel_13.step_init(1);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_10;
    node_StreamingConv_17_streaming_linebuffer_pixel_10.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_12;
    node_StreamingConv_17_streaming_linebuffer_pixel_12.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pixel_14;
    node_StreamingConv_17_streaming_linebuffer_pixel_14.step_init(1);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_17_streaming_linebuffer_pad;
    node_StreamingConv_17_streaming_linebuffer_pad.step_init(3);
    ap_int<8> node_StreamingConv_17_weights[512][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_weights dim=2 complete
    ap_int<16> node_StreamingConv_17_biases[32][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_biases dim=2 complete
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
        DequantQuantPo2<9, ap_int<25>, ap_int<8>>,  // Quantizer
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
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_17;
    node_StreamingConv_17.step_init(12);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_17_node_StreamingConv_20;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_17_node_StreamingConv_20.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_0;
    node_StreamingConv_20_streaming_linebuffer_pixel_0.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_1;
    node_StreamingConv_20_streaming_linebuffer_pixel_1.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_2;
    node_StreamingConv_20_streaming_linebuffer_pixel_2.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_3;
    node_StreamingConv_20_streaming_linebuffer_pixel_3.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_4;
    node_StreamingConv_20_streaming_linebuffer_pixel_4.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_5;
    node_StreamingConv_20_streaming_linebuffer_pixel_5.step_init(1);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_6;
    node_StreamingConv_20_streaming_linebuffer_pixel_6.step_init(1);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_7;
    node_StreamingConv_20_streaming_linebuffer_pixel_7.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_8;
    node_StreamingConv_20_streaming_linebuffer_pixel_8.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_9;
    node_StreamingConv_20_streaming_linebuffer_pixel_9.step_init(2);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_10;
    node_StreamingConv_20_streaming_linebuffer_pixel_10.step_init(1);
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
    > node_StreamingConv_20_streaming_linebuffer_pixel_11;
    node_StreamingConv_20_streaming_linebuffer_pixel_11.step_init(1);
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
    > node_StreamingConv_20_streaming_linebuffer_pad;
    node_StreamingConv_20_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_20_weights[512][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=2 complete
    ap_int<16> node_StreamingConv_20_biases[32][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=2 complete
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
        DequantQuantPo2<7, ap_int<26>, ap_int<8>>,  // Quantizer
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
    > node_StreamingConv_20;
    node_StreamingConv_20.step_init(15);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_20_node_StreamingAdd_21;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_20_node_StreamingAdd_21.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_20_node_StreamingAdd_21;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_20_node_StreamingAdd_21.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_21;
    node_StreamingAdd_21.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_4;
    TensorDuplicator_4.step_init(1);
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
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_4_node_StreamingConv_23;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_4_node_StreamingConv_23.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_23;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_23.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_0;
    node_StreamingConv_23_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_1;
    node_StreamingConv_23_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_2;
    node_StreamingConv_23_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_3;
    node_StreamingConv_23_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_4;
    node_StreamingConv_23_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_5;
    node_StreamingConv_23_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_6;
    node_StreamingConv_23_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_7;
    node_StreamingConv_23_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_8;
    node_StreamingConv_23_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_9;
    node_StreamingConv_23_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_10;
    node_StreamingConv_23_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pixel_11;
    node_StreamingConv_23_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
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
        1  // CH_PAR
    > node_StreamingConv_23_streaming_linebuffer_pad;
    node_StreamingConv_23_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_23_weights[512][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_weights dim=2 complete
    ap_int<16> node_StreamingConv_23_biases[16][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_biases dim=2 complete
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
        32,  // OUT_CH
        32,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_23;
    node_StreamingConv_23.step_init(12);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_23_node_StreamingConv_25;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_23_node_StreamingConv_25.step_init(2);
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
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_23_node_StreamingConv_25;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_23_node_StreamingConv_25.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_0;
    node_StreamingConv_25_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_1;
    node_StreamingConv_25_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_2;
    node_StreamingConv_25_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_3;
    node_StreamingConv_25_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_4;
    node_StreamingConv_25_streaming_linebuffer_pixel_4.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_5;
    node_StreamingConv_25_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_6;
    node_StreamingConv_25_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_7;
    node_StreamingConv_25_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pixel_8;
    node_StreamingConv_25_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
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
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_25_streaming_linebuffer_pad;
    node_StreamingConv_25_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_25_weights[256][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=2 complete
    ap_int<16> node_StreamingConv_25_biases[8][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 4>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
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
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_25;
    node_StreamingConv_25.step_init(13);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingAdd_26;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingAdd_26.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_26;
    node_StreamingAdd_26.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_5;
    TensorDuplicator_5.step_init(1);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_0;
    node_StreamingConv_28_streaming_linebuffer_pixel_0.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_1;
    node_StreamingConv_28_streaming_linebuffer_pixel_1.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_2;
    node_StreamingConv_28_streaming_linebuffer_pixel_2.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_3;
    node_StreamingConv_28_streaming_linebuffer_pixel_3.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_4;
    node_StreamingConv_28_streaming_linebuffer_pixel_4.step_init(1);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_5;
    node_StreamingConv_28_streaming_linebuffer_pixel_5.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_6;
    node_StreamingConv_28_streaming_linebuffer_pixel_6.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_7;
    node_StreamingConv_28_streaming_linebuffer_pixel_7.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_8;
    node_StreamingConv_28_streaming_linebuffer_pixel_8.step_init(1);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pad;
    node_StreamingConv_28_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_28_weights[256][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=2 complete
    ap_int<16> node_StreamingConv_28_biases[16][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        ReLU<ap_int<26>>,  // Activation
        DequantQuantPo2<9, ap_int<26>, ap_int<8>>,  // Quantizer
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
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_28;
    node_StreamingConv_28.step_init(13);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_0;
    node_StreamingConv_30_streaming_linebuffer_pixel_0.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_1;
    node_StreamingConv_30_streaming_linebuffer_pixel_1.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_2;
    node_StreamingConv_30_streaming_linebuffer_pixel_2.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_3;
    node_StreamingConv_30_streaming_linebuffer_pixel_3.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_4;
    node_StreamingConv_30_streaming_linebuffer_pixel_4.step_init(1);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_5;
    node_StreamingConv_30_streaming_linebuffer_pixel_5.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_6;
    node_StreamingConv_30_streaming_linebuffer_pixel_6.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_7;
    node_StreamingConv_30_streaming_linebuffer_pixel_7.step_init(2);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_8;
    node_StreamingConv_30_streaming_linebuffer_pixel_8.step_init(1);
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
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pad;
    node_StreamingConv_30_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_30_weights[256][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=2 complete
    ap_int<16> node_StreamingConv_30_biases[16][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        DequantQuantEqual<ap_int<26>>,  // Activation
        DequantQuantPo2<7, ap_int<26>, ap_int<8>>,  // Quantizer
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
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_30;
    node_StreamingConv_30.step_init(15);
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_31;
    node_StreamingAdd_31.step_init(3);
    TensorDuplicator <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_6;
    TensorDuplicator_6.step_init(1);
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
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_33;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_33.step_init(1);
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
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_34;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_34.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_33;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_33.step_init(2);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_34;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_34.step_init(2);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_0;
    node_StreamingConv_33_streaming_linebuffer_pixel_0.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_1;
    node_StreamingConv_33_streaming_linebuffer_pixel_1.step_init(2);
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
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_34_streaming_linebuffer_pixel_0;
    node_StreamingConv_34_streaming_linebuffer_pixel_0.step_init(2);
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
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_34_streaming_linebuffer_pixel_1;
    node_StreamingConv_34_streaming_linebuffer_pixel_1.step_init(1);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_2;
    node_StreamingConv_33_streaming_linebuffer_pixel_2.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_3;
    node_StreamingConv_33_streaming_linebuffer_pixel_3.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_34_streaming_linebuffer_pixel_2;
    node_StreamingConv_34_streaming_linebuffer_pixel_2.step_init(1);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_4;
    node_StreamingConv_33_streaming_linebuffer_pixel_4.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_6;
    node_StreamingConv_33_streaming_linebuffer_pixel_6.step_init(2);
    ap_int<8> node_StreamingConv_34_weights[2048][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_weights dim=2 complete
    ap_int<16> node_StreamingConv_34_biases[64][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_biases dim=2 complete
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
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_34;
    node_StreamingConv_34.step_init(10);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_5;
    node_StreamingConv_33_streaming_linebuffer_pixel_5.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_8;
    node_StreamingConv_33_streaming_linebuffer_pixel_8.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_7;
    node_StreamingConv_33_streaming_linebuffer_pixel_7.step_init(2);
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_11;
    node_StreamingConv_33_streaming_linebuffer_pixel_11.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_9;
    node_StreamingConv_33_streaming_linebuffer_pixel_9.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_13;
    node_StreamingConv_33_streaming_linebuffer_pixel_13.step_init(1);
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_10;
    node_StreamingConv_33_streaming_linebuffer_pixel_10.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_12;
    node_StreamingConv_33_streaming_linebuffer_pixel_12.step_init(2);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pixel_14;
    node_StreamingConv_33_streaming_linebuffer_pixel_14.step_init(1);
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_33_streaming_linebuffer_pad;
    node_StreamingConv_33_streaming_linebuffer_pad.step_init(3);
    ap_int<8> node_StreamingConv_33_weights[2048][1][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=2 complete
    ap_int<16> node_StreamingConv_33_biases[64][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        ReLU<ap_int<26>>,  // Activation
        DequantQuantPo2<8, ap_int<26>, ap_int<8>>,  // Quantizer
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
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_33;
    node_StreamingConv_33.step_init(12);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_33_node_StreamingConv_36;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_33_node_StreamingConv_36.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingConv_36;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingConv_36.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_0;
    node_StreamingConv_36_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_1;
    node_StreamingConv_36_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_2;
    node_StreamingConv_36_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_3;
    node_StreamingConv_36_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_4;
    node_StreamingConv_36_streaming_linebuffer_pixel_4.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_5;
    node_StreamingConv_36_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_6;
    node_StreamingConv_36_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_7;
    node_StreamingConv_36_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pixel_8;
    node_StreamingConv_36_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_36_streaming_linebuffer_pad;
    node_StreamingConv_36_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_36_weights[1024][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_weights dim=2 complete
    ap_int<16> node_StreamingConv_36_biases[32][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<27>,  // TAcc
        DequantQuantEqual<ap_int<27>>,  // Activation
        DequantQuantPo2<8, ap_int<27>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_36;
    node_StreamingConv_36.step_init(15);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_36_node_StreamingAdd_37;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_36_node_StreamingAdd_37.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_36_node_StreamingAdd_37;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_36_node_StreamingAdd_37.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_37;
    node_StreamingAdd_37.step_init(2);
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_7;
    TensorDuplicator_7.step_init(1);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_39;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_39.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_0;
    node_StreamingConv_39_streaming_linebuffer_pixel_0.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_1;
    node_StreamingConv_39_streaming_linebuffer_pixel_1.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_2;
    node_StreamingConv_39_streaming_linebuffer_pixel_2.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_3;
    node_StreamingConv_39_streaming_linebuffer_pixel_3.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_4;
    node_StreamingConv_39_streaming_linebuffer_pixel_4.step_init(1);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_5;
    node_StreamingConv_39_streaming_linebuffer_pixel_5.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_6;
    node_StreamingConv_39_streaming_linebuffer_pixel_6.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_7;
    node_StreamingConv_39_streaming_linebuffer_pixel_7.step_init(2);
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
    > node_StreamingConv_39_streaming_linebuffer_pixel_8;
    node_StreamingConv_39_streaming_linebuffer_pixel_8.step_init(1);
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
    > node_StreamingConv_39_streaming_linebuffer_pad;
    node_StreamingConv_39_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_39_weights[1024][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_weights dim=2 complete
    ap_int<16> node_StreamingConv_39_biases[16][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_biases dim=2 complete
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
        ReLU<ap_int<27>>,  // Activation
        DequantQuantPo2<8, ap_int<27>, ap_int<8>>,  // Quantizer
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
    > node_StreamingConv_39;
    node_StreamingConv_39.step_init(12);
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
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_39_node_StreamingConv_41;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_39_node_StreamingConv_41.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_0;
    node_StreamingConv_41_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_1;
    node_StreamingConv_41_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_2;
    node_StreamingConv_41_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_3;
    node_StreamingConv_41_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_4;
    node_StreamingConv_41_streaming_linebuffer_pixel_4.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_5;
    node_StreamingConv_41_streaming_linebuffer_pixel_5.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_6;
    node_StreamingConv_41_streaming_linebuffer_pixel_6.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_7;
    node_StreamingConv_41_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pixel_8;
    node_StreamingConv_41_streaming_linebuffer_pixel_8.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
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
        2  // CH_PAR
    > node_StreamingConv_41_streaming_linebuffer_pad;
    node_StreamingConv_41_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_41_weights[1024][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_weights dim=2 complete
    ap_int<16> node_StreamingConv_41_biases[32][2][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<27>,  // TAcc
        DequantQuantEqual<ap_int<27>>,  // Activation
        DequantQuantPo2<8, ap_int<27>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_41;
    node_StreamingConv_41.step_init(15);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_41_node_StreamingAdd_42;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_41_node_StreamingAdd_42.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_41_node_StreamingAdd_42;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_41_node_StreamingAdd_42.step_init(2);
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_42;
    node_StreamingAdd_42.step_init(3);
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_8;
    TensorDuplicator_8.step_init(1);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_8_node_StreamingConv_44;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_8_node_StreamingConv_44.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_0;
    node_StreamingConv_44_streaming_linebuffer_pixel_0.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_1;
    node_StreamingConv_44_streaming_linebuffer_pixel_1.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_2;
    node_StreamingConv_44_streaming_linebuffer_pixel_2.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_3;
    node_StreamingConv_44_streaming_linebuffer_pixel_3.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_4;
    node_StreamingConv_44_streaming_linebuffer_pixel_4.step_init(1);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_5;
    node_StreamingConv_44_streaming_linebuffer_pixel_5.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_6;
    node_StreamingConv_44_streaming_linebuffer_pixel_6.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_7;
    node_StreamingConv_44_streaming_linebuffer_pixel_7.step_init(2);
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
    > node_StreamingConv_44_streaming_linebuffer_pixel_8;
    node_StreamingConv_44_streaming_linebuffer_pixel_8.step_init(1);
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
    > node_StreamingConv_44_streaming_linebuffer_pad;
    node_StreamingConv_44_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_44_weights[1024][4][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=2 complete
    ap_int<16> node_StreamingConv_44_biases[16][4][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=2 complete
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
        ReLU<ap_int<27>>,  // Activation
        DequantQuantPo2<8, ap_int<27>, ap_int<8>>,  // Quantizer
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
    > node_StreamingConv_44;
    node_StreamingConv_44.step_init(12);
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingConv_46;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingConv_46.step_init(1);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingConv_46;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingConv_46.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_0;
    node_StreamingConv_46_streaming_linebuffer_pixel_0.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_1;
    node_StreamingConv_46_streaming_linebuffer_pixel_1.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_2;
    node_StreamingConv_46_streaming_linebuffer_pixel_2.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_3;
    node_StreamingConv_46_streaming_linebuffer_pixel_3.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_4;
    node_StreamingConv_46_streaming_linebuffer_pixel_4.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_5;
    node_StreamingConv_46_streaming_linebuffer_pixel_5.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_6;
    node_StreamingConv_46_streaming_linebuffer_pixel_6.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_7;
    node_StreamingConv_46_streaming_linebuffer_pixel_7.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_8;
    node_StreamingConv_46_streaming_linebuffer_pixel_8.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_9;
    node_StreamingConv_46_streaming_linebuffer_pixel_9.step_init(2);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_10;
    node_StreamingConv_46_streaming_linebuffer_pixel_10.step_init(1);
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pixel_11;
    node_StreamingConv_46_streaming_linebuffer_pixel_11.step_init(1);
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_46_streaming_linebuffer_pad;
    node_StreamingConv_46_streaming_linebuffer_pad.step_init(2);
    ap_int<8> node_StreamingConv_46_weights[2048][2][9];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_weights dim=2 complete
    ap_int<16> node_StreamingConv_46_biases[64][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<27>,  // TAcc
        DequantQuantEqual<ap_int<27>>,  // Activation
        DequantQuantPo2<8, ap_int<27>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_46;
    node_StreamingConv_46.step_init(15);
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_47;
    node_StreamingAdd_47.step_init(2);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49;
    BandwidthAdjustIncreaseChannels_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49.step_init(2);
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 32>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        32,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49;
    BandwidthAdjustDecreaseStreams_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49.step_init(2);
    StreamingGlobalAveragePool <
        std::array<ap_int<8>, 32>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<14>,  // TAcc
        ap_uint<7>,  // TDiv
        DequantQuantPo2<-1, ap_int<14>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // OUT_CH
        32  // OUT_CH_PAR
    > node_StreamingGlobalMaxPool_49;
    node_StreamingGlobalMaxPool_49.step_init(3);
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 32>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        1,  // IN_HEIGHT
        1,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        32,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingGlobalMaxPool_49_node_StreamingConv_50;
    BandwidthAdjustDecreaseChannels_node_StreamingGlobalMaxPool_49_node_StreamingConv_50.step_init(2);
    ap_int<8> node_StreamingConv_50_weights[640][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=2 complete
    ap_int<16> node_StreamingConv_50_biases[10][1][1];
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=2 complete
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
    > node_StreamingConv_50;
    node_StreamingConv_50.step_init(10);
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 10>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        1,  // IN_HEIGHT
        1,  // IN_WIDTH
        10,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        10  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_50_StreamToNHWC_0;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_50_StreamToNHWC_0.step_init(2);
    StreamToNHWC <
        std::array<ap_int<8>, 10>,  // TInputStruct
        ap_int<8>,  // TInput
        ap_axiu<128, 0, 0, 0>,  // TOutputStruct
        ap_uint<128>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // DATA_PER_WORD
        1,  // HEIGHT
        1,  // WIDTH
        10,  // CH
        1,  // IN_W_PAR
        10  // IN_CH_PAR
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
    hls::stream<std::array<ap_int<8>, 3>> Quant_45_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_45_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_45_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_46_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_47_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_48_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_47_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_49_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 4>> Quant_49_out0_bww_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_49_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream_prepad[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_streaming_linebuffer_buffer_stream[14];
    hls::stream<std::array<ap_int<8>, 1>> Quant_50_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 2>> Quant_50_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 2>> Quant_50_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_51_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_52_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_53_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_52_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_window_stream[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_54_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_54_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_window_stream[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_55_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_55_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_55_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_56_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_57_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_58_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_57_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_59_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 4>> Quant_59_out0_bww_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> Quant_59_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream_prepad[18];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_streaming_linebuffer_buffer_stream[14];
    hls::stream<std::array<ap_int<8>, 1>> Quant_60_out0_stream[4];
    hls::stream<std::array<ap_int<8>, 2>> Quant_60_out0_bwch_stream[4];
    hls::stream<std::array<ap_int<8>, 2>> Quant_60_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_61_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_62_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_63_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_62_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_63_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_62_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_18_window_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_64_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_window_stream[15];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_window_stream_prepad[15];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_streaming_linebuffer_buffer_stream[13];
    hls::stream<std::array<ap_int<8>, 1>> Quant_65_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_65_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_window_stream[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_66_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_66_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_66_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_67_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_68_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_69_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_68_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_68_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_window_stream[12];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 2>> Quant_70_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_70_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_70_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_71_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_71_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_72_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_73_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_74_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_window_stream[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_75_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_window_stream[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_76_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_77_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_78_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_79_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_78_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_79_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_78_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_79_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_window_stream[15];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_window_stream_prepad[15];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_streaming_linebuffer_buffer_stream[13];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_34_window_stream[3];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_34_streaming_linebuffer_buffer_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_81_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_80_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_81_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_81_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_window_stream[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_82_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_82_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_82_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_83_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_84_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_85_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_84_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_86_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_86_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_window_stream[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 2>> Quant_87_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 2>> Quant_87_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_87_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_88_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_89_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_90_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_89_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_window_stream[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_window_stream_prepad[9];
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_streaming_linebuffer_buffer_stream[8];
    hls::stream<std::array<ap_int<8>, 4>> Quant_91_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 4>> Quant_91_out0_bww_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> Quant_91_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_window_stream[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_window_stream_prepad[12];
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_streaming_linebuffer_buffer_stream[10];
    hls::stream<std::array<ap_int<8>, 1>> Quant_92_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 1>> Quant_93_out0_stream[2];
    hls::stream<std::array<ap_int<8>, 32>> Quant_93_out0_bwch_stream[2];
    hls::stream<std::array<ap_int<8>, 32>> Quant_93_out0_bww_stream[1];
    hls::stream<std::array<ap_int<8>, 32>> Quant_94_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_94_out0_bwch_stream[1];
    hls::stream<std::array<ap_int<8>, 1>> Quant_95_out0_stream[1];
    hls::stream<std::array<ap_int<8>, 10>> Quant_95_out0_bwch_stream[1];
    hls::stream<ap_axiu<128, 0, 0, 0>> global_out;
    hls::stream<ap_axiu<128, 0, 0, 0>> global_in;
    size_t stream_max_size[785] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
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
        actor_status = StreamToNHWC_0.step(Quant_95_out0_bwch_stream, global_out);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_50_StreamToNHWC_0.step(Quant_95_out0_stream, Quant_95_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_50.step(Quant_94_out0_bwch_stream, node_StreamingConv_50_weights, node_StreamingConv_50_biases, Quant_95_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingGlobalMaxPool_49_node_StreamingConv_50.step(Quant_94_out0_stream, Quant_94_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingGlobalMaxPool_49.step(Quant_93_out0_bww_stream, Quant_94_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49.step(Quant_93_out0_bwch_stream, Quant_93_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49.step(Quant_93_out0_stream, Quant_93_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_47.step(Quant_92_out0_stream, Quant_90_out0_stream, Quant_93_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46.step(node_StreamingConv_46_window_stream, node_StreamingConv_46_weights, node_StreamingConv_46_biases, Quant_92_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pad.step(node_StreamingConv_46_window_stream_prepad, node_StreamingConv_46_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_11.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[9], node_StreamingConv_46_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_10.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[8], node_StreamingConv_46_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_9.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[7], node_StreamingConv_46_window_stream_prepad[2], node_StreamingConv_46_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_8.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[6], node_StreamingConv_46_window_stream_prepad[3], node_StreamingConv_46_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_7.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[5], node_StreamingConv_46_window_stream_prepad[4], node_StreamingConv_46_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_6.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[4], node_StreamingConv_46_window_stream_prepad[5], node_StreamingConv_46_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_5.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[3], node_StreamingConv_46_window_stream_prepad[6], node_StreamingConv_46_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_4.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[2], node_StreamingConv_46_window_stream_prepad[7], node_StreamingConv_46_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_3.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[1], node_StreamingConv_46_window_stream_prepad[8], node_StreamingConv_46_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_2.step(node_StreamingConv_46_streaming_linebuffer_buffer_stream[0], node_StreamingConv_46_window_stream_prepad[9], node_StreamingConv_46_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_1.step(Quant_91_out0_bwch_stream[1], node_StreamingConv_46_window_stream_prepad[10], node_StreamingConv_46_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_46_streaming_linebuffer_pixel_0.step(Quant_91_out0_bwch_stream[0], node_StreamingConv_46_window_stream_prepad[11], node_StreamingConv_46_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingConv_46.step(Quant_91_out0_bww_stream, Quant_91_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingConv_46.step(Quant_91_out0_stream, Quant_91_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44.step(node_StreamingConv_44_window_stream, node_StreamingConv_44_weights, node_StreamingConv_44_biases, Quant_91_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pad.step(node_StreamingConv_44_window_stream_prepad, node_StreamingConv_44_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_8.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[7], node_StreamingConv_44_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_7.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[6], node_StreamingConv_44_window_stream_prepad[1], node_StreamingConv_44_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_6.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[5], node_StreamingConv_44_window_stream_prepad[2], node_StreamingConv_44_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_5.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[4], node_StreamingConv_44_window_stream_prepad[3], node_StreamingConv_44_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_4.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[3], node_StreamingConv_44_window_stream_prepad[4], node_StreamingConv_44_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_3.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[2], node_StreamingConv_44_window_stream_prepad[5], node_StreamingConv_44_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_2.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[1], node_StreamingConv_44_window_stream_prepad[6], node_StreamingConv_44_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_1.step(node_StreamingConv_44_streaming_linebuffer_buffer_stream[0], node_StreamingConv_44_window_stream_prepad[7], node_StreamingConv_44_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_44_streaming_linebuffer_pixel_0.step(Quant_89_out0_bww_stream[0], node_StreamingConv_44_window_stream_prepad[8], node_StreamingConv_44_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_TensorDuplicator_8_node_StreamingConv_44.step(Quant_89_out0_stream, Quant_89_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_8.step(Quant_88_out0_stream, Quant_89_out0_stream, Quant_90_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_42.step(Quant_87_out0_bwch_stream, Quant_85_out0_stream, Quant_88_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_41_node_StreamingAdd_42.step(Quant_87_out0_bww_stream, Quant_87_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_41_node_StreamingAdd_42.step(Quant_87_out0_stream, Quant_87_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41.step(node_StreamingConv_41_window_stream, node_StreamingConv_41_weights, node_StreamingConv_41_biases, Quant_87_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pad.step(node_StreamingConv_41_window_stream_prepad, node_StreamingConv_41_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_8.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[7], node_StreamingConv_41_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_7.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[6], node_StreamingConv_41_window_stream_prepad[1], node_StreamingConv_41_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_6.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[5], node_StreamingConv_41_window_stream_prepad[2], node_StreamingConv_41_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_5.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[4], node_StreamingConv_41_window_stream_prepad[3], node_StreamingConv_41_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_4.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[3], node_StreamingConv_41_window_stream_prepad[4], node_StreamingConv_41_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_3.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[2], node_StreamingConv_41_window_stream_prepad[5], node_StreamingConv_41_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_2.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[1], node_StreamingConv_41_window_stream_prepad[6], node_StreamingConv_41_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_1.step(node_StreamingConv_41_streaming_linebuffer_buffer_stream[0], node_StreamingConv_41_window_stream_prepad[7], node_StreamingConv_41_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_41_streaming_linebuffer_pixel_0.step(Quant_86_out0_bwch_stream[0], node_StreamingConv_41_window_stream_prepad[8], node_StreamingConv_41_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_39_node_StreamingConv_41.step(Quant_86_out0_stream, Quant_86_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39.step(node_StreamingConv_39_window_stream, node_StreamingConv_39_weights, node_StreamingConv_39_biases, Quant_86_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pad.step(node_StreamingConv_39_window_stream_prepad, node_StreamingConv_39_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_8.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[7], node_StreamingConv_39_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_7.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[6], node_StreamingConv_39_window_stream_prepad[1], node_StreamingConv_39_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_6.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[5], node_StreamingConv_39_window_stream_prepad[2], node_StreamingConv_39_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_5.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[4], node_StreamingConv_39_window_stream_prepad[3], node_StreamingConv_39_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_4.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[3], node_StreamingConv_39_window_stream_prepad[4], node_StreamingConv_39_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_3.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[2], node_StreamingConv_39_window_stream_prepad[5], node_StreamingConv_39_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_2.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[1], node_StreamingConv_39_window_stream_prepad[6], node_StreamingConv_39_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_1.step(node_StreamingConv_39_streaming_linebuffer_buffer_stream[0], node_StreamingConv_39_window_stream_prepad[7], node_StreamingConv_39_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_39_streaming_linebuffer_pixel_0.step(Quant_84_out0_bww_stream[0], node_StreamingConv_39_window_stream_prepad[8], node_StreamingConv_39_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_39.step(Quant_84_out0_stream, Quant_84_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_7.step(Quant_83_out0_stream, Quant_84_out0_stream, Quant_85_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_37.step(Quant_82_out0_bwch_stream, Quant_80_out0_stream, Quant_83_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_36_node_StreamingAdd_37.step(Quant_82_out0_bww_stream, Quant_82_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_36_node_StreamingAdd_37.step(Quant_82_out0_stream, Quant_82_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36.step(node_StreamingConv_36_window_stream, node_StreamingConv_36_weights, node_StreamingConv_36_biases, Quant_82_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pad.step(node_StreamingConv_36_window_stream_prepad, node_StreamingConv_36_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_8.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[7], node_StreamingConv_36_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_7.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[6], node_StreamingConv_36_window_stream_prepad[1], node_StreamingConv_36_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_6.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[5], node_StreamingConv_36_window_stream_prepad[2], node_StreamingConv_36_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_5.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[4], node_StreamingConv_36_window_stream_prepad[3], node_StreamingConv_36_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_4.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[3], node_StreamingConv_36_window_stream_prepad[4], node_StreamingConv_36_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_3.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[2], node_StreamingConv_36_window_stream_prepad[5], node_StreamingConv_36_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_2.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[1], node_StreamingConv_36_window_stream_prepad[6], node_StreamingConv_36_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_1.step(node_StreamingConv_36_streaming_linebuffer_buffer_stream[0], node_StreamingConv_36_window_stream_prepad[7], node_StreamingConv_36_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_36_streaming_linebuffer_pixel_0.step(Quant_81_out0_bww_stream[0], node_StreamingConv_36_window_stream_prepad[8], node_StreamingConv_36_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingConv_36.step(Quant_81_out0_bwch_stream, Quant_81_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_33_node_StreamingConv_36.step(Quant_81_out0_stream, Quant_81_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33.step(node_StreamingConv_33_window_stream, node_StreamingConv_33_weights, node_StreamingConv_33_biases, Quant_81_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pad.step(node_StreamingConv_33_window_stream_prepad, node_StreamingConv_33_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_14.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[12], node_StreamingConv_33_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_12.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[10], node_StreamingConv_33_window_stream_prepad[2], node_StreamingConv_33_streaming_linebuffer_buffer_stream[12]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_10.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[8], node_StreamingConv_33_window_stream_prepad[4], node_StreamingConv_33_streaming_linebuffer_buffer_stream[10]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_13.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[11], node_StreamingConv_33_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_9.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[7], node_StreamingConv_33_window_stream_prepad[5], node_StreamingConv_33_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_11.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[9], node_StreamingConv_33_window_stream_prepad[3], node_StreamingConv_33_streaming_linebuffer_buffer_stream[11]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_7.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[5], node_StreamingConv_33_window_stream_prepad[7], node_StreamingConv_33_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_8.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[6], node_StreamingConv_33_window_stream_prepad[6], node_StreamingConv_33_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_5.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[3], node_StreamingConv_33_window_stream_prepad[9], node_StreamingConv_33_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_34.step(node_StreamingConv_34_window_stream, node_StreamingConv_34_weights, node_StreamingConv_34_biases, Quant_80_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_6.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[4], node_StreamingConv_33_window_stream_prepad[8], node_StreamingConv_33_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_4.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[2], node_StreamingConv_33_window_stream_prepad[10], node_StreamingConv_33_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_34_streaming_linebuffer_pixel_2.step(node_StreamingConv_34_streaming_linebuffer_buffer_stream[0], node_StreamingConv_34_window_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_3.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[1], node_StreamingConv_33_window_stream_prepad[11], node_StreamingConv_33_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_2.step(node_StreamingConv_33_streaming_linebuffer_buffer_stream[0], node_StreamingConv_33_window_stream_prepad[12], node_StreamingConv_33_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_34_streaming_linebuffer_pixel_1.step(Quant_79_out0_bwch_stream[1], node_StreamingConv_34_window_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_34_streaming_linebuffer_pixel_0.step(Quant_79_out0_bwch_stream[0], node_StreamingConv_34_window_stream[2], node_StreamingConv_34_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_1.step(Quant_78_out0_bwch_stream[0], node_StreamingConv_33_window_stream_prepad[13], node_StreamingConv_33_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_33_streaming_linebuffer_pixel_0.step(Quant_78_out0_bwch_stream[1], node_StreamingConv_33_window_stream_prepad[14], node_StreamingConv_33_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_34.step(Quant_79_out0_bww_stream, Quant_79_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_33.step(Quant_78_out0_bww_stream, Quant_78_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_34.step(Quant_79_out0_stream, Quant_79_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_33.step(Quant_78_out0_stream, Quant_78_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_6.step(Quant_77_out0_stream, Quant_78_out0_stream, Quant_79_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_31.step(Quant_76_out0_stream, Quant_74_out0_stream, Quant_77_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30.step(node_StreamingConv_30_window_stream, node_StreamingConv_30_weights, node_StreamingConv_30_biases, Quant_76_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pad.step(node_StreamingConv_30_window_stream_prepad, node_StreamingConv_30_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_8.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[7], node_StreamingConv_30_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_7.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[6], node_StreamingConv_30_window_stream_prepad[1], node_StreamingConv_30_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_6.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[5], node_StreamingConv_30_window_stream_prepad[2], node_StreamingConv_30_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_5.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[4], node_StreamingConv_30_window_stream_prepad[3], node_StreamingConv_30_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_4.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[3], node_StreamingConv_30_window_stream_prepad[4], node_StreamingConv_30_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_3.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[2], node_StreamingConv_30_window_stream_prepad[5], node_StreamingConv_30_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_2.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[1], node_StreamingConv_30_window_stream_prepad[6], node_StreamingConv_30_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_1.step(node_StreamingConv_30_streaming_linebuffer_buffer_stream[0], node_StreamingConv_30_window_stream_prepad[7], node_StreamingConv_30_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_30_streaming_linebuffer_pixel_0.step(Quant_75_out0_stream[0], node_StreamingConv_30_window_stream_prepad[8], node_StreamingConv_30_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28.step(node_StreamingConv_28_window_stream, node_StreamingConv_28_weights, node_StreamingConv_28_biases, Quant_75_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pad.step(node_StreamingConv_28_window_stream_prepad, node_StreamingConv_28_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_8.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[7], node_StreamingConv_28_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_7.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[6], node_StreamingConv_28_window_stream_prepad[1], node_StreamingConv_28_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_6.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[5], node_StreamingConv_28_window_stream_prepad[2], node_StreamingConv_28_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_5.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[4], node_StreamingConv_28_window_stream_prepad[3], node_StreamingConv_28_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_4.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[3], node_StreamingConv_28_window_stream_prepad[4], node_StreamingConv_28_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_3.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[2], node_StreamingConv_28_window_stream_prepad[5], node_StreamingConv_28_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_2.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[1], node_StreamingConv_28_window_stream_prepad[6], node_StreamingConv_28_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_1.step(node_StreamingConv_28_streaming_linebuffer_buffer_stream[0], node_StreamingConv_28_window_stream_prepad[7], node_StreamingConv_28_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_28_streaming_linebuffer_pixel_0.step(Quant_73_out0_stream[0], node_StreamingConv_28_window_stream_prepad[8], node_StreamingConv_28_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_5.step(Quant_72_out0_stream, Quant_73_out0_stream, Quant_74_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_26.step(Quant_71_out0_bwch_stream, Quant_69_out0_stream, Quant_72_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingAdd_26.step(Quant_71_out0_stream, Quant_71_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25.step(node_StreamingConv_25_window_stream, node_StreamingConv_25_weights, node_StreamingConv_25_biases, Quant_71_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pad.step(node_StreamingConv_25_window_stream_prepad, node_StreamingConv_25_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_8.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[7], node_StreamingConv_25_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_7.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[6], node_StreamingConv_25_window_stream_prepad[1], node_StreamingConv_25_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_6.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[5], node_StreamingConv_25_window_stream_prepad[2], node_StreamingConv_25_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_5.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[4], node_StreamingConv_25_window_stream_prepad[3], node_StreamingConv_25_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_4.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[3], node_StreamingConv_25_window_stream_prepad[4], node_StreamingConv_25_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_3.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[2], node_StreamingConv_25_window_stream_prepad[5], node_StreamingConv_25_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_2.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[1], node_StreamingConv_25_window_stream_prepad[6], node_StreamingConv_25_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_1.step(node_StreamingConv_25_streaming_linebuffer_buffer_stream[0], node_StreamingConv_25_window_stream_prepad[7], node_StreamingConv_25_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_25_streaming_linebuffer_pixel_0.step(Quant_70_out0_bww_stream[0], node_StreamingConv_25_window_stream_prepad[8], node_StreamingConv_25_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_23_node_StreamingConv_25.step(Quant_70_out0_bwch_stream, Quant_70_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_23_node_StreamingConv_25.step(Quant_70_out0_stream, Quant_70_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23.step(node_StreamingConv_23_window_stream, node_StreamingConv_23_weights, node_StreamingConv_23_biases, Quant_70_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pad.step(node_StreamingConv_23_window_stream_prepad, node_StreamingConv_23_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_11.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[9], node_StreamingConv_23_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_10.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[8], node_StreamingConv_23_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_9.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[7], node_StreamingConv_23_window_stream_prepad[2], node_StreamingConv_23_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_8.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[6], node_StreamingConv_23_window_stream_prepad[3], node_StreamingConv_23_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_7.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[5], node_StreamingConv_23_window_stream_prepad[4], node_StreamingConv_23_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_6.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[4], node_StreamingConv_23_window_stream_prepad[5], node_StreamingConv_23_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_5.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[3], node_StreamingConv_23_window_stream_prepad[6], node_StreamingConv_23_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_4.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[2], node_StreamingConv_23_window_stream_prepad[7], node_StreamingConv_23_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_3.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[1], node_StreamingConv_23_window_stream_prepad[8], node_StreamingConv_23_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_2.step(node_StreamingConv_23_streaming_linebuffer_buffer_stream[0], node_StreamingConv_23_window_stream_prepad[9], node_StreamingConv_23_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_1.step(Quant_68_out0_bwch_stream[1], node_StreamingConv_23_window_stream_prepad[10], node_StreamingConv_23_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_23_streaming_linebuffer_pixel_0.step(Quant_68_out0_bwch_stream[0], node_StreamingConv_23_window_stream_prepad[11], node_StreamingConv_23_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_23.step(Quant_68_out0_bww_stream, Quant_68_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_4_node_StreamingConv_23.step(Quant_68_out0_stream, Quant_68_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_4.step(Quant_67_out0_stream, Quant_68_out0_stream, Quant_69_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_21.step(Quant_66_out0_bww_stream, Quant_64_out0_stream, Quant_67_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_20_node_StreamingAdd_21.step(Quant_66_out0_bwch_stream, Quant_66_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_20_node_StreamingAdd_21.step(Quant_66_out0_stream, Quant_66_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20.step(node_StreamingConv_20_window_stream, node_StreamingConv_20_weights, node_StreamingConv_20_biases, Quant_66_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pad.step(node_StreamingConv_20_window_stream_prepad, node_StreamingConv_20_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_11.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[9], node_StreamingConv_20_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_10.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[8], node_StreamingConv_20_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_9.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[7], node_StreamingConv_20_window_stream_prepad[2], node_StreamingConv_20_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_8.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[6], node_StreamingConv_20_window_stream_prepad[3], node_StreamingConv_20_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_7.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[5], node_StreamingConv_20_window_stream_prepad[4], node_StreamingConv_20_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_6.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[4], node_StreamingConv_20_window_stream_prepad[5], node_StreamingConv_20_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_5.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[3], node_StreamingConv_20_window_stream_prepad[6], node_StreamingConv_20_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_4.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[2], node_StreamingConv_20_window_stream_prepad[7], node_StreamingConv_20_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_3.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[1], node_StreamingConv_20_window_stream_prepad[8], node_StreamingConv_20_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_2.step(node_StreamingConv_20_streaming_linebuffer_buffer_stream[0], node_StreamingConv_20_window_stream_prepad[9], node_StreamingConv_20_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_1.step(Quant_65_out0_bwch_stream[1], node_StreamingConv_20_window_stream_prepad[10], node_StreamingConv_20_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_20_streaming_linebuffer_pixel_0.step(Quant_65_out0_bwch_stream[0], node_StreamingConv_20_window_stream_prepad[11], node_StreamingConv_20_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_17_node_StreamingConv_20.step(Quant_65_out0_stream, Quant_65_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17.step(node_StreamingConv_17_window_stream, node_StreamingConv_17_weights, node_StreamingConv_17_biases, Quant_65_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pad.step(node_StreamingConv_17_window_stream_prepad, node_StreamingConv_17_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_14.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[12], node_StreamingConv_17_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_12.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[10], node_StreamingConv_17_window_stream_prepad[2], node_StreamingConv_17_streaming_linebuffer_buffer_stream[12]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_10.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[8], node_StreamingConv_17_window_stream_prepad[4], node_StreamingConv_17_streaming_linebuffer_buffer_stream[10]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_13.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[11], node_StreamingConv_17_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_9.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[7], node_StreamingConv_17_window_stream_prepad[5], node_StreamingConv_17_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_11.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[9], node_StreamingConv_17_window_stream_prepad[3], node_StreamingConv_17_streaming_linebuffer_buffer_stream[11]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_7.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[5], node_StreamingConv_17_window_stream_prepad[7], node_StreamingConv_17_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_8.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[6], node_StreamingConv_17_window_stream_prepad[6], node_StreamingConv_17_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_5.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[3], node_StreamingConv_17_window_stream_prepad[9], node_StreamingConv_17_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_6.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[4], node_StreamingConv_17_window_stream_prepad[8], node_StreamingConv_17_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_4.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[2], node_StreamingConv_17_window_stream_prepad[10], node_StreamingConv_17_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_3.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[1], node_StreamingConv_17_window_stream_prepad[11], node_StreamingConv_17_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_2.step(node_StreamingConv_17_streaming_linebuffer_buffer_stream[0], node_StreamingConv_17_window_stream_prepad[12], node_StreamingConv_17_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_1.step(Quant_62_out0_bwch_stream[0], node_StreamingConv_17_window_stream_prepad[13], node_StreamingConv_17_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_17_streaming_linebuffer_pixel_0.step(Quant_62_out0_bwch_stream[1], node_StreamingConv_17_window_stream_prepad[14], node_StreamingConv_17_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_18.step(node_StreamingConv_18_window_stream, node_StreamingConv_18_weights, node_StreamingConv_18_biases, Quant_64_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_18_streaming_linebuffer_pixel_0.step(Quant_63_out0_bwch_stream[0], node_StreamingConv_18_window_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_17.step(Quant_62_out0_bww_stream, Quant_62_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_18.step(Quant_63_out0_stream, Quant_63_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_17.step(Quant_62_out0_stream, Quant_62_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_3.step(Quant_61_out0_stream, Quant_62_out0_stream, Quant_63_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_15.step(Quant_60_out0_bww_stream, Quant_58_out0_stream, Quant_61_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_14_node_StreamingAdd_15.step(Quant_60_out0_bwch_stream, Quant_60_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_14_node_StreamingAdd_15.step(Quant_60_out0_stream, Quant_60_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14.step(node_StreamingConv_14_window_stream, node_StreamingConv_14_weights, node_StreamingConv_14_biases, Quant_60_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pad.step(node_StreamingConv_14_window_stream_prepad, node_StreamingConv_14_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_17.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[13], node_StreamingConv_14_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_16.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[12], node_StreamingConv_14_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_13.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[9], node_StreamingConv_14_window_stream_prepad[4], node_StreamingConv_14_streaming_linebuffer_buffer_stream[13]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_12.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[8], node_StreamingConv_14_window_stream_prepad[5], node_StreamingConv_14_streaming_linebuffer_buffer_stream[12]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_11.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[7], node_StreamingConv_14_window_stream_prepad[6], node_StreamingConv_14_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_10.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[6], node_StreamingConv_14_window_stream_prepad[7], node_StreamingConv_14_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_15.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[11], node_StreamingConv_14_window_stream_prepad[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_14.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[10], node_StreamingConv_14_window_stream_prepad[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_7.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[3], node_StreamingConv_14_window_stream_prepad[10], node_StreamingConv_14_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_6.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[2], node_StreamingConv_14_window_stream_prepad[11], node_StreamingConv_14_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_9.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[5], node_StreamingConv_14_window_stream_prepad[8], node_StreamingConv_14_streaming_linebuffer_buffer_stream[11]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_8.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[4], node_StreamingConv_14_window_stream_prepad[9], node_StreamingConv_14_streaming_linebuffer_buffer_stream[10]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_5.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[1], node_StreamingConv_14_window_stream_prepad[12], node_StreamingConv_14_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_4.step(node_StreamingConv_14_streaming_linebuffer_buffer_stream[0], node_StreamingConv_14_window_stream_prepad[13], node_StreamingConv_14_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_3.step(Quant_59_out0_bwch_stream[1], node_StreamingConv_14_window_stream_prepad[14], node_StreamingConv_14_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_2.step(Quant_59_out0_bwch_stream[2], node_StreamingConv_14_window_stream_prepad[15], node_StreamingConv_14_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_1.step(Quant_59_out0_bwch_stream[3], node_StreamingConv_14_window_stream_prepad[16], node_StreamingConv_14_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_14_streaming_linebuffer_pixel_0.step(Quant_59_out0_bwch_stream[0], node_StreamingConv_14_window_stream_prepad[17], node_StreamingConv_14_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_12_node_StreamingConv_14.step(Quant_59_out0_bww_stream, Quant_59_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_12_node_StreamingConv_14.step(Quant_59_out0_stream, Quant_59_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12.step(node_StreamingConv_12_window_stream, node_StreamingConv_12_weights, node_StreamingConv_12_biases, Quant_59_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pad.step(node_StreamingConv_12_window_stream_prepad, node_StreamingConv_12_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_8.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[7], node_StreamingConv_12_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_7.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[6], node_StreamingConv_12_window_stream_prepad[1], node_StreamingConv_12_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_6.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[5], node_StreamingConv_12_window_stream_prepad[2], node_StreamingConv_12_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_5.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[4], node_StreamingConv_12_window_stream_prepad[3], node_StreamingConv_12_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_4.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[3], node_StreamingConv_12_window_stream_prepad[4], node_StreamingConv_12_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_3.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[2], node_StreamingConv_12_window_stream_prepad[5], node_StreamingConv_12_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_2.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[1], node_StreamingConv_12_window_stream_prepad[6], node_StreamingConv_12_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_1.step(node_StreamingConv_12_streaming_linebuffer_buffer_stream[0], node_StreamingConv_12_window_stream_prepad[7], node_StreamingConv_12_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_12_streaming_linebuffer_pixel_0.step(Quant_57_out0_bwch_stream[0], node_StreamingConv_12_window_stream_prepad[8], node_StreamingConv_12_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_2_node_StreamingConv_12.step(Quant_57_out0_stream, Quant_57_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_2.step(Quant_56_out0_stream, Quant_57_out0_stream, Quant_58_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_10.step(Quant_55_out0_bww_stream, Quant_53_out0_stream, Quant_56_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_9_node_StreamingAdd_10.step(Quant_55_out0_bwch_stream, Quant_55_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_9_node_StreamingAdd_10.step(Quant_55_out0_stream, Quant_55_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9.step(node_StreamingConv_9_window_stream, node_StreamingConv_9_weights, node_StreamingConv_9_biases, Quant_55_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pad.step(node_StreamingConv_9_window_stream_prepad, node_StreamingConv_9_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_11.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[9], node_StreamingConv_9_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_10.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[8], node_StreamingConv_9_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_9.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[7], node_StreamingConv_9_window_stream_prepad[2], node_StreamingConv_9_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_8.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[6], node_StreamingConv_9_window_stream_prepad[3], node_StreamingConv_9_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_7.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[5], node_StreamingConv_9_window_stream_prepad[4], node_StreamingConv_9_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_6.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[4], node_StreamingConv_9_window_stream_prepad[5], node_StreamingConv_9_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_5.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[3], node_StreamingConv_9_window_stream_prepad[6], node_StreamingConv_9_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_4.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[2], node_StreamingConv_9_window_stream_prepad[7], node_StreamingConv_9_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_3.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[1], node_StreamingConv_9_window_stream_prepad[8], node_StreamingConv_9_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_2.step(node_StreamingConv_9_streaming_linebuffer_buffer_stream[0], node_StreamingConv_9_window_stream_prepad[9], node_StreamingConv_9_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_1.step(Quant_54_out0_bwch_stream[1], node_StreamingConv_9_window_stream_prepad[10], node_StreamingConv_9_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_9_streaming_linebuffer_pixel_0.step(Quant_54_out0_bwch_stream[0], node_StreamingConv_9_window_stream_prepad[11], node_StreamingConv_9_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_7_node_StreamingConv_9.step(Quant_54_out0_stream, Quant_54_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7.step(node_StreamingConv_7_window_stream, node_StreamingConv_7_weights, node_StreamingConv_7_biases, Quant_54_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pad.step(node_StreamingConv_7_window_stream_prepad, node_StreamingConv_7_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_11.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[9], node_StreamingConv_7_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_10.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[8], node_StreamingConv_7_window_stream_prepad[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_9.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7], node_StreamingConv_7_window_stream_prepad[2], node_StreamingConv_7_streaming_linebuffer_buffer_stream[9]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_8.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6], node_StreamingConv_7_window_stream_prepad[3], node_StreamingConv_7_streaming_linebuffer_buffer_stream[8]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_7.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5], node_StreamingConv_7_window_stream_prepad[4], node_StreamingConv_7_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_6.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4], node_StreamingConv_7_window_stream_prepad[5], node_StreamingConv_7_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_5.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3], node_StreamingConv_7_window_stream_prepad[6], node_StreamingConv_7_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_4.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2], node_StreamingConv_7_window_stream_prepad[7], node_StreamingConv_7_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_3.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1], node_StreamingConv_7_window_stream_prepad[8], node_StreamingConv_7_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_2.step(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0], node_StreamingConv_7_window_stream_prepad[9], node_StreamingConv_7_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_1.step(Quant_52_out0_bww_stream[1], node_StreamingConv_7_window_stream_prepad[10], node_StreamingConv_7_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_7_streaming_linebuffer_pixel_0.step(Quant_52_out0_bww_stream[0], node_StreamingConv_7_window_stream_prepad[11], node_StreamingConv_7_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_7.step(Quant_52_out0_stream, Quant_52_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_1.step(Quant_51_out0_stream, Quant_52_out0_stream, Quant_53_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingAdd_5.step(Quant_50_out0_bww_stream, Quant_48_out0_stream, Quant_51_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5.step(Quant_50_out0_bwch_stream, Quant_50_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingAdd_5.step(Quant_50_out0_stream, Quant_50_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4.step(node_StreamingConv_4_window_stream, node_StreamingConv_4_weights, node_StreamingConv_4_biases, Quant_50_out0_stream);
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
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_3.step(Quant_49_out0_bwch_stream[1], node_StreamingConv_4_window_stream_prepad[14], node_StreamingConv_4_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_2.step(Quant_49_out0_bwch_stream[2], node_StreamingConv_4_window_stream_prepad[15], node_StreamingConv_4_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_1.step(Quant_49_out0_bwch_stream[3], node_StreamingConv_4_window_stream_prepad[16], node_StreamingConv_4_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_4_streaming_linebuffer_pixel_0.step(Quant_49_out0_bwch_stream[0], node_StreamingConv_4_window_stream_prepad[17], node_StreamingConv_4_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_node_StreamingConv_2_node_StreamingConv_4.step(Quant_49_out0_bww_stream, Quant_49_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustIncreaseStreams_node_StreamingConv_2_node_StreamingConv_4.step(Quant_49_out0_stream, Quant_49_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2.step(node_StreamingConv_2_window_stream, node_StreamingConv_2_weights, node_StreamingConv_2_biases, Quant_49_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pad.step(node_StreamingConv_2_window_stream_prepad, node_StreamingConv_2_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_8.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7], node_StreamingConv_2_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_7.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6], node_StreamingConv_2_window_stream_prepad[1], node_StreamingConv_2_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_6.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5], node_StreamingConv_2_window_stream_prepad[2], node_StreamingConv_2_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_5.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4], node_StreamingConv_2_window_stream_prepad[3], node_StreamingConv_2_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_4.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3], node_StreamingConv_2_window_stream_prepad[4], node_StreamingConv_2_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_3.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2], node_StreamingConv_2_window_stream_prepad[5], node_StreamingConv_2_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_2.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1], node_StreamingConv_2_window_stream_prepad[6], node_StreamingConv_2_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_1.step(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0], node_StreamingConv_2_window_stream_prepad[7], node_StreamingConv_2_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_2_streaming_linebuffer_pixel_0.step(Quant_47_out0_bwch_stream[0], node_StreamingConv_2_window_stream_prepad[8], node_StreamingConv_2_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_2.step(Quant_47_out0_stream, Quant_47_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = TensorDuplicator_0.step(Quant_46_out0_stream, Quant_47_out0_stream, Quant_48_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0.step(node_StreamingConv_0_window_stream, node_StreamingConv_0_weights, node_StreamingConv_0_biases, Quant_46_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pad.step(node_StreamingConv_0_window_stream_prepad, node_StreamingConv_0_window_stream);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_8.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7], node_StreamingConv_0_window_stream_prepad[0]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_7.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6], node_StreamingConv_0_window_stream_prepad[1], node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_6.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5], node_StreamingConv_0_window_stream_prepad[2], node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_5.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4], node_StreamingConv_0_window_stream_prepad[3], node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_4.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3], node_StreamingConv_0_window_stream_prepad[4], node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_3.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2], node_StreamingConv_0_window_stream_prepad[5], node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_2.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1], node_StreamingConv_0_window_stream_prepad[6], node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_1.step(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0], node_StreamingConv_0_window_stream_prepad[7], node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
        actor_statuses.push_back(actor_status);
        actor_status = node_StreamingConv_0_streaming_linebuffer_pixel_0.step(Quant_45_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[8], node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.step(Quant_45_out0_bwch_stream, Quant_45_out0_bww_stream);
        actor_statuses.push_back(actor_status);
        actor_status = BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.step(Quant_45_out0_stream, Quant_45_out0_bwch_stream);
        actor_statuses.push_back(actor_status);
        actor_status = NHWCToStream_0.step(global_in, Quant_45_out0_stream);
        actor_statuses.push_back(actor_status);
        actor_status = FixedThroughputDMA_global_in.step(global_in);
        actor_statuses.push_back(actor_status);
        stream_max_size[0] = std::max<size_t>(Quant_45_out0_stream[0].size(), stream_max_size[0]);
        channel_quantities.push_back(Quant_45_out0_stream[0].size());
        stream_max_size[1] = std::max<size_t>(Quant_45_out0_stream[1].size(), stream_max_size[1]);
        channel_quantities.push_back(Quant_45_out0_stream[1].size());
        stream_max_size[2] = std::max<size_t>(Quant_45_out0_stream[2].size(), stream_max_size[2]);
        channel_quantities.push_back(Quant_45_out0_stream[2].size());
        stream_max_size[3] = std::max<size_t>(Quant_45_out0_stream[3].size(), stream_max_size[3]);
        channel_quantities.push_back(Quant_45_out0_stream[3].size());
        stream_max_size[4] = std::max<size_t>(Quant_45_out0_bwch_stream[0].size(), stream_max_size[4]);
        channel_quantities.push_back(Quant_45_out0_bwch_stream[0].size());
        stream_max_size[5] = std::max<size_t>(Quant_45_out0_bwch_stream[1].size(), stream_max_size[5]);
        channel_quantities.push_back(Quant_45_out0_bwch_stream[1].size());
        stream_max_size[6] = std::max<size_t>(Quant_45_out0_bwch_stream[2].size(), stream_max_size[6]);
        channel_quantities.push_back(Quant_45_out0_bwch_stream[2].size());
        stream_max_size[7] = std::max<size_t>(Quant_45_out0_bwch_stream[3].size(), stream_max_size[7]);
        channel_quantities.push_back(Quant_45_out0_bwch_stream[3].size());
        stream_max_size[8] = std::max<size_t>(Quant_45_out0_bww_stream[0].size(), stream_max_size[8]);
        channel_quantities.push_back(Quant_45_out0_bww_stream[0].size());
        stream_max_size[9] = std::max<size_t>(node_StreamingConv_0_window_stream[0].size(), stream_max_size[9]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[0].size());
        stream_max_size[10] = std::max<size_t>(node_StreamingConv_0_window_stream[1].size(), stream_max_size[10]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[1].size());
        stream_max_size[11] = std::max<size_t>(node_StreamingConv_0_window_stream[2].size(), stream_max_size[11]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[2].size());
        stream_max_size[12] = std::max<size_t>(node_StreamingConv_0_window_stream[3].size(), stream_max_size[12]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[3].size());
        stream_max_size[13] = std::max<size_t>(node_StreamingConv_0_window_stream[4].size(), stream_max_size[13]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[4].size());
        stream_max_size[14] = std::max<size_t>(node_StreamingConv_0_window_stream[5].size(), stream_max_size[14]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[5].size());
        stream_max_size[15] = std::max<size_t>(node_StreamingConv_0_window_stream[6].size(), stream_max_size[15]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[6].size());
        stream_max_size[16] = std::max<size_t>(node_StreamingConv_0_window_stream[7].size(), stream_max_size[16]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[7].size());
        stream_max_size[17] = std::max<size_t>(node_StreamingConv_0_window_stream[8].size(), stream_max_size[17]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream[8].size());
        stream_max_size[18] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[0].size(), stream_max_size[18]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[0].size());
        stream_max_size[19] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[1].size(), stream_max_size[19]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[1].size());
        stream_max_size[20] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[2].size(), stream_max_size[20]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[2].size());
        stream_max_size[21] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[3].size(), stream_max_size[21]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[3].size());
        stream_max_size[22] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[4].size(), stream_max_size[22]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[4].size());
        stream_max_size[23] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[5].size(), stream_max_size[23]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[5].size());
        stream_max_size[24] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[6].size(), stream_max_size[24]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[6].size());
        stream_max_size[25] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[7].size(), stream_max_size[25]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[7].size());
        stream_max_size[26] = std::max<size_t>(node_StreamingConv_0_window_stream_prepad[8].size(), stream_max_size[26]);
        channel_quantities.push_back(node_StreamingConv_0_window_stream_prepad[8].size());
        stream_max_size[27] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[27]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[28] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[28]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[29] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[29]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[30] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[30]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[31] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[31]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[32] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[32]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[33] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[33]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[34] = std::max<size_t>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[34]);
        channel_quantities.push_back(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[35] = std::max<size_t>(Quant_46_out0_stream[0].size(), stream_max_size[35]);
        channel_quantities.push_back(Quant_46_out0_stream[0].size());
        stream_max_size[36] = std::max<size_t>(Quant_47_out0_stream[0].size(), stream_max_size[36]);
        channel_quantities.push_back(Quant_47_out0_stream[0].size());
        stream_max_size[37] = std::max<size_t>(Quant_48_out0_stream[0].size(), stream_max_size[37]);
        channel_quantities.push_back(Quant_48_out0_stream[0].size());
        stream_max_size[38] = std::max<size_t>(Quant_47_out0_bwch_stream[0].size(), stream_max_size[38]);
        channel_quantities.push_back(Quant_47_out0_bwch_stream[0].size());
        stream_max_size[39] = std::max<size_t>(node_StreamingConv_2_window_stream[0].size(), stream_max_size[39]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[0].size());
        stream_max_size[40] = std::max<size_t>(node_StreamingConv_2_window_stream[1].size(), stream_max_size[40]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[1].size());
        stream_max_size[41] = std::max<size_t>(node_StreamingConv_2_window_stream[2].size(), stream_max_size[41]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[2].size());
        stream_max_size[42] = std::max<size_t>(node_StreamingConv_2_window_stream[3].size(), stream_max_size[42]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[3].size());
        stream_max_size[43] = std::max<size_t>(node_StreamingConv_2_window_stream[4].size(), stream_max_size[43]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[4].size());
        stream_max_size[44] = std::max<size_t>(node_StreamingConv_2_window_stream[5].size(), stream_max_size[44]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[5].size());
        stream_max_size[45] = std::max<size_t>(node_StreamingConv_2_window_stream[6].size(), stream_max_size[45]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[6].size());
        stream_max_size[46] = std::max<size_t>(node_StreamingConv_2_window_stream[7].size(), stream_max_size[46]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[7].size());
        stream_max_size[47] = std::max<size_t>(node_StreamingConv_2_window_stream[8].size(), stream_max_size[47]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream[8].size());
        stream_max_size[48] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[0].size(), stream_max_size[48]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[0].size());
        stream_max_size[49] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[1].size(), stream_max_size[49]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[1].size());
        stream_max_size[50] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[2].size(), stream_max_size[50]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[2].size());
        stream_max_size[51] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[3].size(), stream_max_size[51]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[3].size());
        stream_max_size[52] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[4].size(), stream_max_size[52]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[4].size());
        stream_max_size[53] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[5].size(), stream_max_size[53]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[5].size());
        stream_max_size[54] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[6].size(), stream_max_size[54]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[6].size());
        stream_max_size[55] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[7].size(), stream_max_size[55]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[7].size());
        stream_max_size[56] = std::max<size_t>(node_StreamingConv_2_window_stream_prepad[8].size(), stream_max_size[56]);
        channel_quantities.push_back(node_StreamingConv_2_window_stream_prepad[8].size());
        stream_max_size[57] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[57]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[58] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[58]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[59] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[59]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[60] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[60]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[61] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[61]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[62] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[62]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[63] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[63]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[64] = std::max<size_t>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[64]);
        channel_quantities.push_back(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[65] = std::max<size_t>(Quant_49_out0_stream[0].size(), stream_max_size[65]);
        channel_quantities.push_back(Quant_49_out0_stream[0].size());
        stream_max_size[66] = std::max<size_t>(Quant_49_out0_bww_stream[0].size(), stream_max_size[66]);
        channel_quantities.push_back(Quant_49_out0_bww_stream[0].size());
        stream_max_size[67] = std::max<size_t>(Quant_49_out0_bww_stream[1].size(), stream_max_size[67]);
        channel_quantities.push_back(Quant_49_out0_bww_stream[1].size());
        stream_max_size[68] = std::max<size_t>(Quant_49_out0_bww_stream[2].size(), stream_max_size[68]);
        channel_quantities.push_back(Quant_49_out0_bww_stream[2].size());
        stream_max_size[69] = std::max<size_t>(Quant_49_out0_bww_stream[3].size(), stream_max_size[69]);
        channel_quantities.push_back(Quant_49_out0_bww_stream[3].size());
        stream_max_size[70] = std::max<size_t>(Quant_49_out0_bwch_stream[0].size(), stream_max_size[70]);
        channel_quantities.push_back(Quant_49_out0_bwch_stream[0].size());
        stream_max_size[71] = std::max<size_t>(Quant_49_out0_bwch_stream[1].size(), stream_max_size[71]);
        channel_quantities.push_back(Quant_49_out0_bwch_stream[1].size());
        stream_max_size[72] = std::max<size_t>(Quant_49_out0_bwch_stream[2].size(), stream_max_size[72]);
        channel_quantities.push_back(Quant_49_out0_bwch_stream[2].size());
        stream_max_size[73] = std::max<size_t>(Quant_49_out0_bwch_stream[3].size(), stream_max_size[73]);
        channel_quantities.push_back(Quant_49_out0_bwch_stream[3].size());
        stream_max_size[74] = std::max<size_t>(node_StreamingConv_4_window_stream[0].size(), stream_max_size[74]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[0].size());
        stream_max_size[75] = std::max<size_t>(node_StreamingConv_4_window_stream[1].size(), stream_max_size[75]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[1].size());
        stream_max_size[76] = std::max<size_t>(node_StreamingConv_4_window_stream[2].size(), stream_max_size[76]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[2].size());
        stream_max_size[77] = std::max<size_t>(node_StreamingConv_4_window_stream[3].size(), stream_max_size[77]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[3].size());
        stream_max_size[78] = std::max<size_t>(node_StreamingConv_4_window_stream[4].size(), stream_max_size[78]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[4].size());
        stream_max_size[79] = std::max<size_t>(node_StreamingConv_4_window_stream[5].size(), stream_max_size[79]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[5].size());
        stream_max_size[80] = std::max<size_t>(node_StreamingConv_4_window_stream[6].size(), stream_max_size[80]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[6].size());
        stream_max_size[81] = std::max<size_t>(node_StreamingConv_4_window_stream[7].size(), stream_max_size[81]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[7].size());
        stream_max_size[82] = std::max<size_t>(node_StreamingConv_4_window_stream[8].size(), stream_max_size[82]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[8].size());
        stream_max_size[83] = std::max<size_t>(node_StreamingConv_4_window_stream[9].size(), stream_max_size[83]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[9].size());
        stream_max_size[84] = std::max<size_t>(node_StreamingConv_4_window_stream[10].size(), stream_max_size[84]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[10].size());
        stream_max_size[85] = std::max<size_t>(node_StreamingConv_4_window_stream[11].size(), stream_max_size[85]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[11].size());
        stream_max_size[86] = std::max<size_t>(node_StreamingConv_4_window_stream[12].size(), stream_max_size[86]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[12].size());
        stream_max_size[87] = std::max<size_t>(node_StreamingConv_4_window_stream[13].size(), stream_max_size[87]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[13].size());
        stream_max_size[88] = std::max<size_t>(node_StreamingConv_4_window_stream[14].size(), stream_max_size[88]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[14].size());
        stream_max_size[89] = std::max<size_t>(node_StreamingConv_4_window_stream[15].size(), stream_max_size[89]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[15].size());
        stream_max_size[90] = std::max<size_t>(node_StreamingConv_4_window_stream[16].size(), stream_max_size[90]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[16].size());
        stream_max_size[91] = std::max<size_t>(node_StreamingConv_4_window_stream[17].size(), stream_max_size[91]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream[17].size());
        stream_max_size[92] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[0].size(), stream_max_size[92]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[0].size());
        stream_max_size[93] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[1].size(), stream_max_size[93]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[1].size());
        stream_max_size[94] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[2].size(), stream_max_size[94]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[2].size());
        stream_max_size[95] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[3].size(), stream_max_size[95]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[3].size());
        stream_max_size[96] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[4].size(), stream_max_size[96]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[4].size());
        stream_max_size[97] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[5].size(), stream_max_size[97]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[5].size());
        stream_max_size[98] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[6].size(), stream_max_size[98]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[6].size());
        stream_max_size[99] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[7].size(), stream_max_size[99]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[7].size());
        stream_max_size[100] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[8].size(), stream_max_size[100]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[8].size());
        stream_max_size[101] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[9].size(), stream_max_size[101]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[9].size());
        stream_max_size[102] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[10].size(), stream_max_size[102]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[10].size());
        stream_max_size[103] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[11].size(), stream_max_size[103]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[11].size());
        stream_max_size[104] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[12].size(), stream_max_size[104]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[12].size());
        stream_max_size[105] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[13].size(), stream_max_size[105]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[13].size());
        stream_max_size[106] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[14].size(), stream_max_size[106]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[14].size());
        stream_max_size[107] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[15].size(), stream_max_size[107]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[15].size());
        stream_max_size[108] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[16].size(), stream_max_size[108]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[16].size());
        stream_max_size[109] = std::max<size_t>(node_StreamingConv_4_window_stream_prepad[17].size(), stream_max_size[109]);
        channel_quantities.push_back(node_StreamingConv_4_window_stream_prepad[17].size());
        stream_max_size[110] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[110]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[111] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[111]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[112] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[112]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[113] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[113]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[114] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[114]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[115] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[115]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[116] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[116]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[117] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[117]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[118] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[118]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[119] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[119]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[120] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[120]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[121] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[121]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[122] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[122]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[123] = std::max<size_t>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13].size(), stream_max_size[123]);
        channel_quantities.push_back(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13].size());
        stream_max_size[124] = std::max<size_t>(Quant_50_out0_stream[0].size(), stream_max_size[124]);
        channel_quantities.push_back(Quant_50_out0_stream[0].size());
        stream_max_size[125] = std::max<size_t>(Quant_50_out0_stream[1].size(), stream_max_size[125]);
        channel_quantities.push_back(Quant_50_out0_stream[1].size());
        stream_max_size[126] = std::max<size_t>(Quant_50_out0_stream[2].size(), stream_max_size[126]);
        channel_quantities.push_back(Quant_50_out0_stream[2].size());
        stream_max_size[127] = std::max<size_t>(Quant_50_out0_stream[3].size(), stream_max_size[127]);
        channel_quantities.push_back(Quant_50_out0_stream[3].size());
        stream_max_size[128] = std::max<size_t>(Quant_50_out0_bwch_stream[0].size(), stream_max_size[128]);
        channel_quantities.push_back(Quant_50_out0_bwch_stream[0].size());
        stream_max_size[129] = std::max<size_t>(Quant_50_out0_bwch_stream[1].size(), stream_max_size[129]);
        channel_quantities.push_back(Quant_50_out0_bwch_stream[1].size());
        stream_max_size[130] = std::max<size_t>(Quant_50_out0_bwch_stream[2].size(), stream_max_size[130]);
        channel_quantities.push_back(Quant_50_out0_bwch_stream[2].size());
        stream_max_size[131] = std::max<size_t>(Quant_50_out0_bwch_stream[3].size(), stream_max_size[131]);
        channel_quantities.push_back(Quant_50_out0_bwch_stream[3].size());
        stream_max_size[132] = std::max<size_t>(Quant_50_out0_bww_stream[0].size(), stream_max_size[132]);
        channel_quantities.push_back(Quant_50_out0_bww_stream[0].size());
        stream_max_size[133] = std::max<size_t>(Quant_51_out0_stream[0].size(), stream_max_size[133]);
        channel_quantities.push_back(Quant_51_out0_stream[0].size());
        stream_max_size[134] = std::max<size_t>(Quant_52_out0_stream[0].size(), stream_max_size[134]);
        channel_quantities.push_back(Quant_52_out0_stream[0].size());
        stream_max_size[135] = std::max<size_t>(Quant_53_out0_stream[0].size(), stream_max_size[135]);
        channel_quantities.push_back(Quant_53_out0_stream[0].size());
        stream_max_size[136] = std::max<size_t>(Quant_52_out0_bww_stream[0].size(), stream_max_size[136]);
        channel_quantities.push_back(Quant_52_out0_bww_stream[0].size());
        stream_max_size[137] = std::max<size_t>(Quant_52_out0_bww_stream[1].size(), stream_max_size[137]);
        channel_quantities.push_back(Quant_52_out0_bww_stream[1].size());
        stream_max_size[138] = std::max<size_t>(node_StreamingConv_7_window_stream[0].size(), stream_max_size[138]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[0].size());
        stream_max_size[139] = std::max<size_t>(node_StreamingConv_7_window_stream[1].size(), stream_max_size[139]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[1].size());
        stream_max_size[140] = std::max<size_t>(node_StreamingConv_7_window_stream[2].size(), stream_max_size[140]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[2].size());
        stream_max_size[141] = std::max<size_t>(node_StreamingConv_7_window_stream[3].size(), stream_max_size[141]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[3].size());
        stream_max_size[142] = std::max<size_t>(node_StreamingConv_7_window_stream[4].size(), stream_max_size[142]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[4].size());
        stream_max_size[143] = std::max<size_t>(node_StreamingConv_7_window_stream[5].size(), stream_max_size[143]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[5].size());
        stream_max_size[144] = std::max<size_t>(node_StreamingConv_7_window_stream[6].size(), stream_max_size[144]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[6].size());
        stream_max_size[145] = std::max<size_t>(node_StreamingConv_7_window_stream[7].size(), stream_max_size[145]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[7].size());
        stream_max_size[146] = std::max<size_t>(node_StreamingConv_7_window_stream[8].size(), stream_max_size[146]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[8].size());
        stream_max_size[147] = std::max<size_t>(node_StreamingConv_7_window_stream[9].size(), stream_max_size[147]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[9].size());
        stream_max_size[148] = std::max<size_t>(node_StreamingConv_7_window_stream[10].size(), stream_max_size[148]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[10].size());
        stream_max_size[149] = std::max<size_t>(node_StreamingConv_7_window_stream[11].size(), stream_max_size[149]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream[11].size());
        stream_max_size[150] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[0].size(), stream_max_size[150]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[0].size());
        stream_max_size[151] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[1].size(), stream_max_size[151]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[1].size());
        stream_max_size[152] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[2].size(), stream_max_size[152]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[2].size());
        stream_max_size[153] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[3].size(), stream_max_size[153]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[3].size());
        stream_max_size[154] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[4].size(), stream_max_size[154]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[4].size());
        stream_max_size[155] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[5].size(), stream_max_size[155]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[5].size());
        stream_max_size[156] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[6].size(), stream_max_size[156]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[6].size());
        stream_max_size[157] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[7].size(), stream_max_size[157]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[7].size());
        stream_max_size[158] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[8].size(), stream_max_size[158]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[8].size());
        stream_max_size[159] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[9].size(), stream_max_size[159]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[9].size());
        stream_max_size[160] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[10].size(), stream_max_size[160]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[10].size());
        stream_max_size[161] = std::max<size_t>(node_StreamingConv_7_window_stream_prepad[11].size(), stream_max_size[161]);
        channel_quantities.push_back(node_StreamingConv_7_window_stream_prepad[11].size());
        stream_max_size[162] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[162]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[163] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[163]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[164] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[164]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[165] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[165]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[166] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[166]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[167] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[167]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[168] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[168]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[169] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[169]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[170] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[170]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[171] = std::max<size_t>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[171]);
        channel_quantities.push_back(node_StreamingConv_7_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[172] = std::max<size_t>(Quant_54_out0_stream[0].size(), stream_max_size[172]);
        channel_quantities.push_back(Quant_54_out0_stream[0].size());
        stream_max_size[173] = std::max<size_t>(Quant_54_out0_stream[1].size(), stream_max_size[173]);
        channel_quantities.push_back(Quant_54_out0_stream[1].size());
        stream_max_size[174] = std::max<size_t>(Quant_54_out0_bwch_stream[0].size(), stream_max_size[174]);
        channel_quantities.push_back(Quant_54_out0_bwch_stream[0].size());
        stream_max_size[175] = std::max<size_t>(Quant_54_out0_bwch_stream[1].size(), stream_max_size[175]);
        channel_quantities.push_back(Quant_54_out0_bwch_stream[1].size());
        stream_max_size[176] = std::max<size_t>(node_StreamingConv_9_window_stream[0].size(), stream_max_size[176]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[0].size());
        stream_max_size[177] = std::max<size_t>(node_StreamingConv_9_window_stream[1].size(), stream_max_size[177]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[1].size());
        stream_max_size[178] = std::max<size_t>(node_StreamingConv_9_window_stream[2].size(), stream_max_size[178]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[2].size());
        stream_max_size[179] = std::max<size_t>(node_StreamingConv_9_window_stream[3].size(), stream_max_size[179]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[3].size());
        stream_max_size[180] = std::max<size_t>(node_StreamingConv_9_window_stream[4].size(), stream_max_size[180]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[4].size());
        stream_max_size[181] = std::max<size_t>(node_StreamingConv_9_window_stream[5].size(), stream_max_size[181]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[5].size());
        stream_max_size[182] = std::max<size_t>(node_StreamingConv_9_window_stream[6].size(), stream_max_size[182]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[6].size());
        stream_max_size[183] = std::max<size_t>(node_StreamingConv_9_window_stream[7].size(), stream_max_size[183]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[7].size());
        stream_max_size[184] = std::max<size_t>(node_StreamingConv_9_window_stream[8].size(), stream_max_size[184]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[8].size());
        stream_max_size[185] = std::max<size_t>(node_StreamingConv_9_window_stream[9].size(), stream_max_size[185]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[9].size());
        stream_max_size[186] = std::max<size_t>(node_StreamingConv_9_window_stream[10].size(), stream_max_size[186]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[10].size());
        stream_max_size[187] = std::max<size_t>(node_StreamingConv_9_window_stream[11].size(), stream_max_size[187]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream[11].size());
        stream_max_size[188] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[0].size(), stream_max_size[188]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[0].size());
        stream_max_size[189] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[1].size(), stream_max_size[189]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[1].size());
        stream_max_size[190] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[2].size(), stream_max_size[190]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[2].size());
        stream_max_size[191] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[3].size(), stream_max_size[191]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[3].size());
        stream_max_size[192] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[4].size(), stream_max_size[192]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[4].size());
        stream_max_size[193] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[5].size(), stream_max_size[193]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[5].size());
        stream_max_size[194] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[6].size(), stream_max_size[194]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[6].size());
        stream_max_size[195] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[7].size(), stream_max_size[195]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[7].size());
        stream_max_size[196] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[8].size(), stream_max_size[196]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[8].size());
        stream_max_size[197] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[9].size(), stream_max_size[197]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[9].size());
        stream_max_size[198] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[10].size(), stream_max_size[198]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[10].size());
        stream_max_size[199] = std::max<size_t>(node_StreamingConv_9_window_stream_prepad[11].size(), stream_max_size[199]);
        channel_quantities.push_back(node_StreamingConv_9_window_stream_prepad[11].size());
        stream_max_size[200] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[200]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[201] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[201]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[202] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[202]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[203] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[203]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[204] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[204]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[205] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[205]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[206] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[206]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[207] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[207]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[208] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[208]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[209] = std::max<size_t>(node_StreamingConv_9_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[209]);
        channel_quantities.push_back(node_StreamingConv_9_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[210] = std::max<size_t>(Quant_55_out0_stream[0].size(), stream_max_size[210]);
        channel_quantities.push_back(Quant_55_out0_stream[0].size());
        stream_max_size[211] = std::max<size_t>(Quant_55_out0_stream[1].size(), stream_max_size[211]);
        channel_quantities.push_back(Quant_55_out0_stream[1].size());
        stream_max_size[212] = std::max<size_t>(Quant_55_out0_bwch_stream[0].size(), stream_max_size[212]);
        channel_quantities.push_back(Quant_55_out0_bwch_stream[0].size());
        stream_max_size[213] = std::max<size_t>(Quant_55_out0_bwch_stream[1].size(), stream_max_size[213]);
        channel_quantities.push_back(Quant_55_out0_bwch_stream[1].size());
        stream_max_size[214] = std::max<size_t>(Quant_55_out0_bww_stream[0].size(), stream_max_size[214]);
        channel_quantities.push_back(Quant_55_out0_bww_stream[0].size());
        stream_max_size[215] = std::max<size_t>(Quant_56_out0_stream[0].size(), stream_max_size[215]);
        channel_quantities.push_back(Quant_56_out0_stream[0].size());
        stream_max_size[216] = std::max<size_t>(Quant_57_out0_stream[0].size(), stream_max_size[216]);
        channel_quantities.push_back(Quant_57_out0_stream[0].size());
        stream_max_size[217] = std::max<size_t>(Quant_58_out0_stream[0].size(), stream_max_size[217]);
        channel_quantities.push_back(Quant_58_out0_stream[0].size());
        stream_max_size[218] = std::max<size_t>(Quant_57_out0_bwch_stream[0].size(), stream_max_size[218]);
        channel_quantities.push_back(Quant_57_out0_bwch_stream[0].size());
        stream_max_size[219] = std::max<size_t>(node_StreamingConv_12_window_stream[0].size(), stream_max_size[219]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[0].size());
        stream_max_size[220] = std::max<size_t>(node_StreamingConv_12_window_stream[1].size(), stream_max_size[220]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[1].size());
        stream_max_size[221] = std::max<size_t>(node_StreamingConv_12_window_stream[2].size(), stream_max_size[221]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[2].size());
        stream_max_size[222] = std::max<size_t>(node_StreamingConv_12_window_stream[3].size(), stream_max_size[222]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[3].size());
        stream_max_size[223] = std::max<size_t>(node_StreamingConv_12_window_stream[4].size(), stream_max_size[223]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[4].size());
        stream_max_size[224] = std::max<size_t>(node_StreamingConv_12_window_stream[5].size(), stream_max_size[224]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[5].size());
        stream_max_size[225] = std::max<size_t>(node_StreamingConv_12_window_stream[6].size(), stream_max_size[225]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[6].size());
        stream_max_size[226] = std::max<size_t>(node_StreamingConv_12_window_stream[7].size(), stream_max_size[226]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[7].size());
        stream_max_size[227] = std::max<size_t>(node_StreamingConv_12_window_stream[8].size(), stream_max_size[227]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream[8].size());
        stream_max_size[228] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[0].size(), stream_max_size[228]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[0].size());
        stream_max_size[229] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[1].size(), stream_max_size[229]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[1].size());
        stream_max_size[230] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[2].size(), stream_max_size[230]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[2].size());
        stream_max_size[231] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[3].size(), stream_max_size[231]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[3].size());
        stream_max_size[232] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[4].size(), stream_max_size[232]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[4].size());
        stream_max_size[233] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[5].size(), stream_max_size[233]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[5].size());
        stream_max_size[234] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[6].size(), stream_max_size[234]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[6].size());
        stream_max_size[235] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[7].size(), stream_max_size[235]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[7].size());
        stream_max_size[236] = std::max<size_t>(node_StreamingConv_12_window_stream_prepad[8].size(), stream_max_size[236]);
        channel_quantities.push_back(node_StreamingConv_12_window_stream_prepad[8].size());
        stream_max_size[237] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[237]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[238] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[238]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[239] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[239]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[240] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[240]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[241] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[241]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[242] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[242]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[243] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[243]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[244] = std::max<size_t>(node_StreamingConv_12_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[244]);
        channel_quantities.push_back(node_StreamingConv_12_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[245] = std::max<size_t>(Quant_59_out0_stream[0].size(), stream_max_size[245]);
        channel_quantities.push_back(Quant_59_out0_stream[0].size());
        stream_max_size[246] = std::max<size_t>(Quant_59_out0_bww_stream[0].size(), stream_max_size[246]);
        channel_quantities.push_back(Quant_59_out0_bww_stream[0].size());
        stream_max_size[247] = std::max<size_t>(Quant_59_out0_bww_stream[1].size(), stream_max_size[247]);
        channel_quantities.push_back(Quant_59_out0_bww_stream[1].size());
        stream_max_size[248] = std::max<size_t>(Quant_59_out0_bww_stream[2].size(), stream_max_size[248]);
        channel_quantities.push_back(Quant_59_out0_bww_stream[2].size());
        stream_max_size[249] = std::max<size_t>(Quant_59_out0_bww_stream[3].size(), stream_max_size[249]);
        channel_quantities.push_back(Quant_59_out0_bww_stream[3].size());
        stream_max_size[250] = std::max<size_t>(Quant_59_out0_bwch_stream[0].size(), stream_max_size[250]);
        channel_quantities.push_back(Quant_59_out0_bwch_stream[0].size());
        stream_max_size[251] = std::max<size_t>(Quant_59_out0_bwch_stream[1].size(), stream_max_size[251]);
        channel_quantities.push_back(Quant_59_out0_bwch_stream[1].size());
        stream_max_size[252] = std::max<size_t>(Quant_59_out0_bwch_stream[2].size(), stream_max_size[252]);
        channel_quantities.push_back(Quant_59_out0_bwch_stream[2].size());
        stream_max_size[253] = std::max<size_t>(Quant_59_out0_bwch_stream[3].size(), stream_max_size[253]);
        channel_quantities.push_back(Quant_59_out0_bwch_stream[3].size());
        stream_max_size[254] = std::max<size_t>(node_StreamingConv_14_window_stream[0].size(), stream_max_size[254]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[0].size());
        stream_max_size[255] = std::max<size_t>(node_StreamingConv_14_window_stream[1].size(), stream_max_size[255]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[1].size());
        stream_max_size[256] = std::max<size_t>(node_StreamingConv_14_window_stream[2].size(), stream_max_size[256]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[2].size());
        stream_max_size[257] = std::max<size_t>(node_StreamingConv_14_window_stream[3].size(), stream_max_size[257]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[3].size());
        stream_max_size[258] = std::max<size_t>(node_StreamingConv_14_window_stream[4].size(), stream_max_size[258]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[4].size());
        stream_max_size[259] = std::max<size_t>(node_StreamingConv_14_window_stream[5].size(), stream_max_size[259]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[5].size());
        stream_max_size[260] = std::max<size_t>(node_StreamingConv_14_window_stream[6].size(), stream_max_size[260]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[6].size());
        stream_max_size[261] = std::max<size_t>(node_StreamingConv_14_window_stream[7].size(), stream_max_size[261]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[7].size());
        stream_max_size[262] = std::max<size_t>(node_StreamingConv_14_window_stream[8].size(), stream_max_size[262]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[8].size());
        stream_max_size[263] = std::max<size_t>(node_StreamingConv_14_window_stream[9].size(), stream_max_size[263]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[9].size());
        stream_max_size[264] = std::max<size_t>(node_StreamingConv_14_window_stream[10].size(), stream_max_size[264]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[10].size());
        stream_max_size[265] = std::max<size_t>(node_StreamingConv_14_window_stream[11].size(), stream_max_size[265]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[11].size());
        stream_max_size[266] = std::max<size_t>(node_StreamingConv_14_window_stream[12].size(), stream_max_size[266]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[12].size());
        stream_max_size[267] = std::max<size_t>(node_StreamingConv_14_window_stream[13].size(), stream_max_size[267]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[13].size());
        stream_max_size[268] = std::max<size_t>(node_StreamingConv_14_window_stream[14].size(), stream_max_size[268]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[14].size());
        stream_max_size[269] = std::max<size_t>(node_StreamingConv_14_window_stream[15].size(), stream_max_size[269]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[15].size());
        stream_max_size[270] = std::max<size_t>(node_StreamingConv_14_window_stream[16].size(), stream_max_size[270]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[16].size());
        stream_max_size[271] = std::max<size_t>(node_StreamingConv_14_window_stream[17].size(), stream_max_size[271]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream[17].size());
        stream_max_size[272] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[0].size(), stream_max_size[272]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[0].size());
        stream_max_size[273] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[1].size(), stream_max_size[273]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[1].size());
        stream_max_size[274] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[2].size(), stream_max_size[274]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[2].size());
        stream_max_size[275] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[3].size(), stream_max_size[275]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[3].size());
        stream_max_size[276] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[4].size(), stream_max_size[276]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[4].size());
        stream_max_size[277] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[5].size(), stream_max_size[277]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[5].size());
        stream_max_size[278] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[6].size(), stream_max_size[278]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[6].size());
        stream_max_size[279] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[7].size(), stream_max_size[279]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[7].size());
        stream_max_size[280] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[8].size(), stream_max_size[280]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[8].size());
        stream_max_size[281] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[9].size(), stream_max_size[281]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[9].size());
        stream_max_size[282] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[10].size(), stream_max_size[282]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[10].size());
        stream_max_size[283] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[11].size(), stream_max_size[283]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[11].size());
        stream_max_size[284] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[12].size(), stream_max_size[284]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[12].size());
        stream_max_size[285] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[13].size(), stream_max_size[285]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[13].size());
        stream_max_size[286] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[14].size(), stream_max_size[286]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[14].size());
        stream_max_size[287] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[15].size(), stream_max_size[287]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[15].size());
        stream_max_size[288] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[16].size(), stream_max_size[288]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[16].size());
        stream_max_size[289] = std::max<size_t>(node_StreamingConv_14_window_stream_prepad[17].size(), stream_max_size[289]);
        channel_quantities.push_back(node_StreamingConv_14_window_stream_prepad[17].size());
        stream_max_size[290] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[290]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[291] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[291]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[292] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[292]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[293] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[293]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[294] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[294]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[295] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[295]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[296] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[296]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[297] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[297]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[298] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[298]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[299] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[299]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[300] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[300]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[301] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[301]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[302] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[302]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[303] = std::max<size_t>(node_StreamingConv_14_streaming_linebuffer_buffer_stream[13].size(), stream_max_size[303]);
        channel_quantities.push_back(node_StreamingConv_14_streaming_linebuffer_buffer_stream[13].size());
        stream_max_size[304] = std::max<size_t>(Quant_60_out0_stream[0].size(), stream_max_size[304]);
        channel_quantities.push_back(Quant_60_out0_stream[0].size());
        stream_max_size[305] = std::max<size_t>(Quant_60_out0_stream[1].size(), stream_max_size[305]);
        channel_quantities.push_back(Quant_60_out0_stream[1].size());
        stream_max_size[306] = std::max<size_t>(Quant_60_out0_stream[2].size(), stream_max_size[306]);
        channel_quantities.push_back(Quant_60_out0_stream[2].size());
        stream_max_size[307] = std::max<size_t>(Quant_60_out0_stream[3].size(), stream_max_size[307]);
        channel_quantities.push_back(Quant_60_out0_stream[3].size());
        stream_max_size[308] = std::max<size_t>(Quant_60_out0_bwch_stream[0].size(), stream_max_size[308]);
        channel_quantities.push_back(Quant_60_out0_bwch_stream[0].size());
        stream_max_size[309] = std::max<size_t>(Quant_60_out0_bwch_stream[1].size(), stream_max_size[309]);
        channel_quantities.push_back(Quant_60_out0_bwch_stream[1].size());
        stream_max_size[310] = std::max<size_t>(Quant_60_out0_bwch_stream[2].size(), stream_max_size[310]);
        channel_quantities.push_back(Quant_60_out0_bwch_stream[2].size());
        stream_max_size[311] = std::max<size_t>(Quant_60_out0_bwch_stream[3].size(), stream_max_size[311]);
        channel_quantities.push_back(Quant_60_out0_bwch_stream[3].size());
        stream_max_size[312] = std::max<size_t>(Quant_60_out0_bww_stream[0].size(), stream_max_size[312]);
        channel_quantities.push_back(Quant_60_out0_bww_stream[0].size());
        stream_max_size[313] = std::max<size_t>(Quant_61_out0_stream[0].size(), stream_max_size[313]);
        channel_quantities.push_back(Quant_61_out0_stream[0].size());
        stream_max_size[314] = std::max<size_t>(Quant_62_out0_stream[0].size(), stream_max_size[314]);
        channel_quantities.push_back(Quant_62_out0_stream[0].size());
        stream_max_size[315] = std::max<size_t>(Quant_63_out0_stream[0].size(), stream_max_size[315]);
        channel_quantities.push_back(Quant_63_out0_stream[0].size());
        stream_max_size[316] = std::max<size_t>(Quant_62_out0_bww_stream[0].size(), stream_max_size[316]);
        channel_quantities.push_back(Quant_62_out0_bww_stream[0].size());
        stream_max_size[317] = std::max<size_t>(Quant_62_out0_bww_stream[1].size(), stream_max_size[317]);
        channel_quantities.push_back(Quant_62_out0_bww_stream[1].size());
        stream_max_size[318] = std::max<size_t>(Quant_63_out0_bwch_stream[0].size(), stream_max_size[318]);
        channel_quantities.push_back(Quant_63_out0_bwch_stream[0].size());
        stream_max_size[319] = std::max<size_t>(Quant_62_out0_bwch_stream[0].size(), stream_max_size[319]);
        channel_quantities.push_back(Quant_62_out0_bwch_stream[0].size());
        stream_max_size[320] = std::max<size_t>(Quant_62_out0_bwch_stream[1].size(), stream_max_size[320]);
        channel_quantities.push_back(Quant_62_out0_bwch_stream[1].size());
        stream_max_size[321] = std::max<size_t>(node_StreamingConv_18_window_stream[0].size(), stream_max_size[321]);
        channel_quantities.push_back(node_StreamingConv_18_window_stream[0].size());
        stream_max_size[322] = std::max<size_t>(Quant_64_out0_stream[0].size(), stream_max_size[322]);
        channel_quantities.push_back(Quant_64_out0_stream[0].size());
        stream_max_size[323] = std::max<size_t>(node_StreamingConv_17_window_stream[0].size(), stream_max_size[323]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[0].size());
        stream_max_size[324] = std::max<size_t>(node_StreamingConv_17_window_stream[1].size(), stream_max_size[324]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[1].size());
        stream_max_size[325] = std::max<size_t>(node_StreamingConv_17_window_stream[2].size(), stream_max_size[325]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[2].size());
        stream_max_size[326] = std::max<size_t>(node_StreamingConv_17_window_stream[3].size(), stream_max_size[326]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[3].size());
        stream_max_size[327] = std::max<size_t>(node_StreamingConv_17_window_stream[4].size(), stream_max_size[327]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[4].size());
        stream_max_size[328] = std::max<size_t>(node_StreamingConv_17_window_stream[5].size(), stream_max_size[328]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[5].size());
        stream_max_size[329] = std::max<size_t>(node_StreamingConv_17_window_stream[6].size(), stream_max_size[329]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[6].size());
        stream_max_size[330] = std::max<size_t>(node_StreamingConv_17_window_stream[7].size(), stream_max_size[330]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[7].size());
        stream_max_size[331] = std::max<size_t>(node_StreamingConv_17_window_stream[8].size(), stream_max_size[331]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[8].size());
        stream_max_size[332] = std::max<size_t>(node_StreamingConv_17_window_stream[9].size(), stream_max_size[332]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[9].size());
        stream_max_size[333] = std::max<size_t>(node_StreamingConv_17_window_stream[10].size(), stream_max_size[333]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[10].size());
        stream_max_size[334] = std::max<size_t>(node_StreamingConv_17_window_stream[11].size(), stream_max_size[334]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[11].size());
        stream_max_size[335] = std::max<size_t>(node_StreamingConv_17_window_stream[12].size(), stream_max_size[335]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[12].size());
        stream_max_size[336] = std::max<size_t>(node_StreamingConv_17_window_stream[13].size(), stream_max_size[336]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[13].size());
        stream_max_size[337] = std::max<size_t>(node_StreamingConv_17_window_stream[14].size(), stream_max_size[337]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream[14].size());
        stream_max_size[338] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[0].size(), stream_max_size[338]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[0].size());
        stream_max_size[339] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[1].size(), stream_max_size[339]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[1].size());
        stream_max_size[340] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[2].size(), stream_max_size[340]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[2].size());
        stream_max_size[341] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[3].size(), stream_max_size[341]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[3].size());
        stream_max_size[342] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[4].size(), stream_max_size[342]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[4].size());
        stream_max_size[343] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[5].size(), stream_max_size[343]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[5].size());
        stream_max_size[344] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[6].size(), stream_max_size[344]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[6].size());
        stream_max_size[345] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[7].size(), stream_max_size[345]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[7].size());
        stream_max_size[346] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[8].size(), stream_max_size[346]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[8].size());
        stream_max_size[347] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[9].size(), stream_max_size[347]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[9].size());
        stream_max_size[348] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[10].size(), stream_max_size[348]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[10].size());
        stream_max_size[349] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[11].size(), stream_max_size[349]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[11].size());
        stream_max_size[350] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[12].size(), stream_max_size[350]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[12].size());
        stream_max_size[351] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[13].size(), stream_max_size[351]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[13].size());
        stream_max_size[352] = std::max<size_t>(node_StreamingConv_17_window_stream_prepad[14].size(), stream_max_size[352]);
        channel_quantities.push_back(node_StreamingConv_17_window_stream_prepad[14].size());
        stream_max_size[353] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[353]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[354] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[354]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[355] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[355]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[356] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[356]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[357] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[357]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[358] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[358]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[359] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[359]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[360] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[360]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[361] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[361]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[362] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[362]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[363] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[363]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[364] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[364]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[365] = std::max<size_t>(node_StreamingConv_17_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[365]);
        channel_quantities.push_back(node_StreamingConv_17_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[366] = std::max<size_t>(Quant_65_out0_stream[0].size(), stream_max_size[366]);
        channel_quantities.push_back(Quant_65_out0_stream[0].size());
        stream_max_size[367] = std::max<size_t>(Quant_65_out0_stream[1].size(), stream_max_size[367]);
        channel_quantities.push_back(Quant_65_out0_stream[1].size());
        stream_max_size[368] = std::max<size_t>(Quant_65_out0_bwch_stream[0].size(), stream_max_size[368]);
        channel_quantities.push_back(Quant_65_out0_bwch_stream[0].size());
        stream_max_size[369] = std::max<size_t>(Quant_65_out0_bwch_stream[1].size(), stream_max_size[369]);
        channel_quantities.push_back(Quant_65_out0_bwch_stream[1].size());
        stream_max_size[370] = std::max<size_t>(node_StreamingConv_20_window_stream[0].size(), stream_max_size[370]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[0].size());
        stream_max_size[371] = std::max<size_t>(node_StreamingConv_20_window_stream[1].size(), stream_max_size[371]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[1].size());
        stream_max_size[372] = std::max<size_t>(node_StreamingConv_20_window_stream[2].size(), stream_max_size[372]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[2].size());
        stream_max_size[373] = std::max<size_t>(node_StreamingConv_20_window_stream[3].size(), stream_max_size[373]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[3].size());
        stream_max_size[374] = std::max<size_t>(node_StreamingConv_20_window_stream[4].size(), stream_max_size[374]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[4].size());
        stream_max_size[375] = std::max<size_t>(node_StreamingConv_20_window_stream[5].size(), stream_max_size[375]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[5].size());
        stream_max_size[376] = std::max<size_t>(node_StreamingConv_20_window_stream[6].size(), stream_max_size[376]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[6].size());
        stream_max_size[377] = std::max<size_t>(node_StreamingConv_20_window_stream[7].size(), stream_max_size[377]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[7].size());
        stream_max_size[378] = std::max<size_t>(node_StreamingConv_20_window_stream[8].size(), stream_max_size[378]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[8].size());
        stream_max_size[379] = std::max<size_t>(node_StreamingConv_20_window_stream[9].size(), stream_max_size[379]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[9].size());
        stream_max_size[380] = std::max<size_t>(node_StreamingConv_20_window_stream[10].size(), stream_max_size[380]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[10].size());
        stream_max_size[381] = std::max<size_t>(node_StreamingConv_20_window_stream[11].size(), stream_max_size[381]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream[11].size());
        stream_max_size[382] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[0].size(), stream_max_size[382]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[0].size());
        stream_max_size[383] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[1].size(), stream_max_size[383]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[1].size());
        stream_max_size[384] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[2].size(), stream_max_size[384]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[2].size());
        stream_max_size[385] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[3].size(), stream_max_size[385]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[3].size());
        stream_max_size[386] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[4].size(), stream_max_size[386]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[4].size());
        stream_max_size[387] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[5].size(), stream_max_size[387]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[5].size());
        stream_max_size[388] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[6].size(), stream_max_size[388]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[6].size());
        stream_max_size[389] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[7].size(), stream_max_size[389]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[7].size());
        stream_max_size[390] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[8].size(), stream_max_size[390]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[8].size());
        stream_max_size[391] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[9].size(), stream_max_size[391]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[9].size());
        stream_max_size[392] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[10].size(), stream_max_size[392]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[10].size());
        stream_max_size[393] = std::max<size_t>(node_StreamingConv_20_window_stream_prepad[11].size(), stream_max_size[393]);
        channel_quantities.push_back(node_StreamingConv_20_window_stream_prepad[11].size());
        stream_max_size[394] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[394]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[395] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[395]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[396] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[396]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[397] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[397]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[398] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[398]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[399] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[399]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[400] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[400]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[401] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[401]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[402] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[402]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[403] = std::max<size_t>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[403]);
        channel_quantities.push_back(node_StreamingConv_20_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[404] = std::max<size_t>(Quant_66_out0_stream[0].size(), stream_max_size[404]);
        channel_quantities.push_back(Quant_66_out0_stream[0].size());
        stream_max_size[405] = std::max<size_t>(Quant_66_out0_stream[1].size(), stream_max_size[405]);
        channel_quantities.push_back(Quant_66_out0_stream[1].size());
        stream_max_size[406] = std::max<size_t>(Quant_66_out0_bwch_stream[0].size(), stream_max_size[406]);
        channel_quantities.push_back(Quant_66_out0_bwch_stream[0].size());
        stream_max_size[407] = std::max<size_t>(Quant_66_out0_bwch_stream[1].size(), stream_max_size[407]);
        channel_quantities.push_back(Quant_66_out0_bwch_stream[1].size());
        stream_max_size[408] = std::max<size_t>(Quant_66_out0_bww_stream[0].size(), stream_max_size[408]);
        channel_quantities.push_back(Quant_66_out0_bww_stream[0].size());
        stream_max_size[409] = std::max<size_t>(Quant_67_out0_stream[0].size(), stream_max_size[409]);
        channel_quantities.push_back(Quant_67_out0_stream[0].size());
        stream_max_size[410] = std::max<size_t>(Quant_68_out0_stream[0].size(), stream_max_size[410]);
        channel_quantities.push_back(Quant_68_out0_stream[0].size());
        stream_max_size[411] = std::max<size_t>(Quant_69_out0_stream[0].size(), stream_max_size[411]);
        channel_quantities.push_back(Quant_69_out0_stream[0].size());
        stream_max_size[412] = std::max<size_t>(Quant_68_out0_bww_stream[0].size(), stream_max_size[412]);
        channel_quantities.push_back(Quant_68_out0_bww_stream[0].size());
        stream_max_size[413] = std::max<size_t>(Quant_68_out0_bww_stream[1].size(), stream_max_size[413]);
        channel_quantities.push_back(Quant_68_out0_bww_stream[1].size());
        stream_max_size[414] = std::max<size_t>(Quant_68_out0_bwch_stream[0].size(), stream_max_size[414]);
        channel_quantities.push_back(Quant_68_out0_bwch_stream[0].size());
        stream_max_size[415] = std::max<size_t>(Quant_68_out0_bwch_stream[1].size(), stream_max_size[415]);
        channel_quantities.push_back(Quant_68_out0_bwch_stream[1].size());
        stream_max_size[416] = std::max<size_t>(node_StreamingConv_23_window_stream[0].size(), stream_max_size[416]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[0].size());
        stream_max_size[417] = std::max<size_t>(node_StreamingConv_23_window_stream[1].size(), stream_max_size[417]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[1].size());
        stream_max_size[418] = std::max<size_t>(node_StreamingConv_23_window_stream[2].size(), stream_max_size[418]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[2].size());
        stream_max_size[419] = std::max<size_t>(node_StreamingConv_23_window_stream[3].size(), stream_max_size[419]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[3].size());
        stream_max_size[420] = std::max<size_t>(node_StreamingConv_23_window_stream[4].size(), stream_max_size[420]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[4].size());
        stream_max_size[421] = std::max<size_t>(node_StreamingConv_23_window_stream[5].size(), stream_max_size[421]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[5].size());
        stream_max_size[422] = std::max<size_t>(node_StreamingConv_23_window_stream[6].size(), stream_max_size[422]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[6].size());
        stream_max_size[423] = std::max<size_t>(node_StreamingConv_23_window_stream[7].size(), stream_max_size[423]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[7].size());
        stream_max_size[424] = std::max<size_t>(node_StreamingConv_23_window_stream[8].size(), stream_max_size[424]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[8].size());
        stream_max_size[425] = std::max<size_t>(node_StreamingConv_23_window_stream[9].size(), stream_max_size[425]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[9].size());
        stream_max_size[426] = std::max<size_t>(node_StreamingConv_23_window_stream[10].size(), stream_max_size[426]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[10].size());
        stream_max_size[427] = std::max<size_t>(node_StreamingConv_23_window_stream[11].size(), stream_max_size[427]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream[11].size());
        stream_max_size[428] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[0].size(), stream_max_size[428]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[0].size());
        stream_max_size[429] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[1].size(), stream_max_size[429]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[1].size());
        stream_max_size[430] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[2].size(), stream_max_size[430]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[2].size());
        stream_max_size[431] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[3].size(), stream_max_size[431]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[3].size());
        stream_max_size[432] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[4].size(), stream_max_size[432]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[4].size());
        stream_max_size[433] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[5].size(), stream_max_size[433]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[5].size());
        stream_max_size[434] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[6].size(), stream_max_size[434]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[6].size());
        stream_max_size[435] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[7].size(), stream_max_size[435]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[7].size());
        stream_max_size[436] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[8].size(), stream_max_size[436]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[8].size());
        stream_max_size[437] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[9].size(), stream_max_size[437]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[9].size());
        stream_max_size[438] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[10].size(), stream_max_size[438]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[10].size());
        stream_max_size[439] = std::max<size_t>(node_StreamingConv_23_window_stream_prepad[11].size(), stream_max_size[439]);
        channel_quantities.push_back(node_StreamingConv_23_window_stream_prepad[11].size());
        stream_max_size[440] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[440]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[441] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[441]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[442] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[442]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[443] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[443]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[444] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[444]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[445] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[445]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[446] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[446]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[447] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[447]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[448] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[448]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[449] = std::max<size_t>(node_StreamingConv_23_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[449]);
        channel_quantities.push_back(node_StreamingConv_23_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[450] = std::max<size_t>(Quant_70_out0_stream[0].size(), stream_max_size[450]);
        channel_quantities.push_back(Quant_70_out0_stream[0].size());
        stream_max_size[451] = std::max<size_t>(Quant_70_out0_stream[1].size(), stream_max_size[451]);
        channel_quantities.push_back(Quant_70_out0_stream[1].size());
        stream_max_size[452] = std::max<size_t>(Quant_70_out0_bwch_stream[0].size(), stream_max_size[452]);
        channel_quantities.push_back(Quant_70_out0_bwch_stream[0].size());
        stream_max_size[453] = std::max<size_t>(Quant_70_out0_bwch_stream[1].size(), stream_max_size[453]);
        channel_quantities.push_back(Quant_70_out0_bwch_stream[1].size());
        stream_max_size[454] = std::max<size_t>(Quant_70_out0_bww_stream[0].size(), stream_max_size[454]);
        channel_quantities.push_back(Quant_70_out0_bww_stream[0].size());
        stream_max_size[455] = std::max<size_t>(node_StreamingConv_25_window_stream[0].size(), stream_max_size[455]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[0].size());
        stream_max_size[456] = std::max<size_t>(node_StreamingConv_25_window_stream[1].size(), stream_max_size[456]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[1].size());
        stream_max_size[457] = std::max<size_t>(node_StreamingConv_25_window_stream[2].size(), stream_max_size[457]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[2].size());
        stream_max_size[458] = std::max<size_t>(node_StreamingConv_25_window_stream[3].size(), stream_max_size[458]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[3].size());
        stream_max_size[459] = std::max<size_t>(node_StreamingConv_25_window_stream[4].size(), stream_max_size[459]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[4].size());
        stream_max_size[460] = std::max<size_t>(node_StreamingConv_25_window_stream[5].size(), stream_max_size[460]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[5].size());
        stream_max_size[461] = std::max<size_t>(node_StreamingConv_25_window_stream[6].size(), stream_max_size[461]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[6].size());
        stream_max_size[462] = std::max<size_t>(node_StreamingConv_25_window_stream[7].size(), stream_max_size[462]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[7].size());
        stream_max_size[463] = std::max<size_t>(node_StreamingConv_25_window_stream[8].size(), stream_max_size[463]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream[8].size());
        stream_max_size[464] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[0].size(), stream_max_size[464]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[0].size());
        stream_max_size[465] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[1].size(), stream_max_size[465]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[1].size());
        stream_max_size[466] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[2].size(), stream_max_size[466]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[2].size());
        stream_max_size[467] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[3].size(), stream_max_size[467]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[3].size());
        stream_max_size[468] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[4].size(), stream_max_size[468]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[4].size());
        stream_max_size[469] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[5].size(), stream_max_size[469]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[5].size());
        stream_max_size[470] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[6].size(), stream_max_size[470]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[6].size());
        stream_max_size[471] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[7].size(), stream_max_size[471]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[7].size());
        stream_max_size[472] = std::max<size_t>(node_StreamingConv_25_window_stream_prepad[8].size(), stream_max_size[472]);
        channel_quantities.push_back(node_StreamingConv_25_window_stream_prepad[8].size());
        stream_max_size[473] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[473]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[474] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[474]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[475] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[475]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[476] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[476]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[477] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[477]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[478] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[478]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[479] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[479]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[480] = std::max<size_t>(node_StreamingConv_25_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[480]);
        channel_quantities.push_back(node_StreamingConv_25_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[481] = std::max<size_t>(Quant_71_out0_stream[0].size(), stream_max_size[481]);
        channel_quantities.push_back(Quant_71_out0_stream[0].size());
        stream_max_size[482] = std::max<size_t>(Quant_71_out0_bwch_stream[0].size(), stream_max_size[482]);
        channel_quantities.push_back(Quant_71_out0_bwch_stream[0].size());
        stream_max_size[483] = std::max<size_t>(Quant_72_out0_stream[0].size(), stream_max_size[483]);
        channel_quantities.push_back(Quant_72_out0_stream[0].size());
        stream_max_size[484] = std::max<size_t>(Quant_73_out0_stream[0].size(), stream_max_size[484]);
        channel_quantities.push_back(Quant_73_out0_stream[0].size());
        stream_max_size[485] = std::max<size_t>(Quant_74_out0_stream[0].size(), stream_max_size[485]);
        channel_quantities.push_back(Quant_74_out0_stream[0].size());
        stream_max_size[486] = std::max<size_t>(node_StreamingConv_28_window_stream[0].size(), stream_max_size[486]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[0].size());
        stream_max_size[487] = std::max<size_t>(node_StreamingConv_28_window_stream[1].size(), stream_max_size[487]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[1].size());
        stream_max_size[488] = std::max<size_t>(node_StreamingConv_28_window_stream[2].size(), stream_max_size[488]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[2].size());
        stream_max_size[489] = std::max<size_t>(node_StreamingConv_28_window_stream[3].size(), stream_max_size[489]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[3].size());
        stream_max_size[490] = std::max<size_t>(node_StreamingConv_28_window_stream[4].size(), stream_max_size[490]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[4].size());
        stream_max_size[491] = std::max<size_t>(node_StreamingConv_28_window_stream[5].size(), stream_max_size[491]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[5].size());
        stream_max_size[492] = std::max<size_t>(node_StreamingConv_28_window_stream[6].size(), stream_max_size[492]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[6].size());
        stream_max_size[493] = std::max<size_t>(node_StreamingConv_28_window_stream[7].size(), stream_max_size[493]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[7].size());
        stream_max_size[494] = std::max<size_t>(node_StreamingConv_28_window_stream[8].size(), stream_max_size[494]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream[8].size());
        stream_max_size[495] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[0].size(), stream_max_size[495]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[0].size());
        stream_max_size[496] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[1].size(), stream_max_size[496]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[1].size());
        stream_max_size[497] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[2].size(), stream_max_size[497]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[2].size());
        stream_max_size[498] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[3].size(), stream_max_size[498]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[3].size());
        stream_max_size[499] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[4].size(), stream_max_size[499]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[4].size());
        stream_max_size[500] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[5].size(), stream_max_size[500]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[5].size());
        stream_max_size[501] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[6].size(), stream_max_size[501]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[6].size());
        stream_max_size[502] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[7].size(), stream_max_size[502]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[7].size());
        stream_max_size[503] = std::max<size_t>(node_StreamingConv_28_window_stream_prepad[8].size(), stream_max_size[503]);
        channel_quantities.push_back(node_StreamingConv_28_window_stream_prepad[8].size());
        stream_max_size[504] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[504]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[505] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[505]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[506] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[506]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[507] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[507]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[508] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[508]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[509] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[509]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[510] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[510]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[511] = std::max<size_t>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[511]);
        channel_quantities.push_back(node_StreamingConv_28_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[512] = std::max<size_t>(Quant_75_out0_stream[0].size(), stream_max_size[512]);
        channel_quantities.push_back(Quant_75_out0_stream[0].size());
        stream_max_size[513] = std::max<size_t>(node_StreamingConv_30_window_stream[0].size(), stream_max_size[513]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[0].size());
        stream_max_size[514] = std::max<size_t>(node_StreamingConv_30_window_stream[1].size(), stream_max_size[514]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[1].size());
        stream_max_size[515] = std::max<size_t>(node_StreamingConv_30_window_stream[2].size(), stream_max_size[515]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[2].size());
        stream_max_size[516] = std::max<size_t>(node_StreamingConv_30_window_stream[3].size(), stream_max_size[516]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[3].size());
        stream_max_size[517] = std::max<size_t>(node_StreamingConv_30_window_stream[4].size(), stream_max_size[517]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[4].size());
        stream_max_size[518] = std::max<size_t>(node_StreamingConv_30_window_stream[5].size(), stream_max_size[518]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[5].size());
        stream_max_size[519] = std::max<size_t>(node_StreamingConv_30_window_stream[6].size(), stream_max_size[519]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[6].size());
        stream_max_size[520] = std::max<size_t>(node_StreamingConv_30_window_stream[7].size(), stream_max_size[520]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[7].size());
        stream_max_size[521] = std::max<size_t>(node_StreamingConv_30_window_stream[8].size(), stream_max_size[521]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream[8].size());
        stream_max_size[522] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[0].size(), stream_max_size[522]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[0].size());
        stream_max_size[523] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[1].size(), stream_max_size[523]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[1].size());
        stream_max_size[524] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[2].size(), stream_max_size[524]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[2].size());
        stream_max_size[525] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[3].size(), stream_max_size[525]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[3].size());
        stream_max_size[526] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[4].size(), stream_max_size[526]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[4].size());
        stream_max_size[527] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[5].size(), stream_max_size[527]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[5].size());
        stream_max_size[528] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[6].size(), stream_max_size[528]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[6].size());
        stream_max_size[529] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[7].size(), stream_max_size[529]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[7].size());
        stream_max_size[530] = std::max<size_t>(node_StreamingConv_30_window_stream_prepad[8].size(), stream_max_size[530]);
        channel_quantities.push_back(node_StreamingConv_30_window_stream_prepad[8].size());
        stream_max_size[531] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[531]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[532] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[532]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[533] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[533]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[534] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[534]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[535] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[535]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[536] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[536]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[537] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[537]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[538] = std::max<size_t>(node_StreamingConv_30_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[538]);
        channel_quantities.push_back(node_StreamingConv_30_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[539] = std::max<size_t>(Quant_76_out0_stream[0].size(), stream_max_size[539]);
        channel_quantities.push_back(Quant_76_out0_stream[0].size());
        stream_max_size[540] = std::max<size_t>(Quant_77_out0_stream[0].size(), stream_max_size[540]);
        channel_quantities.push_back(Quant_77_out0_stream[0].size());
        stream_max_size[541] = std::max<size_t>(Quant_78_out0_stream[0].size(), stream_max_size[541]);
        channel_quantities.push_back(Quant_78_out0_stream[0].size());
        stream_max_size[542] = std::max<size_t>(Quant_79_out0_stream[0].size(), stream_max_size[542]);
        channel_quantities.push_back(Quant_79_out0_stream[0].size());
        stream_max_size[543] = std::max<size_t>(Quant_78_out0_bww_stream[0].size(), stream_max_size[543]);
        channel_quantities.push_back(Quant_78_out0_bww_stream[0].size());
        stream_max_size[544] = std::max<size_t>(Quant_78_out0_bww_stream[1].size(), stream_max_size[544]);
        channel_quantities.push_back(Quant_78_out0_bww_stream[1].size());
        stream_max_size[545] = std::max<size_t>(Quant_79_out0_bww_stream[0].size(), stream_max_size[545]);
        channel_quantities.push_back(Quant_79_out0_bww_stream[0].size());
        stream_max_size[546] = std::max<size_t>(Quant_79_out0_bww_stream[1].size(), stream_max_size[546]);
        channel_quantities.push_back(Quant_79_out0_bww_stream[1].size());
        stream_max_size[547] = std::max<size_t>(Quant_78_out0_bwch_stream[0].size(), stream_max_size[547]);
        channel_quantities.push_back(Quant_78_out0_bwch_stream[0].size());
        stream_max_size[548] = std::max<size_t>(Quant_78_out0_bwch_stream[1].size(), stream_max_size[548]);
        channel_quantities.push_back(Quant_78_out0_bwch_stream[1].size());
        stream_max_size[549] = std::max<size_t>(Quant_79_out0_bwch_stream[0].size(), stream_max_size[549]);
        channel_quantities.push_back(Quant_79_out0_bwch_stream[0].size());
        stream_max_size[550] = std::max<size_t>(Quant_79_out0_bwch_stream[1].size(), stream_max_size[550]);
        channel_quantities.push_back(Quant_79_out0_bwch_stream[1].size());
        stream_max_size[551] = std::max<size_t>(node_StreamingConv_33_window_stream[0].size(), stream_max_size[551]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[0].size());
        stream_max_size[552] = std::max<size_t>(node_StreamingConv_33_window_stream[1].size(), stream_max_size[552]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[1].size());
        stream_max_size[553] = std::max<size_t>(node_StreamingConv_33_window_stream[2].size(), stream_max_size[553]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[2].size());
        stream_max_size[554] = std::max<size_t>(node_StreamingConv_33_window_stream[3].size(), stream_max_size[554]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[3].size());
        stream_max_size[555] = std::max<size_t>(node_StreamingConv_33_window_stream[4].size(), stream_max_size[555]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[4].size());
        stream_max_size[556] = std::max<size_t>(node_StreamingConv_33_window_stream[5].size(), stream_max_size[556]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[5].size());
        stream_max_size[557] = std::max<size_t>(node_StreamingConv_33_window_stream[6].size(), stream_max_size[557]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[6].size());
        stream_max_size[558] = std::max<size_t>(node_StreamingConv_33_window_stream[7].size(), stream_max_size[558]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[7].size());
        stream_max_size[559] = std::max<size_t>(node_StreamingConv_33_window_stream[8].size(), stream_max_size[559]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[8].size());
        stream_max_size[560] = std::max<size_t>(node_StreamingConv_33_window_stream[9].size(), stream_max_size[560]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[9].size());
        stream_max_size[561] = std::max<size_t>(node_StreamingConv_33_window_stream[10].size(), stream_max_size[561]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[10].size());
        stream_max_size[562] = std::max<size_t>(node_StreamingConv_33_window_stream[11].size(), stream_max_size[562]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[11].size());
        stream_max_size[563] = std::max<size_t>(node_StreamingConv_33_window_stream[12].size(), stream_max_size[563]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[12].size());
        stream_max_size[564] = std::max<size_t>(node_StreamingConv_33_window_stream[13].size(), stream_max_size[564]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[13].size());
        stream_max_size[565] = std::max<size_t>(node_StreamingConv_33_window_stream[14].size(), stream_max_size[565]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream[14].size());
        stream_max_size[566] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[0].size(), stream_max_size[566]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[0].size());
        stream_max_size[567] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[1].size(), stream_max_size[567]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[1].size());
        stream_max_size[568] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[2].size(), stream_max_size[568]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[2].size());
        stream_max_size[569] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[3].size(), stream_max_size[569]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[3].size());
        stream_max_size[570] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[4].size(), stream_max_size[570]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[4].size());
        stream_max_size[571] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[5].size(), stream_max_size[571]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[5].size());
        stream_max_size[572] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[6].size(), stream_max_size[572]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[6].size());
        stream_max_size[573] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[7].size(), stream_max_size[573]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[7].size());
        stream_max_size[574] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[8].size(), stream_max_size[574]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[8].size());
        stream_max_size[575] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[9].size(), stream_max_size[575]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[9].size());
        stream_max_size[576] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[10].size(), stream_max_size[576]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[10].size());
        stream_max_size[577] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[11].size(), stream_max_size[577]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[11].size());
        stream_max_size[578] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[12].size(), stream_max_size[578]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[12].size());
        stream_max_size[579] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[13].size(), stream_max_size[579]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[13].size());
        stream_max_size[580] = std::max<size_t>(node_StreamingConv_33_window_stream_prepad[14].size(), stream_max_size[580]);
        channel_quantities.push_back(node_StreamingConv_33_window_stream_prepad[14].size());
        stream_max_size[581] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[581]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[582] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[582]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[583] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[583]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[584] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[584]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[585] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[585]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[586] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[586]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[587] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[587]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[588] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[588]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[589] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[589]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[590] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[590]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[591] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[10].size(), stream_max_size[591]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[10].size());
        stream_max_size[592] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[11].size(), stream_max_size[592]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[11].size());
        stream_max_size[593] = std::max<size_t>(node_StreamingConv_33_streaming_linebuffer_buffer_stream[12].size(), stream_max_size[593]);
        channel_quantities.push_back(node_StreamingConv_33_streaming_linebuffer_buffer_stream[12].size());
        stream_max_size[594] = std::max<size_t>(node_StreamingConv_34_window_stream[0].size(), stream_max_size[594]);
        channel_quantities.push_back(node_StreamingConv_34_window_stream[0].size());
        stream_max_size[595] = std::max<size_t>(node_StreamingConv_34_window_stream[1].size(), stream_max_size[595]);
        channel_quantities.push_back(node_StreamingConv_34_window_stream[1].size());
        stream_max_size[596] = std::max<size_t>(node_StreamingConv_34_window_stream[2].size(), stream_max_size[596]);
        channel_quantities.push_back(node_StreamingConv_34_window_stream[2].size());
        stream_max_size[597] = std::max<size_t>(node_StreamingConv_34_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[597]);
        channel_quantities.push_back(node_StreamingConv_34_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[598] = std::max<size_t>(Quant_81_out0_stream[0].size(), stream_max_size[598]);
        channel_quantities.push_back(Quant_81_out0_stream[0].size());
        stream_max_size[599] = std::max<size_t>(Quant_81_out0_stream[1].size(), stream_max_size[599]);
        channel_quantities.push_back(Quant_81_out0_stream[1].size());
        stream_max_size[600] = std::max<size_t>(Quant_80_out0_stream[0].size(), stream_max_size[600]);
        channel_quantities.push_back(Quant_80_out0_stream[0].size());
        stream_max_size[601] = std::max<size_t>(Quant_80_out0_stream[1].size(), stream_max_size[601]);
        channel_quantities.push_back(Quant_80_out0_stream[1].size());
        stream_max_size[602] = std::max<size_t>(Quant_81_out0_bwch_stream[0].size(), stream_max_size[602]);
        channel_quantities.push_back(Quant_81_out0_bwch_stream[0].size());
        stream_max_size[603] = std::max<size_t>(Quant_81_out0_bwch_stream[1].size(), stream_max_size[603]);
        channel_quantities.push_back(Quant_81_out0_bwch_stream[1].size());
        stream_max_size[604] = std::max<size_t>(Quant_81_out0_bww_stream[0].size(), stream_max_size[604]);
        channel_quantities.push_back(Quant_81_out0_bww_stream[0].size());
        stream_max_size[605] = std::max<size_t>(node_StreamingConv_36_window_stream[0].size(), stream_max_size[605]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[0].size());
        stream_max_size[606] = std::max<size_t>(node_StreamingConv_36_window_stream[1].size(), stream_max_size[606]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[1].size());
        stream_max_size[607] = std::max<size_t>(node_StreamingConv_36_window_stream[2].size(), stream_max_size[607]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[2].size());
        stream_max_size[608] = std::max<size_t>(node_StreamingConv_36_window_stream[3].size(), stream_max_size[608]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[3].size());
        stream_max_size[609] = std::max<size_t>(node_StreamingConv_36_window_stream[4].size(), stream_max_size[609]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[4].size());
        stream_max_size[610] = std::max<size_t>(node_StreamingConv_36_window_stream[5].size(), stream_max_size[610]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[5].size());
        stream_max_size[611] = std::max<size_t>(node_StreamingConv_36_window_stream[6].size(), stream_max_size[611]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[6].size());
        stream_max_size[612] = std::max<size_t>(node_StreamingConv_36_window_stream[7].size(), stream_max_size[612]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[7].size());
        stream_max_size[613] = std::max<size_t>(node_StreamingConv_36_window_stream[8].size(), stream_max_size[613]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream[8].size());
        stream_max_size[614] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[0].size(), stream_max_size[614]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[0].size());
        stream_max_size[615] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[1].size(), stream_max_size[615]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[1].size());
        stream_max_size[616] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[2].size(), stream_max_size[616]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[2].size());
        stream_max_size[617] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[3].size(), stream_max_size[617]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[3].size());
        stream_max_size[618] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[4].size(), stream_max_size[618]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[4].size());
        stream_max_size[619] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[5].size(), stream_max_size[619]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[5].size());
        stream_max_size[620] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[6].size(), stream_max_size[620]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[6].size());
        stream_max_size[621] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[7].size(), stream_max_size[621]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[7].size());
        stream_max_size[622] = std::max<size_t>(node_StreamingConv_36_window_stream_prepad[8].size(), stream_max_size[622]);
        channel_quantities.push_back(node_StreamingConv_36_window_stream_prepad[8].size());
        stream_max_size[623] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[623]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[624] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[624]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[625] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[625]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[626] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[626]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[627] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[627]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[628] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[628]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[629] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[629]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[630] = std::max<size_t>(node_StreamingConv_36_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[630]);
        channel_quantities.push_back(node_StreamingConv_36_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[631] = std::max<size_t>(Quant_82_out0_stream[0].size(), stream_max_size[631]);
        channel_quantities.push_back(Quant_82_out0_stream[0].size());
        stream_max_size[632] = std::max<size_t>(Quant_82_out0_bww_stream[0].size(), stream_max_size[632]);
        channel_quantities.push_back(Quant_82_out0_bww_stream[0].size());
        stream_max_size[633] = std::max<size_t>(Quant_82_out0_bww_stream[1].size(), stream_max_size[633]);
        channel_quantities.push_back(Quant_82_out0_bww_stream[1].size());
        stream_max_size[634] = std::max<size_t>(Quant_82_out0_bwch_stream[0].size(), stream_max_size[634]);
        channel_quantities.push_back(Quant_82_out0_bwch_stream[0].size());
        stream_max_size[635] = std::max<size_t>(Quant_82_out0_bwch_stream[1].size(), stream_max_size[635]);
        channel_quantities.push_back(Quant_82_out0_bwch_stream[1].size());
        stream_max_size[636] = std::max<size_t>(Quant_83_out0_stream[0].size(), stream_max_size[636]);
        channel_quantities.push_back(Quant_83_out0_stream[0].size());
        stream_max_size[637] = std::max<size_t>(Quant_83_out0_stream[1].size(), stream_max_size[637]);
        channel_quantities.push_back(Quant_83_out0_stream[1].size());
        stream_max_size[638] = std::max<size_t>(Quant_84_out0_stream[0].size(), stream_max_size[638]);
        channel_quantities.push_back(Quant_84_out0_stream[0].size());
        stream_max_size[639] = std::max<size_t>(Quant_84_out0_stream[1].size(), stream_max_size[639]);
        channel_quantities.push_back(Quant_84_out0_stream[1].size());
        stream_max_size[640] = std::max<size_t>(Quant_85_out0_stream[0].size(), stream_max_size[640]);
        channel_quantities.push_back(Quant_85_out0_stream[0].size());
        stream_max_size[641] = std::max<size_t>(Quant_85_out0_stream[1].size(), stream_max_size[641]);
        channel_quantities.push_back(Quant_85_out0_stream[1].size());
        stream_max_size[642] = std::max<size_t>(Quant_84_out0_bww_stream[0].size(), stream_max_size[642]);
        channel_quantities.push_back(Quant_84_out0_bww_stream[0].size());
        stream_max_size[643] = std::max<size_t>(node_StreamingConv_39_window_stream[0].size(), stream_max_size[643]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[0].size());
        stream_max_size[644] = std::max<size_t>(node_StreamingConv_39_window_stream[1].size(), stream_max_size[644]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[1].size());
        stream_max_size[645] = std::max<size_t>(node_StreamingConv_39_window_stream[2].size(), stream_max_size[645]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[2].size());
        stream_max_size[646] = std::max<size_t>(node_StreamingConv_39_window_stream[3].size(), stream_max_size[646]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[3].size());
        stream_max_size[647] = std::max<size_t>(node_StreamingConv_39_window_stream[4].size(), stream_max_size[647]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[4].size());
        stream_max_size[648] = std::max<size_t>(node_StreamingConv_39_window_stream[5].size(), stream_max_size[648]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[5].size());
        stream_max_size[649] = std::max<size_t>(node_StreamingConv_39_window_stream[6].size(), stream_max_size[649]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[6].size());
        stream_max_size[650] = std::max<size_t>(node_StreamingConv_39_window_stream[7].size(), stream_max_size[650]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[7].size());
        stream_max_size[651] = std::max<size_t>(node_StreamingConv_39_window_stream[8].size(), stream_max_size[651]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream[8].size());
        stream_max_size[652] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[0].size(), stream_max_size[652]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[0].size());
        stream_max_size[653] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[1].size(), stream_max_size[653]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[1].size());
        stream_max_size[654] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[2].size(), stream_max_size[654]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[2].size());
        stream_max_size[655] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[3].size(), stream_max_size[655]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[3].size());
        stream_max_size[656] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[4].size(), stream_max_size[656]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[4].size());
        stream_max_size[657] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[5].size(), stream_max_size[657]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[5].size());
        stream_max_size[658] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[6].size(), stream_max_size[658]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[6].size());
        stream_max_size[659] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[7].size(), stream_max_size[659]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[7].size());
        stream_max_size[660] = std::max<size_t>(node_StreamingConv_39_window_stream_prepad[8].size(), stream_max_size[660]);
        channel_quantities.push_back(node_StreamingConv_39_window_stream_prepad[8].size());
        stream_max_size[661] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[661]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[662] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[662]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[663] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[663]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[664] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[664]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[665] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[665]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[666] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[666]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[667] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[667]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[668] = std::max<size_t>(node_StreamingConv_39_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[668]);
        channel_quantities.push_back(node_StreamingConv_39_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[669] = std::max<size_t>(Quant_86_out0_stream[0].size(), stream_max_size[669]);
        channel_quantities.push_back(Quant_86_out0_stream[0].size());
        stream_max_size[670] = std::max<size_t>(Quant_86_out0_bwch_stream[0].size(), stream_max_size[670]);
        channel_quantities.push_back(Quant_86_out0_bwch_stream[0].size());
        stream_max_size[671] = std::max<size_t>(node_StreamingConv_41_window_stream[0].size(), stream_max_size[671]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[0].size());
        stream_max_size[672] = std::max<size_t>(node_StreamingConv_41_window_stream[1].size(), stream_max_size[672]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[1].size());
        stream_max_size[673] = std::max<size_t>(node_StreamingConv_41_window_stream[2].size(), stream_max_size[673]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[2].size());
        stream_max_size[674] = std::max<size_t>(node_StreamingConv_41_window_stream[3].size(), stream_max_size[674]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[3].size());
        stream_max_size[675] = std::max<size_t>(node_StreamingConv_41_window_stream[4].size(), stream_max_size[675]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[4].size());
        stream_max_size[676] = std::max<size_t>(node_StreamingConv_41_window_stream[5].size(), stream_max_size[676]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[5].size());
        stream_max_size[677] = std::max<size_t>(node_StreamingConv_41_window_stream[6].size(), stream_max_size[677]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[6].size());
        stream_max_size[678] = std::max<size_t>(node_StreamingConv_41_window_stream[7].size(), stream_max_size[678]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[7].size());
        stream_max_size[679] = std::max<size_t>(node_StreamingConv_41_window_stream[8].size(), stream_max_size[679]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream[8].size());
        stream_max_size[680] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[0].size(), stream_max_size[680]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[0].size());
        stream_max_size[681] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[1].size(), stream_max_size[681]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[1].size());
        stream_max_size[682] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[2].size(), stream_max_size[682]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[2].size());
        stream_max_size[683] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[3].size(), stream_max_size[683]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[3].size());
        stream_max_size[684] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[4].size(), stream_max_size[684]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[4].size());
        stream_max_size[685] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[5].size(), stream_max_size[685]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[5].size());
        stream_max_size[686] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[6].size(), stream_max_size[686]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[6].size());
        stream_max_size[687] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[7].size(), stream_max_size[687]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[7].size());
        stream_max_size[688] = std::max<size_t>(node_StreamingConv_41_window_stream_prepad[8].size(), stream_max_size[688]);
        channel_quantities.push_back(node_StreamingConv_41_window_stream_prepad[8].size());
        stream_max_size[689] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[689]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[690] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[690]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[691] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[691]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[692] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[692]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[693] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[693]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[694] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[694]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[695] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[695]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[696] = std::max<size_t>(node_StreamingConv_41_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[696]);
        channel_quantities.push_back(node_StreamingConv_41_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[697] = std::max<size_t>(Quant_87_out0_stream[0].size(), stream_max_size[697]);
        channel_quantities.push_back(Quant_87_out0_stream[0].size());
        stream_max_size[698] = std::max<size_t>(Quant_87_out0_bww_stream[0].size(), stream_max_size[698]);
        channel_quantities.push_back(Quant_87_out0_bww_stream[0].size());
        stream_max_size[699] = std::max<size_t>(Quant_87_out0_bww_stream[1].size(), stream_max_size[699]);
        channel_quantities.push_back(Quant_87_out0_bww_stream[1].size());
        stream_max_size[700] = std::max<size_t>(Quant_87_out0_bwch_stream[0].size(), stream_max_size[700]);
        channel_quantities.push_back(Quant_87_out0_bwch_stream[0].size());
        stream_max_size[701] = std::max<size_t>(Quant_87_out0_bwch_stream[1].size(), stream_max_size[701]);
        channel_quantities.push_back(Quant_87_out0_bwch_stream[1].size());
        stream_max_size[702] = std::max<size_t>(Quant_88_out0_stream[0].size(), stream_max_size[702]);
        channel_quantities.push_back(Quant_88_out0_stream[0].size());
        stream_max_size[703] = std::max<size_t>(Quant_88_out0_stream[1].size(), stream_max_size[703]);
        channel_quantities.push_back(Quant_88_out0_stream[1].size());
        stream_max_size[704] = std::max<size_t>(Quant_89_out0_stream[0].size(), stream_max_size[704]);
        channel_quantities.push_back(Quant_89_out0_stream[0].size());
        stream_max_size[705] = std::max<size_t>(Quant_89_out0_stream[1].size(), stream_max_size[705]);
        channel_quantities.push_back(Quant_89_out0_stream[1].size());
        stream_max_size[706] = std::max<size_t>(Quant_90_out0_stream[0].size(), stream_max_size[706]);
        channel_quantities.push_back(Quant_90_out0_stream[0].size());
        stream_max_size[707] = std::max<size_t>(Quant_90_out0_stream[1].size(), stream_max_size[707]);
        channel_quantities.push_back(Quant_90_out0_stream[1].size());
        stream_max_size[708] = std::max<size_t>(Quant_89_out0_bww_stream[0].size(), stream_max_size[708]);
        channel_quantities.push_back(Quant_89_out0_bww_stream[0].size());
        stream_max_size[709] = std::max<size_t>(node_StreamingConv_44_window_stream[0].size(), stream_max_size[709]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[0].size());
        stream_max_size[710] = std::max<size_t>(node_StreamingConv_44_window_stream[1].size(), stream_max_size[710]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[1].size());
        stream_max_size[711] = std::max<size_t>(node_StreamingConv_44_window_stream[2].size(), stream_max_size[711]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[2].size());
        stream_max_size[712] = std::max<size_t>(node_StreamingConv_44_window_stream[3].size(), stream_max_size[712]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[3].size());
        stream_max_size[713] = std::max<size_t>(node_StreamingConv_44_window_stream[4].size(), stream_max_size[713]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[4].size());
        stream_max_size[714] = std::max<size_t>(node_StreamingConv_44_window_stream[5].size(), stream_max_size[714]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[5].size());
        stream_max_size[715] = std::max<size_t>(node_StreamingConv_44_window_stream[6].size(), stream_max_size[715]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[6].size());
        stream_max_size[716] = std::max<size_t>(node_StreamingConv_44_window_stream[7].size(), stream_max_size[716]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[7].size());
        stream_max_size[717] = std::max<size_t>(node_StreamingConv_44_window_stream[8].size(), stream_max_size[717]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream[8].size());
        stream_max_size[718] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[0].size(), stream_max_size[718]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[0].size());
        stream_max_size[719] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[1].size(), stream_max_size[719]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[1].size());
        stream_max_size[720] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[2].size(), stream_max_size[720]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[2].size());
        stream_max_size[721] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[3].size(), stream_max_size[721]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[3].size());
        stream_max_size[722] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[4].size(), stream_max_size[722]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[4].size());
        stream_max_size[723] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[5].size(), stream_max_size[723]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[5].size());
        stream_max_size[724] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[6].size(), stream_max_size[724]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[6].size());
        stream_max_size[725] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[7].size(), stream_max_size[725]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[7].size());
        stream_max_size[726] = std::max<size_t>(node_StreamingConv_44_window_stream_prepad[8].size(), stream_max_size[726]);
        channel_quantities.push_back(node_StreamingConv_44_window_stream_prepad[8].size());
        stream_max_size[727] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[727]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[728] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[728]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[729] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[729]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[730] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[730]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[731] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[731]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[732] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[732]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[733] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[733]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[734] = std::max<size_t>(node_StreamingConv_44_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[734]);
        channel_quantities.push_back(node_StreamingConv_44_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[735] = std::max<size_t>(Quant_91_out0_stream[0].size(), stream_max_size[735]);
        channel_quantities.push_back(Quant_91_out0_stream[0].size());
        stream_max_size[736] = std::max<size_t>(Quant_91_out0_bww_stream[0].size(), stream_max_size[736]);
        channel_quantities.push_back(Quant_91_out0_bww_stream[0].size());
        stream_max_size[737] = std::max<size_t>(Quant_91_out0_bww_stream[1].size(), stream_max_size[737]);
        channel_quantities.push_back(Quant_91_out0_bww_stream[1].size());
        stream_max_size[738] = std::max<size_t>(Quant_91_out0_bwch_stream[0].size(), stream_max_size[738]);
        channel_quantities.push_back(Quant_91_out0_bwch_stream[0].size());
        stream_max_size[739] = std::max<size_t>(Quant_91_out0_bwch_stream[1].size(), stream_max_size[739]);
        channel_quantities.push_back(Quant_91_out0_bwch_stream[1].size());
        stream_max_size[740] = std::max<size_t>(node_StreamingConv_46_window_stream[0].size(), stream_max_size[740]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[0].size());
        stream_max_size[741] = std::max<size_t>(node_StreamingConv_46_window_stream[1].size(), stream_max_size[741]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[1].size());
        stream_max_size[742] = std::max<size_t>(node_StreamingConv_46_window_stream[2].size(), stream_max_size[742]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[2].size());
        stream_max_size[743] = std::max<size_t>(node_StreamingConv_46_window_stream[3].size(), stream_max_size[743]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[3].size());
        stream_max_size[744] = std::max<size_t>(node_StreamingConv_46_window_stream[4].size(), stream_max_size[744]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[4].size());
        stream_max_size[745] = std::max<size_t>(node_StreamingConv_46_window_stream[5].size(), stream_max_size[745]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[5].size());
        stream_max_size[746] = std::max<size_t>(node_StreamingConv_46_window_stream[6].size(), stream_max_size[746]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[6].size());
        stream_max_size[747] = std::max<size_t>(node_StreamingConv_46_window_stream[7].size(), stream_max_size[747]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[7].size());
        stream_max_size[748] = std::max<size_t>(node_StreamingConv_46_window_stream[8].size(), stream_max_size[748]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[8].size());
        stream_max_size[749] = std::max<size_t>(node_StreamingConv_46_window_stream[9].size(), stream_max_size[749]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[9].size());
        stream_max_size[750] = std::max<size_t>(node_StreamingConv_46_window_stream[10].size(), stream_max_size[750]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[10].size());
        stream_max_size[751] = std::max<size_t>(node_StreamingConv_46_window_stream[11].size(), stream_max_size[751]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream[11].size());
        stream_max_size[752] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[0].size(), stream_max_size[752]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[0].size());
        stream_max_size[753] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[1].size(), stream_max_size[753]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[1].size());
        stream_max_size[754] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[2].size(), stream_max_size[754]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[2].size());
        stream_max_size[755] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[3].size(), stream_max_size[755]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[3].size());
        stream_max_size[756] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[4].size(), stream_max_size[756]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[4].size());
        stream_max_size[757] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[5].size(), stream_max_size[757]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[5].size());
        stream_max_size[758] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[6].size(), stream_max_size[758]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[6].size());
        stream_max_size[759] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[7].size(), stream_max_size[759]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[7].size());
        stream_max_size[760] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[8].size(), stream_max_size[760]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[8].size());
        stream_max_size[761] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[9].size(), stream_max_size[761]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[9].size());
        stream_max_size[762] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[10].size(), stream_max_size[762]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[10].size());
        stream_max_size[763] = std::max<size_t>(node_StreamingConv_46_window_stream_prepad[11].size(), stream_max_size[763]);
        channel_quantities.push_back(node_StreamingConv_46_window_stream_prepad[11].size());
        stream_max_size[764] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[0].size(), stream_max_size[764]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[0].size());
        stream_max_size[765] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[1].size(), stream_max_size[765]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[1].size());
        stream_max_size[766] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[2].size(), stream_max_size[766]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[2].size());
        stream_max_size[767] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[3].size(), stream_max_size[767]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[3].size());
        stream_max_size[768] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[4].size(), stream_max_size[768]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[4].size());
        stream_max_size[769] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[5].size(), stream_max_size[769]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[5].size());
        stream_max_size[770] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[6].size(), stream_max_size[770]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[6].size());
        stream_max_size[771] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[7].size(), stream_max_size[771]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[7].size());
        stream_max_size[772] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[8].size(), stream_max_size[772]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[8].size());
        stream_max_size[773] = std::max<size_t>(node_StreamingConv_46_streaming_linebuffer_buffer_stream[9].size(), stream_max_size[773]);
        channel_quantities.push_back(node_StreamingConv_46_streaming_linebuffer_buffer_stream[9].size());
        stream_max_size[774] = std::max<size_t>(Quant_92_out0_stream[0].size(), stream_max_size[774]);
        channel_quantities.push_back(Quant_92_out0_stream[0].size());
        stream_max_size[775] = std::max<size_t>(Quant_92_out0_stream[1].size(), stream_max_size[775]);
        channel_quantities.push_back(Quant_92_out0_stream[1].size());
        stream_max_size[776] = std::max<size_t>(Quant_93_out0_stream[0].size(), stream_max_size[776]);
        channel_quantities.push_back(Quant_93_out0_stream[0].size());
        stream_max_size[777] = std::max<size_t>(Quant_93_out0_stream[1].size(), stream_max_size[777]);
        channel_quantities.push_back(Quant_93_out0_stream[1].size());
        stream_max_size[778] = std::max<size_t>(Quant_93_out0_bwch_stream[0].size(), stream_max_size[778]);
        channel_quantities.push_back(Quant_93_out0_bwch_stream[0].size());
        stream_max_size[779] = std::max<size_t>(Quant_93_out0_bwch_stream[1].size(), stream_max_size[779]);
        channel_quantities.push_back(Quant_93_out0_bwch_stream[1].size());
        stream_max_size[780] = std::max<size_t>(Quant_93_out0_bww_stream[0].size(), stream_max_size[780]);
        channel_quantities.push_back(Quant_93_out0_bww_stream[0].size());
        stream_max_size[781] = std::max<size_t>(Quant_94_out0_stream[0].size(), stream_max_size[781]);
        channel_quantities.push_back(Quant_94_out0_stream[0].size());
        stream_max_size[782] = std::max<size_t>(Quant_94_out0_bwch_stream[0].size(), stream_max_size[782]);
        channel_quantities.push_back(Quant_94_out0_bwch_stream[0].size());
        stream_max_size[783] = std::max<size_t>(Quant_95_out0_stream[0].size(), stream_max_size[783]);
        channel_quantities.push_back(Quant_95_out0_stream[0].size());
        stream_max_size[784] = std::max<size_t>(Quant_95_out0_bwch_stream[0].size(), stream_max_size[784]);
        channel_quantities.push_back(Quant_95_out0_bwch_stream[0].size());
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
    std::ofstream report_file("/workspace/NN2FPGA/work/resnet20_fifo/depth-sim/fifo_depth.json");
    report_file << "{\n";
    report_file << "	\"fifo_depth\": {\n";
    report_file << "		\"Quant_45_out0_stream_0_\": " << stream_max_size[0] << ",\n";
    report_file << "		\"Quant_45_out0_stream_1_\": " << stream_max_size[1] << ",\n";
    report_file << "		\"Quant_45_out0_stream_2_\": " << stream_max_size[2] << ",\n";
    report_file << "		\"Quant_45_out0_stream_3_\": " << stream_max_size[3] << ",\n";
    report_file << "		\"Quant_45_out0_bwch_stream_0_\": " << stream_max_size[4] << ",\n";
    report_file << "		\"Quant_45_out0_bwch_stream_1_\": " << stream_max_size[5] << ",\n";
    report_file << "		\"Quant_45_out0_bwch_stream_2_\": " << stream_max_size[6] << ",\n";
    report_file << "		\"Quant_45_out0_bwch_stream_3_\": " << stream_max_size[7] << ",\n";
    report_file << "		\"Quant_45_out0_bww_stream_0_\": " << stream_max_size[8] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_0_\": " << stream_max_size[9] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_1_\": " << stream_max_size[10] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_2_\": " << stream_max_size[11] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_3_\": " << stream_max_size[12] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_4_\": " << stream_max_size[13] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_5_\": " << stream_max_size[14] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_6_\": " << stream_max_size[15] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_7_\": " << stream_max_size[16] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_8_\": " << stream_max_size[17] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_0_\": " << stream_max_size[18] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_1_\": " << stream_max_size[19] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_2_\": " << stream_max_size[20] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_3_\": " << stream_max_size[21] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_4_\": " << stream_max_size[22] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_5_\": " << stream_max_size[23] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_6_\": " << stream_max_size[24] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_7_\": " << stream_max_size[25] << ",\n";
    report_file << "		\"node_StreamingConv_0_window_stream_prepad_8_\": " << stream_max_size[26] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[27] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[28] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[29] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[30] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[31] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[32] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[33] << ",\n";
    report_file << "		\"node_StreamingConv_0_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[34] << ",\n";
    report_file << "		\"Quant_46_out0_stream_0_\": " << stream_max_size[35] << ",\n";
    report_file << "		\"Quant_47_out0_stream_0_\": " << stream_max_size[36] << ",\n";
    report_file << "		\"Quant_48_out0_stream_0_\": " << stream_max_size[37] << ",\n";
    report_file << "		\"Quant_47_out0_bwch_stream_0_\": " << stream_max_size[38] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_0_\": " << stream_max_size[39] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_1_\": " << stream_max_size[40] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_2_\": " << stream_max_size[41] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_3_\": " << stream_max_size[42] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_4_\": " << stream_max_size[43] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_5_\": " << stream_max_size[44] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_6_\": " << stream_max_size[45] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_7_\": " << stream_max_size[46] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_8_\": " << stream_max_size[47] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_0_\": " << stream_max_size[48] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_1_\": " << stream_max_size[49] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_2_\": " << stream_max_size[50] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_3_\": " << stream_max_size[51] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_4_\": " << stream_max_size[52] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_5_\": " << stream_max_size[53] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_6_\": " << stream_max_size[54] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_7_\": " << stream_max_size[55] << ",\n";
    report_file << "		\"node_StreamingConv_2_window_stream_prepad_8_\": " << stream_max_size[56] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[57] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[58] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[59] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[60] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[61] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[62] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[63] << ",\n";
    report_file << "		\"node_StreamingConv_2_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[64] << ",\n";
    report_file << "		\"Quant_49_out0_stream_0_\": " << stream_max_size[65] << ",\n";
    report_file << "		\"Quant_49_out0_bww_stream_0_\": " << stream_max_size[66] << ",\n";
    report_file << "		\"Quant_49_out0_bww_stream_1_\": " << stream_max_size[67] << ",\n";
    report_file << "		\"Quant_49_out0_bww_stream_2_\": " << stream_max_size[68] << ",\n";
    report_file << "		\"Quant_49_out0_bww_stream_3_\": " << stream_max_size[69] << ",\n";
    report_file << "		\"Quant_49_out0_bwch_stream_0_\": " << stream_max_size[70] << ",\n";
    report_file << "		\"Quant_49_out0_bwch_stream_1_\": " << stream_max_size[71] << ",\n";
    report_file << "		\"Quant_49_out0_bwch_stream_2_\": " << stream_max_size[72] << ",\n";
    report_file << "		\"Quant_49_out0_bwch_stream_3_\": " << stream_max_size[73] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_0_\": " << stream_max_size[74] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_1_\": " << stream_max_size[75] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_2_\": " << stream_max_size[76] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_3_\": " << stream_max_size[77] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_4_\": " << stream_max_size[78] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_5_\": " << stream_max_size[79] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_6_\": " << stream_max_size[80] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_7_\": " << stream_max_size[81] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_8_\": " << stream_max_size[82] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_9_\": " << stream_max_size[83] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_10_\": " << stream_max_size[84] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_11_\": " << stream_max_size[85] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_12_\": " << stream_max_size[86] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_13_\": " << stream_max_size[87] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_14_\": " << stream_max_size[88] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_15_\": " << stream_max_size[89] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_16_\": " << stream_max_size[90] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_17_\": " << stream_max_size[91] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_0_\": " << stream_max_size[92] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_1_\": " << stream_max_size[93] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_2_\": " << stream_max_size[94] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_3_\": " << stream_max_size[95] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_4_\": " << stream_max_size[96] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_5_\": " << stream_max_size[97] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_6_\": " << stream_max_size[98] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_7_\": " << stream_max_size[99] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_8_\": " << stream_max_size[100] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_9_\": " << stream_max_size[101] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_10_\": " << stream_max_size[102] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_11_\": " << stream_max_size[103] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_12_\": " << stream_max_size[104] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_13_\": " << stream_max_size[105] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_14_\": " << stream_max_size[106] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_15_\": " << stream_max_size[107] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_16_\": " << stream_max_size[108] << ",\n";
    report_file << "		\"node_StreamingConv_4_window_stream_prepad_17_\": " << stream_max_size[109] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[110] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[111] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[112] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[113] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[114] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[115] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[116] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[117] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[118] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[119] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[120] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[121] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[122] << ",\n";
    report_file << "		\"node_StreamingConv_4_streaming_linebuffer_buffer_stream_13_\": " << stream_max_size[123] << ",\n";
    report_file << "		\"Quant_50_out0_stream_0_\": " << stream_max_size[124] << ",\n";
    report_file << "		\"Quant_50_out0_stream_1_\": " << stream_max_size[125] << ",\n";
    report_file << "		\"Quant_50_out0_stream_2_\": " << stream_max_size[126] << ",\n";
    report_file << "		\"Quant_50_out0_stream_3_\": " << stream_max_size[127] << ",\n";
    report_file << "		\"Quant_50_out0_bwch_stream_0_\": " << stream_max_size[128] << ",\n";
    report_file << "		\"Quant_50_out0_bwch_stream_1_\": " << stream_max_size[129] << ",\n";
    report_file << "		\"Quant_50_out0_bwch_stream_2_\": " << stream_max_size[130] << ",\n";
    report_file << "		\"Quant_50_out0_bwch_stream_3_\": " << stream_max_size[131] << ",\n";
    report_file << "		\"Quant_50_out0_bww_stream_0_\": " << stream_max_size[132] << ",\n";
    report_file << "		\"Quant_51_out0_stream_0_\": " << stream_max_size[133] << ",\n";
    report_file << "		\"Quant_52_out0_stream_0_\": " << stream_max_size[134] << ",\n";
    report_file << "		\"Quant_53_out0_stream_0_\": " << stream_max_size[135] << ",\n";
    report_file << "		\"Quant_52_out0_bww_stream_0_\": " << stream_max_size[136] << ",\n";
    report_file << "		\"Quant_52_out0_bww_stream_1_\": " << stream_max_size[137] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_0_\": " << stream_max_size[138] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_1_\": " << stream_max_size[139] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_2_\": " << stream_max_size[140] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_3_\": " << stream_max_size[141] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_4_\": " << stream_max_size[142] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_5_\": " << stream_max_size[143] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_6_\": " << stream_max_size[144] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_7_\": " << stream_max_size[145] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_8_\": " << stream_max_size[146] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_9_\": " << stream_max_size[147] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_10_\": " << stream_max_size[148] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_11_\": " << stream_max_size[149] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_0_\": " << stream_max_size[150] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_1_\": " << stream_max_size[151] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_2_\": " << stream_max_size[152] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_3_\": " << stream_max_size[153] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_4_\": " << stream_max_size[154] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_5_\": " << stream_max_size[155] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_6_\": " << stream_max_size[156] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_7_\": " << stream_max_size[157] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_8_\": " << stream_max_size[158] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_9_\": " << stream_max_size[159] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_10_\": " << stream_max_size[160] << ",\n";
    report_file << "		\"node_StreamingConv_7_window_stream_prepad_11_\": " << stream_max_size[161] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[162] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[163] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[164] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[165] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[166] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[167] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[168] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[169] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[170] << ",\n";
    report_file << "		\"node_StreamingConv_7_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[171] << ",\n";
    report_file << "		\"Quant_54_out0_stream_0_\": " << stream_max_size[172] << ",\n";
    report_file << "		\"Quant_54_out0_stream_1_\": " << stream_max_size[173] << ",\n";
    report_file << "		\"Quant_54_out0_bwch_stream_0_\": " << stream_max_size[174] << ",\n";
    report_file << "		\"Quant_54_out0_bwch_stream_1_\": " << stream_max_size[175] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_0_\": " << stream_max_size[176] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_1_\": " << stream_max_size[177] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_2_\": " << stream_max_size[178] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_3_\": " << stream_max_size[179] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_4_\": " << stream_max_size[180] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_5_\": " << stream_max_size[181] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_6_\": " << stream_max_size[182] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_7_\": " << stream_max_size[183] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_8_\": " << stream_max_size[184] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_9_\": " << stream_max_size[185] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_10_\": " << stream_max_size[186] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_11_\": " << stream_max_size[187] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_0_\": " << stream_max_size[188] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_1_\": " << stream_max_size[189] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_2_\": " << stream_max_size[190] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_3_\": " << stream_max_size[191] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_4_\": " << stream_max_size[192] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_5_\": " << stream_max_size[193] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_6_\": " << stream_max_size[194] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_7_\": " << stream_max_size[195] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_8_\": " << stream_max_size[196] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_9_\": " << stream_max_size[197] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_10_\": " << stream_max_size[198] << ",\n";
    report_file << "		\"node_StreamingConv_9_window_stream_prepad_11_\": " << stream_max_size[199] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[200] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[201] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[202] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[203] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[204] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[205] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[206] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[207] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[208] << ",\n";
    report_file << "		\"node_StreamingConv_9_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[209] << ",\n";
    report_file << "		\"Quant_55_out0_stream_0_\": " << stream_max_size[210] << ",\n";
    report_file << "		\"Quant_55_out0_stream_1_\": " << stream_max_size[211] << ",\n";
    report_file << "		\"Quant_55_out0_bwch_stream_0_\": " << stream_max_size[212] << ",\n";
    report_file << "		\"Quant_55_out0_bwch_stream_1_\": " << stream_max_size[213] << ",\n";
    report_file << "		\"Quant_55_out0_bww_stream_0_\": " << stream_max_size[214] << ",\n";
    report_file << "		\"Quant_56_out0_stream_0_\": " << stream_max_size[215] << ",\n";
    report_file << "		\"Quant_57_out0_stream_0_\": " << stream_max_size[216] << ",\n";
    report_file << "		\"Quant_58_out0_stream_0_\": " << stream_max_size[217] << ",\n";
    report_file << "		\"Quant_57_out0_bwch_stream_0_\": " << stream_max_size[218] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_0_\": " << stream_max_size[219] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_1_\": " << stream_max_size[220] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_2_\": " << stream_max_size[221] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_3_\": " << stream_max_size[222] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_4_\": " << stream_max_size[223] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_5_\": " << stream_max_size[224] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_6_\": " << stream_max_size[225] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_7_\": " << stream_max_size[226] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_8_\": " << stream_max_size[227] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_0_\": " << stream_max_size[228] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_1_\": " << stream_max_size[229] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_2_\": " << stream_max_size[230] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_3_\": " << stream_max_size[231] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_4_\": " << stream_max_size[232] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_5_\": " << stream_max_size[233] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_6_\": " << stream_max_size[234] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_7_\": " << stream_max_size[235] << ",\n";
    report_file << "		\"node_StreamingConv_12_window_stream_prepad_8_\": " << stream_max_size[236] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[237] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[238] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[239] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[240] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[241] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[242] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[243] << ",\n";
    report_file << "		\"node_StreamingConv_12_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[244] << ",\n";
    report_file << "		\"Quant_59_out0_stream_0_\": " << stream_max_size[245] << ",\n";
    report_file << "		\"Quant_59_out0_bww_stream_0_\": " << stream_max_size[246] << ",\n";
    report_file << "		\"Quant_59_out0_bww_stream_1_\": " << stream_max_size[247] << ",\n";
    report_file << "		\"Quant_59_out0_bww_stream_2_\": " << stream_max_size[248] << ",\n";
    report_file << "		\"Quant_59_out0_bww_stream_3_\": " << stream_max_size[249] << ",\n";
    report_file << "		\"Quant_59_out0_bwch_stream_0_\": " << stream_max_size[250] << ",\n";
    report_file << "		\"Quant_59_out0_bwch_stream_1_\": " << stream_max_size[251] << ",\n";
    report_file << "		\"Quant_59_out0_bwch_stream_2_\": " << stream_max_size[252] << ",\n";
    report_file << "		\"Quant_59_out0_bwch_stream_3_\": " << stream_max_size[253] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_0_\": " << stream_max_size[254] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_1_\": " << stream_max_size[255] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_2_\": " << stream_max_size[256] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_3_\": " << stream_max_size[257] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_4_\": " << stream_max_size[258] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_5_\": " << stream_max_size[259] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_6_\": " << stream_max_size[260] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_7_\": " << stream_max_size[261] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_8_\": " << stream_max_size[262] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_9_\": " << stream_max_size[263] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_10_\": " << stream_max_size[264] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_11_\": " << stream_max_size[265] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_12_\": " << stream_max_size[266] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_13_\": " << stream_max_size[267] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_14_\": " << stream_max_size[268] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_15_\": " << stream_max_size[269] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_16_\": " << stream_max_size[270] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_17_\": " << stream_max_size[271] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_0_\": " << stream_max_size[272] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_1_\": " << stream_max_size[273] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_2_\": " << stream_max_size[274] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_3_\": " << stream_max_size[275] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_4_\": " << stream_max_size[276] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_5_\": " << stream_max_size[277] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_6_\": " << stream_max_size[278] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_7_\": " << stream_max_size[279] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_8_\": " << stream_max_size[280] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_9_\": " << stream_max_size[281] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_10_\": " << stream_max_size[282] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_11_\": " << stream_max_size[283] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_12_\": " << stream_max_size[284] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_13_\": " << stream_max_size[285] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_14_\": " << stream_max_size[286] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_15_\": " << stream_max_size[287] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_16_\": " << stream_max_size[288] << ",\n";
    report_file << "		\"node_StreamingConv_14_window_stream_prepad_17_\": " << stream_max_size[289] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[290] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[291] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[292] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[293] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[294] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[295] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[296] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[297] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[298] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[299] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[300] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[301] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[302] << ",\n";
    report_file << "		\"node_StreamingConv_14_streaming_linebuffer_buffer_stream_13_\": " << stream_max_size[303] << ",\n";
    report_file << "		\"Quant_60_out0_stream_0_\": " << stream_max_size[304] << ",\n";
    report_file << "		\"Quant_60_out0_stream_1_\": " << stream_max_size[305] << ",\n";
    report_file << "		\"Quant_60_out0_stream_2_\": " << stream_max_size[306] << ",\n";
    report_file << "		\"Quant_60_out0_stream_3_\": " << stream_max_size[307] << ",\n";
    report_file << "		\"Quant_60_out0_bwch_stream_0_\": " << stream_max_size[308] << ",\n";
    report_file << "		\"Quant_60_out0_bwch_stream_1_\": " << stream_max_size[309] << ",\n";
    report_file << "		\"Quant_60_out0_bwch_stream_2_\": " << stream_max_size[310] << ",\n";
    report_file << "		\"Quant_60_out0_bwch_stream_3_\": " << stream_max_size[311] << ",\n";
    report_file << "		\"Quant_60_out0_bww_stream_0_\": " << stream_max_size[312] << ",\n";
    report_file << "		\"Quant_61_out0_stream_0_\": " << stream_max_size[313] << ",\n";
    report_file << "		\"Quant_62_out0_stream_0_\": " << stream_max_size[314] << ",\n";
    report_file << "		\"Quant_63_out0_stream_0_\": " << stream_max_size[315] << ",\n";
    report_file << "		\"Quant_62_out0_bww_stream_0_\": " << stream_max_size[316] << ",\n";
    report_file << "		\"Quant_62_out0_bww_stream_1_\": " << stream_max_size[317] << ",\n";
    report_file << "		\"Quant_63_out0_bwch_stream_0_\": " << stream_max_size[318] << ",\n";
    report_file << "		\"Quant_62_out0_bwch_stream_0_\": " << stream_max_size[319] << ",\n";
    report_file << "		\"Quant_62_out0_bwch_stream_1_\": " << stream_max_size[320] << ",\n";
    report_file << "		\"node_StreamingConv_18_window_stream_0_\": " << stream_max_size[321] << ",\n";
    report_file << "		\"Quant_64_out0_stream_0_\": " << stream_max_size[322] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_0_\": " << stream_max_size[323] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_1_\": " << stream_max_size[324] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_2_\": " << stream_max_size[325] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_3_\": " << stream_max_size[326] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_4_\": " << stream_max_size[327] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_5_\": " << stream_max_size[328] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_6_\": " << stream_max_size[329] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_7_\": " << stream_max_size[330] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_8_\": " << stream_max_size[331] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_9_\": " << stream_max_size[332] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_10_\": " << stream_max_size[333] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_11_\": " << stream_max_size[334] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_12_\": " << stream_max_size[335] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_13_\": " << stream_max_size[336] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_14_\": " << stream_max_size[337] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_0_\": " << stream_max_size[338] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_1_\": " << stream_max_size[339] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_2_\": " << stream_max_size[340] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_3_\": " << stream_max_size[341] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_4_\": " << stream_max_size[342] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_5_\": " << stream_max_size[343] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_6_\": " << stream_max_size[344] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_7_\": " << stream_max_size[345] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_8_\": " << stream_max_size[346] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_9_\": " << stream_max_size[347] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_10_\": " << stream_max_size[348] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_11_\": " << stream_max_size[349] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_12_\": " << stream_max_size[350] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_13_\": " << stream_max_size[351] << ",\n";
    report_file << "		\"node_StreamingConv_17_window_stream_prepad_14_\": " << stream_max_size[352] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[353] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[354] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[355] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[356] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[357] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[358] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[359] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[360] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[361] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[362] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[363] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[364] << ",\n";
    report_file << "		\"node_StreamingConv_17_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[365] << ",\n";
    report_file << "		\"Quant_65_out0_stream_0_\": " << stream_max_size[366] << ",\n";
    report_file << "		\"Quant_65_out0_stream_1_\": " << stream_max_size[367] << ",\n";
    report_file << "		\"Quant_65_out0_bwch_stream_0_\": " << stream_max_size[368] << ",\n";
    report_file << "		\"Quant_65_out0_bwch_stream_1_\": " << stream_max_size[369] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_0_\": " << stream_max_size[370] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_1_\": " << stream_max_size[371] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_2_\": " << stream_max_size[372] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_3_\": " << stream_max_size[373] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_4_\": " << stream_max_size[374] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_5_\": " << stream_max_size[375] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_6_\": " << stream_max_size[376] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_7_\": " << stream_max_size[377] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_8_\": " << stream_max_size[378] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_9_\": " << stream_max_size[379] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_10_\": " << stream_max_size[380] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_11_\": " << stream_max_size[381] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_0_\": " << stream_max_size[382] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_1_\": " << stream_max_size[383] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_2_\": " << stream_max_size[384] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_3_\": " << stream_max_size[385] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_4_\": " << stream_max_size[386] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_5_\": " << stream_max_size[387] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_6_\": " << stream_max_size[388] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_7_\": " << stream_max_size[389] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_8_\": " << stream_max_size[390] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_9_\": " << stream_max_size[391] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_10_\": " << stream_max_size[392] << ",\n";
    report_file << "		\"node_StreamingConv_20_window_stream_prepad_11_\": " << stream_max_size[393] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[394] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[395] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[396] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[397] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[398] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[399] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[400] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[401] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[402] << ",\n";
    report_file << "		\"node_StreamingConv_20_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[403] << ",\n";
    report_file << "		\"Quant_66_out0_stream_0_\": " << stream_max_size[404] << ",\n";
    report_file << "		\"Quant_66_out0_stream_1_\": " << stream_max_size[405] << ",\n";
    report_file << "		\"Quant_66_out0_bwch_stream_0_\": " << stream_max_size[406] << ",\n";
    report_file << "		\"Quant_66_out0_bwch_stream_1_\": " << stream_max_size[407] << ",\n";
    report_file << "		\"Quant_66_out0_bww_stream_0_\": " << stream_max_size[408] << ",\n";
    report_file << "		\"Quant_67_out0_stream_0_\": " << stream_max_size[409] << ",\n";
    report_file << "		\"Quant_68_out0_stream_0_\": " << stream_max_size[410] << ",\n";
    report_file << "		\"Quant_69_out0_stream_0_\": " << stream_max_size[411] << ",\n";
    report_file << "		\"Quant_68_out0_bww_stream_0_\": " << stream_max_size[412] << ",\n";
    report_file << "		\"Quant_68_out0_bww_stream_1_\": " << stream_max_size[413] << ",\n";
    report_file << "		\"Quant_68_out0_bwch_stream_0_\": " << stream_max_size[414] << ",\n";
    report_file << "		\"Quant_68_out0_bwch_stream_1_\": " << stream_max_size[415] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_0_\": " << stream_max_size[416] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_1_\": " << stream_max_size[417] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_2_\": " << stream_max_size[418] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_3_\": " << stream_max_size[419] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_4_\": " << stream_max_size[420] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_5_\": " << stream_max_size[421] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_6_\": " << stream_max_size[422] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_7_\": " << stream_max_size[423] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_8_\": " << stream_max_size[424] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_9_\": " << stream_max_size[425] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_10_\": " << stream_max_size[426] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_11_\": " << stream_max_size[427] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_0_\": " << stream_max_size[428] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_1_\": " << stream_max_size[429] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_2_\": " << stream_max_size[430] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_3_\": " << stream_max_size[431] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_4_\": " << stream_max_size[432] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_5_\": " << stream_max_size[433] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_6_\": " << stream_max_size[434] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_7_\": " << stream_max_size[435] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_8_\": " << stream_max_size[436] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_9_\": " << stream_max_size[437] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_10_\": " << stream_max_size[438] << ",\n";
    report_file << "		\"node_StreamingConv_23_window_stream_prepad_11_\": " << stream_max_size[439] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[440] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[441] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[442] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[443] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[444] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[445] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[446] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[447] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[448] << ",\n";
    report_file << "		\"node_StreamingConv_23_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[449] << ",\n";
    report_file << "		\"Quant_70_out0_stream_0_\": " << stream_max_size[450] << ",\n";
    report_file << "		\"Quant_70_out0_stream_1_\": " << stream_max_size[451] << ",\n";
    report_file << "		\"Quant_70_out0_bwch_stream_0_\": " << stream_max_size[452] << ",\n";
    report_file << "		\"Quant_70_out0_bwch_stream_1_\": " << stream_max_size[453] << ",\n";
    report_file << "		\"Quant_70_out0_bww_stream_0_\": " << stream_max_size[454] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_0_\": " << stream_max_size[455] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_1_\": " << stream_max_size[456] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_2_\": " << stream_max_size[457] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_3_\": " << stream_max_size[458] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_4_\": " << stream_max_size[459] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_5_\": " << stream_max_size[460] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_6_\": " << stream_max_size[461] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_7_\": " << stream_max_size[462] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_8_\": " << stream_max_size[463] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_0_\": " << stream_max_size[464] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_1_\": " << stream_max_size[465] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_2_\": " << stream_max_size[466] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_3_\": " << stream_max_size[467] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_4_\": " << stream_max_size[468] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_5_\": " << stream_max_size[469] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_6_\": " << stream_max_size[470] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_7_\": " << stream_max_size[471] << ",\n";
    report_file << "		\"node_StreamingConv_25_window_stream_prepad_8_\": " << stream_max_size[472] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[473] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[474] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[475] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[476] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[477] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[478] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[479] << ",\n";
    report_file << "		\"node_StreamingConv_25_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[480] << ",\n";
    report_file << "		\"Quant_71_out0_stream_0_\": " << stream_max_size[481] << ",\n";
    report_file << "		\"Quant_71_out0_bwch_stream_0_\": " << stream_max_size[482] << ",\n";
    report_file << "		\"Quant_72_out0_stream_0_\": " << stream_max_size[483] << ",\n";
    report_file << "		\"Quant_73_out0_stream_0_\": " << stream_max_size[484] << ",\n";
    report_file << "		\"Quant_74_out0_stream_0_\": " << stream_max_size[485] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_0_\": " << stream_max_size[486] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_1_\": " << stream_max_size[487] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_2_\": " << stream_max_size[488] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_3_\": " << stream_max_size[489] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_4_\": " << stream_max_size[490] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_5_\": " << stream_max_size[491] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_6_\": " << stream_max_size[492] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_7_\": " << stream_max_size[493] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_8_\": " << stream_max_size[494] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_0_\": " << stream_max_size[495] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_1_\": " << stream_max_size[496] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_2_\": " << stream_max_size[497] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_3_\": " << stream_max_size[498] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_4_\": " << stream_max_size[499] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_5_\": " << stream_max_size[500] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_6_\": " << stream_max_size[501] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_7_\": " << stream_max_size[502] << ",\n";
    report_file << "		\"node_StreamingConv_28_window_stream_prepad_8_\": " << stream_max_size[503] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[504] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[505] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[506] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[507] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[508] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[509] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[510] << ",\n";
    report_file << "		\"node_StreamingConv_28_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[511] << ",\n";
    report_file << "		\"Quant_75_out0_stream_0_\": " << stream_max_size[512] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_0_\": " << stream_max_size[513] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_1_\": " << stream_max_size[514] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_2_\": " << stream_max_size[515] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_3_\": " << stream_max_size[516] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_4_\": " << stream_max_size[517] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_5_\": " << stream_max_size[518] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_6_\": " << stream_max_size[519] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_7_\": " << stream_max_size[520] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_8_\": " << stream_max_size[521] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_0_\": " << stream_max_size[522] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_1_\": " << stream_max_size[523] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_2_\": " << stream_max_size[524] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_3_\": " << stream_max_size[525] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_4_\": " << stream_max_size[526] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_5_\": " << stream_max_size[527] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_6_\": " << stream_max_size[528] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_7_\": " << stream_max_size[529] << ",\n";
    report_file << "		\"node_StreamingConv_30_window_stream_prepad_8_\": " << stream_max_size[530] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[531] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[532] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[533] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[534] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[535] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[536] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[537] << ",\n";
    report_file << "		\"node_StreamingConv_30_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[538] << ",\n";
    report_file << "		\"Quant_76_out0_stream_0_\": " << stream_max_size[539] << ",\n";
    report_file << "		\"Quant_77_out0_stream_0_\": " << stream_max_size[540] << ",\n";
    report_file << "		\"Quant_78_out0_stream_0_\": " << stream_max_size[541] << ",\n";
    report_file << "		\"Quant_79_out0_stream_0_\": " << stream_max_size[542] << ",\n";
    report_file << "		\"Quant_78_out0_bww_stream_0_\": " << stream_max_size[543] << ",\n";
    report_file << "		\"Quant_78_out0_bww_stream_1_\": " << stream_max_size[544] << ",\n";
    report_file << "		\"Quant_79_out0_bww_stream_0_\": " << stream_max_size[545] << ",\n";
    report_file << "		\"Quant_79_out0_bww_stream_1_\": " << stream_max_size[546] << ",\n";
    report_file << "		\"Quant_78_out0_bwch_stream_0_\": " << stream_max_size[547] << ",\n";
    report_file << "		\"Quant_78_out0_bwch_stream_1_\": " << stream_max_size[548] << ",\n";
    report_file << "		\"Quant_79_out0_bwch_stream_0_\": " << stream_max_size[549] << ",\n";
    report_file << "		\"Quant_79_out0_bwch_stream_1_\": " << stream_max_size[550] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_0_\": " << stream_max_size[551] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_1_\": " << stream_max_size[552] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_2_\": " << stream_max_size[553] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_3_\": " << stream_max_size[554] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_4_\": " << stream_max_size[555] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_5_\": " << stream_max_size[556] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_6_\": " << stream_max_size[557] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_7_\": " << stream_max_size[558] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_8_\": " << stream_max_size[559] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_9_\": " << stream_max_size[560] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_10_\": " << stream_max_size[561] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_11_\": " << stream_max_size[562] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_12_\": " << stream_max_size[563] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_13_\": " << stream_max_size[564] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_14_\": " << stream_max_size[565] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_0_\": " << stream_max_size[566] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_1_\": " << stream_max_size[567] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_2_\": " << stream_max_size[568] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_3_\": " << stream_max_size[569] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_4_\": " << stream_max_size[570] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_5_\": " << stream_max_size[571] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_6_\": " << stream_max_size[572] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_7_\": " << stream_max_size[573] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_8_\": " << stream_max_size[574] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_9_\": " << stream_max_size[575] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_10_\": " << stream_max_size[576] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_11_\": " << stream_max_size[577] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_12_\": " << stream_max_size[578] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_13_\": " << stream_max_size[579] << ",\n";
    report_file << "		\"node_StreamingConv_33_window_stream_prepad_14_\": " << stream_max_size[580] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[581] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[582] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[583] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[584] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[585] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[586] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[587] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[588] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[589] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[590] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_10_\": " << stream_max_size[591] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_11_\": " << stream_max_size[592] << ",\n";
    report_file << "		\"node_StreamingConv_33_streaming_linebuffer_buffer_stream_12_\": " << stream_max_size[593] << ",\n";
    report_file << "		\"node_StreamingConv_34_window_stream_0_\": " << stream_max_size[594] << ",\n";
    report_file << "		\"node_StreamingConv_34_window_stream_1_\": " << stream_max_size[595] << ",\n";
    report_file << "		\"node_StreamingConv_34_window_stream_2_\": " << stream_max_size[596] << ",\n";
    report_file << "		\"node_StreamingConv_34_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[597] << ",\n";
    report_file << "		\"Quant_81_out0_stream_0_\": " << stream_max_size[598] << ",\n";
    report_file << "		\"Quant_81_out0_stream_1_\": " << stream_max_size[599] << ",\n";
    report_file << "		\"Quant_80_out0_stream_0_\": " << stream_max_size[600] << ",\n";
    report_file << "		\"Quant_80_out0_stream_1_\": " << stream_max_size[601] << ",\n";
    report_file << "		\"Quant_81_out0_bwch_stream_0_\": " << stream_max_size[602] << ",\n";
    report_file << "		\"Quant_81_out0_bwch_stream_1_\": " << stream_max_size[603] << ",\n";
    report_file << "		\"Quant_81_out0_bww_stream_0_\": " << stream_max_size[604] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_0_\": " << stream_max_size[605] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_1_\": " << stream_max_size[606] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_2_\": " << stream_max_size[607] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_3_\": " << stream_max_size[608] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_4_\": " << stream_max_size[609] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_5_\": " << stream_max_size[610] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_6_\": " << stream_max_size[611] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_7_\": " << stream_max_size[612] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_8_\": " << stream_max_size[613] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_0_\": " << stream_max_size[614] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_1_\": " << stream_max_size[615] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_2_\": " << stream_max_size[616] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_3_\": " << stream_max_size[617] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_4_\": " << stream_max_size[618] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_5_\": " << stream_max_size[619] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_6_\": " << stream_max_size[620] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_7_\": " << stream_max_size[621] << ",\n";
    report_file << "		\"node_StreamingConv_36_window_stream_prepad_8_\": " << stream_max_size[622] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[623] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[624] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[625] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[626] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[627] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[628] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[629] << ",\n";
    report_file << "		\"node_StreamingConv_36_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[630] << ",\n";
    report_file << "		\"Quant_82_out0_stream_0_\": " << stream_max_size[631] << ",\n";
    report_file << "		\"Quant_82_out0_bww_stream_0_\": " << stream_max_size[632] << ",\n";
    report_file << "		\"Quant_82_out0_bww_stream_1_\": " << stream_max_size[633] << ",\n";
    report_file << "		\"Quant_82_out0_bwch_stream_0_\": " << stream_max_size[634] << ",\n";
    report_file << "		\"Quant_82_out0_bwch_stream_1_\": " << stream_max_size[635] << ",\n";
    report_file << "		\"Quant_83_out0_stream_0_\": " << stream_max_size[636] << ",\n";
    report_file << "		\"Quant_83_out0_stream_1_\": " << stream_max_size[637] << ",\n";
    report_file << "		\"Quant_84_out0_stream_0_\": " << stream_max_size[638] << ",\n";
    report_file << "		\"Quant_84_out0_stream_1_\": " << stream_max_size[639] << ",\n";
    report_file << "		\"Quant_85_out0_stream_0_\": " << stream_max_size[640] << ",\n";
    report_file << "		\"Quant_85_out0_stream_1_\": " << stream_max_size[641] << ",\n";
    report_file << "		\"Quant_84_out0_bww_stream_0_\": " << stream_max_size[642] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_0_\": " << stream_max_size[643] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_1_\": " << stream_max_size[644] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_2_\": " << stream_max_size[645] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_3_\": " << stream_max_size[646] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_4_\": " << stream_max_size[647] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_5_\": " << stream_max_size[648] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_6_\": " << stream_max_size[649] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_7_\": " << stream_max_size[650] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_8_\": " << stream_max_size[651] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_0_\": " << stream_max_size[652] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_1_\": " << stream_max_size[653] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_2_\": " << stream_max_size[654] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_3_\": " << stream_max_size[655] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_4_\": " << stream_max_size[656] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_5_\": " << stream_max_size[657] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_6_\": " << stream_max_size[658] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_7_\": " << stream_max_size[659] << ",\n";
    report_file << "		\"node_StreamingConv_39_window_stream_prepad_8_\": " << stream_max_size[660] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[661] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[662] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[663] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[664] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[665] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[666] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[667] << ",\n";
    report_file << "		\"node_StreamingConv_39_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[668] << ",\n";
    report_file << "		\"Quant_86_out0_stream_0_\": " << stream_max_size[669] << ",\n";
    report_file << "		\"Quant_86_out0_bwch_stream_0_\": " << stream_max_size[670] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_0_\": " << stream_max_size[671] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_1_\": " << stream_max_size[672] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_2_\": " << stream_max_size[673] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_3_\": " << stream_max_size[674] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_4_\": " << stream_max_size[675] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_5_\": " << stream_max_size[676] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_6_\": " << stream_max_size[677] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_7_\": " << stream_max_size[678] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_8_\": " << stream_max_size[679] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_0_\": " << stream_max_size[680] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_1_\": " << stream_max_size[681] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_2_\": " << stream_max_size[682] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_3_\": " << stream_max_size[683] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_4_\": " << stream_max_size[684] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_5_\": " << stream_max_size[685] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_6_\": " << stream_max_size[686] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_7_\": " << stream_max_size[687] << ",\n";
    report_file << "		\"node_StreamingConv_41_window_stream_prepad_8_\": " << stream_max_size[688] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[689] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[690] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[691] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[692] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[693] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[694] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[695] << ",\n";
    report_file << "		\"node_StreamingConv_41_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[696] << ",\n";
    report_file << "		\"Quant_87_out0_stream_0_\": " << stream_max_size[697] << ",\n";
    report_file << "		\"Quant_87_out0_bww_stream_0_\": " << stream_max_size[698] << ",\n";
    report_file << "		\"Quant_87_out0_bww_stream_1_\": " << stream_max_size[699] << ",\n";
    report_file << "		\"Quant_87_out0_bwch_stream_0_\": " << stream_max_size[700] << ",\n";
    report_file << "		\"Quant_87_out0_bwch_stream_1_\": " << stream_max_size[701] << ",\n";
    report_file << "		\"Quant_88_out0_stream_0_\": " << stream_max_size[702] << ",\n";
    report_file << "		\"Quant_88_out0_stream_1_\": " << stream_max_size[703] << ",\n";
    report_file << "		\"Quant_89_out0_stream_0_\": " << stream_max_size[704] << ",\n";
    report_file << "		\"Quant_89_out0_stream_1_\": " << stream_max_size[705] << ",\n";
    report_file << "		\"Quant_90_out0_stream_0_\": " << stream_max_size[706] << ",\n";
    report_file << "		\"Quant_90_out0_stream_1_\": " << stream_max_size[707] << ",\n";
    report_file << "		\"Quant_89_out0_bww_stream_0_\": " << stream_max_size[708] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_0_\": " << stream_max_size[709] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_1_\": " << stream_max_size[710] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_2_\": " << stream_max_size[711] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_3_\": " << stream_max_size[712] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_4_\": " << stream_max_size[713] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_5_\": " << stream_max_size[714] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_6_\": " << stream_max_size[715] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_7_\": " << stream_max_size[716] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_8_\": " << stream_max_size[717] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_0_\": " << stream_max_size[718] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_1_\": " << stream_max_size[719] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_2_\": " << stream_max_size[720] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_3_\": " << stream_max_size[721] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_4_\": " << stream_max_size[722] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_5_\": " << stream_max_size[723] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_6_\": " << stream_max_size[724] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_7_\": " << stream_max_size[725] << ",\n";
    report_file << "		\"node_StreamingConv_44_window_stream_prepad_8_\": " << stream_max_size[726] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[727] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[728] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[729] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[730] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[731] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[732] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[733] << ",\n";
    report_file << "		\"node_StreamingConv_44_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[734] << ",\n";
    report_file << "		\"Quant_91_out0_stream_0_\": " << stream_max_size[735] << ",\n";
    report_file << "		\"Quant_91_out0_bww_stream_0_\": " << stream_max_size[736] << ",\n";
    report_file << "		\"Quant_91_out0_bww_stream_1_\": " << stream_max_size[737] << ",\n";
    report_file << "		\"Quant_91_out0_bwch_stream_0_\": " << stream_max_size[738] << ",\n";
    report_file << "		\"Quant_91_out0_bwch_stream_1_\": " << stream_max_size[739] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_0_\": " << stream_max_size[740] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_1_\": " << stream_max_size[741] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_2_\": " << stream_max_size[742] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_3_\": " << stream_max_size[743] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_4_\": " << stream_max_size[744] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_5_\": " << stream_max_size[745] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_6_\": " << stream_max_size[746] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_7_\": " << stream_max_size[747] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_8_\": " << stream_max_size[748] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_9_\": " << stream_max_size[749] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_10_\": " << stream_max_size[750] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_11_\": " << stream_max_size[751] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_0_\": " << stream_max_size[752] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_1_\": " << stream_max_size[753] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_2_\": " << stream_max_size[754] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_3_\": " << stream_max_size[755] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_4_\": " << stream_max_size[756] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_5_\": " << stream_max_size[757] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_6_\": " << stream_max_size[758] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_7_\": " << stream_max_size[759] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_8_\": " << stream_max_size[760] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_9_\": " << stream_max_size[761] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_10_\": " << stream_max_size[762] << ",\n";
    report_file << "		\"node_StreamingConv_46_window_stream_prepad_11_\": " << stream_max_size[763] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_0_\": " << stream_max_size[764] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_1_\": " << stream_max_size[765] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_2_\": " << stream_max_size[766] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_3_\": " << stream_max_size[767] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_4_\": " << stream_max_size[768] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_5_\": " << stream_max_size[769] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_6_\": " << stream_max_size[770] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_7_\": " << stream_max_size[771] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_8_\": " << stream_max_size[772] << ",\n";
    report_file << "		\"node_StreamingConv_46_streaming_linebuffer_buffer_stream_9_\": " << stream_max_size[773] << ",\n";
    report_file << "		\"Quant_92_out0_stream_0_\": " << stream_max_size[774] << ",\n";
    report_file << "		\"Quant_92_out0_stream_1_\": " << stream_max_size[775] << ",\n";
    report_file << "		\"Quant_93_out0_stream_0_\": " << stream_max_size[776] << ",\n";
    report_file << "		\"Quant_93_out0_stream_1_\": " << stream_max_size[777] << ",\n";
    report_file << "		\"Quant_93_out0_bwch_stream_0_\": " << stream_max_size[778] << ",\n";
    report_file << "		\"Quant_93_out0_bwch_stream_1_\": " << stream_max_size[779] << ",\n";
    report_file << "		\"Quant_93_out0_bww_stream_0_\": " << stream_max_size[780] << ",\n";
    report_file << "		\"Quant_94_out0_stream_0_\": " << stream_max_size[781] << ",\n";
    report_file << "		\"Quant_94_out0_bwch_stream_0_\": " << stream_max_size[782] << ",\n";
    report_file << "		\"Quant_95_out0_stream_0_\": " << stream_max_size[783] << ",\n";
    report_file << "		\"Quant_95_out0_bwch_stream_0_\": " << stream_max_size[784] << "\n";
    report_file << "	},\n";
    report_file << "	\"Simulation cycles\": " << clock_cycle << ",\n";
    report_file << "	\"II\": " << actual_II << "\n";
    report_file << "}\n";
    report_file.close();
}