/* sub_141254b70 @ 0x141254b70
 * 129 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254b77 __chkstk
 *   0x141254ba9 sub_14122e040
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8d380 g_141f8d380 read|addr|indexed 4
 *   0x141f8d388 g_141f8d388 addr
 * interface:
 *   signature: i32@rax sub_141254b70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141254b70 sub_141254b70 (129 bytes)
// likely: the result (heuristic)
int32_t sub_141254b70(uint64_t a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 == 0) {
        return a1 + 4;
    }
    v1 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        v1 = v1 + 1;
        if (v1 >= 3) {
            return 0xffffffff;
        }
    }
    return *(uint32_u *)(g_141f8d380 + (v1 << 4));
}
