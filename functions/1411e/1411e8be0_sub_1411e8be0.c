/* sub_1411e8be0 @ 0x1411e8be0
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8be7 __chkstk
 *   0x1411e8bf2 sub_1411e9860
 *   0x1411e8c04 sub_1411e9410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e8be0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e8be0 sub_1411e8be0 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1411e8be0(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e9860();
    if ((uint32_t)v1 != 0) {
        sub_1411e9410(a1);
        return 1;
    }
    return v1;
}
