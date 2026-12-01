/* sub_14135d180 @ 0x14135d180
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d191 sub_14135e0c0
 * tail calls:
 *   sub_14135e760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135d180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135d180 sub_14135d180 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14135d180(void *a1)
{
    void *v1;

    v1 = a1 + 40;
    sub_14135e0c0(v1);
    *(uint8_t *)(a1 + 32) = 0;
    *(uint8_t *)(a1 + 33) = 0;
    sub_14135e760(v1); return;
}
