/* sub_14119e2b0 @ 0x14119e2b0
 * 97 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e2c0 __chkstk
 *   0x14119e2d2 sub_1411bd2f0
 *   0x14119e2dc sub_1411e9000
 *   0x14119e2e3 sub_1411f2340
 *   0x14119e2f1 sub_1411f8750
 *   0x14119e2f9 sub_1411e8dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119e2b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119e2b0 sub_14119e2b0 (97 bytes)
// likely: the result (heuristic)
void *sub_14119e2b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411bd2f0(a2);
    if (v1 == 0) {
        sub_1411e9000();
        v1 = sub_1411f8750(a1, sub_1411f2340(a2), a3);
        sub_1411e8dd0();
    }
    return (void *)v1;
}
