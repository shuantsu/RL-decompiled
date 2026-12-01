/* sub_1403e5200 @ 0x1403e5200
 * 65 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e5236 SendInput (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403e5200()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e5200 sub_1403e5200 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1403e5200(void)
{
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_24 = 1;
    local_38 = 0;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 0;
    SendInput(1, &local_38, 40) /* likely */;
    return;
}
