/* sub_1411edaf0 @ 0x1411edaf0
 * 58 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edaf7 __chkstk
 *   0x1411edaff sub_14120d4a0
 *   0x1411edb12 sub_1411ecba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411edaf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411edaf0 sub_1411edaf0 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_1411edaf0(void *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_14120d4a0(a1);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        *(uint64_u *)v1 = v2;
        return v2 != 0;
    }
    return (uint64_t)v1;
}
