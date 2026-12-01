/* sub_1400fbe90 @ 0x1400fbe90
 * 78 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbeb3 (indirect)
 *   0x1400fbed4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400fbe90(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbe90 sub_1400fbe90 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1400fbe90(void *a1)
{
    uint8_t local_a;
    uint8_t local_9;

    local_a = 5;
    VCALL(a1, 6)(a1, &local_a, 1, 0, 1) /* likely */;
    local_9 = 0;
    VCALL(a1, 6)(a1, &local_9, 1, 0, 1) /* likely */;
    return;
}
