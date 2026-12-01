/* sub_1412a3170 @ 0x1412a3170
 * 52 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a3175 __chkstk
 *   0x1412a318d sub_1411f2270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a3170(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a3170 sub_1412a3170 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1412a3170(uint32_t a1, void *a2)
{
    void *v1;

    __chkstk();
    if (a1 == 1) {
        v1 = *(ptr_u *)a2;
        *(uint64_u *)v1 = sub_1411f2270(79);
    }
    return 1;
}
