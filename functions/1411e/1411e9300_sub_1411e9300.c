/* sub_1411e9300 @ 0x1411e9300
 * 83 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9307 __chkstk
 *   0x1411e9311 sub_1411e9750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411e9300(i32 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9300 sub_1411e9300 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e9300(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    __chkstk();
    v1 = sub_1411e9750();
    if (v1 != 0) {
        v2 = ((a1 - 1) >> 31) & (~a1 >> 31);
        v3 = (void *)(v1 + ((int64_t)*(int32_u *)(v1 + 832) << 2));
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((v2 - 1) & 2);
        v1 = -v2;
    }
    return v1;
}
