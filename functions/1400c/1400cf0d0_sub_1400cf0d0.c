/* sub_1400cf0d0 @ 0x1400cf0d0
 * 45 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cf0e2 sub_1400d1470
 *   0x1400cf0ee sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cf0d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400cf0d0 sub_1400cf0d0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1400cf0d0(void *a1, uint32_t a2)
{
    sub_1400d1470(a1 - 48);
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
