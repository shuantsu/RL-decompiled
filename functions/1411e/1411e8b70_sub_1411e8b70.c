/* sub_1411e8b70 @ 0x1411e8b70
 * 102 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8b7b __chkstk
 *   0x1411e8b88 sub_1411e9860
 *   0x1411e8bc1 sub_1411e9410
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e8b70(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e8b70 sub_1411e8b70 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1411e8b70(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    void *v4;

    __chkstk();
    v1 = sub_1411e9860();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)a2;
    v3 = v2;
    v4 = a2;
    while (v3 != 0) {
        *(uint32_u *)v4 = v3 | ((uint32_t)a1 << 23);
        v4 = v4 + 16;
        v5 = *(uint32_u *)v4;
        v3 = v5;
    }
    sub_1411e9410(a2);
    return 1;
}
