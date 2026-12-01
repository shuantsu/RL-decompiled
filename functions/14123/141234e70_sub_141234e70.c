/* sub_141234e70 @ 0x141234e70
 * 429 bytes, 37 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234e75 __chkstk
 *   0x141234e7d sub_1411e9860
 *   0x141234e8a sub_141294300
 *   0x141234e97 sub_141294430
 *   0x141234ea4 sub_141294470
 *   0x141234eb1 sub_1412944f0
 *   0x141234ebe sub_141294380
 *   0x141234ecb sub_141294530
 *   0x141234ed8 sub_141294570
 *   0x141234ee5 sub_1412944b0
 *   0x141234ef2 sub_1412945f0
 *   0x141234eff sub_1412942c0
 *   0x141234f0c sub_141294670
 *   0x141234f19 sub_141294280
 *   0x141234f26 sub_1412943f0
 *   0x141234f33 sub_141294340
 *   0x141234f40 sub_1412943b0
 *   0x141234f4d sub_1412945b0
 *   0x141234f5a sub_141294630
 *   0x141234f67 sub_1412946b0
 *   0x141234f74 sub_1412946f0
 *   0x141234f81 sub_141294730
 *   0x141234f8e sub_141294870
 *   0x141234f97 sub_141294770
 *   0x141234fa0 sub_1412947f0
 *   0x141234fa9 sub_141294830
 *   0x141234fb2 sub_1412947b0
 *   0x141234fbb sub_1412948b0
 *   0x141234fc4 sub_1412948f0
 *   0x141234fcd sub_141294930
 *   0x141234fd6 sub_141294970
 *   0x141234fdf sub_141294a30
 *   0x141234fe8 sub_1412949b0
 *   0x141234ff1 sub_1412949f0
 *   0x141234ffa sub_141294a70
 *   0x141235003 sub_141294ab0
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141234e70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141234e70 sub_141234e70 (429 bytes)
// likely: the result (heuristic)
int32_t sub_141234e70(void)
{
    __chkstk();
    if ((uint32_t)sub_1411e9860() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294300() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294430() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294470() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412944f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294380() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294530() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294570() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412944b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412945f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412942c0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294670() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294280() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412943f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294340() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412943b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412945b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294630() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412946b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412946f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294730() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294870() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294770() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412947f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294830() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412947b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412948b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412948f0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294930() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294970() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294a30() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412949b0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412949f0() != 0) {
        if ((uint32_t)sub_141294a70() != 0) {
            if ((uint32_t)sub_141294ab0() != 0) {
                return 1;
            }
        }
    }
    return 0;
}
