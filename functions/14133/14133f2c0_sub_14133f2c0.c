/* sub_14133f2c0 @ 0x14133f2c0
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f2d0 __chkstk
 *   0x14133f2ea sub_14122e040
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239f9e0 g_14239f9e0 read|addr|indexed 4
 *   0x14239f9e8 g_14239f9e8 addr
 * interface:
 *   signature: i32@rax sub_14133f2c0(i64 a0@rcx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133f2c0 sub_14133f2c0 (114 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_14133f2c0(uint64_t a1)
{
    uint64_t v1;

    __chkstk();
    v1 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        v1 = v1 + 1;
        if (v1 >= 3) {
            return 0xffffffff;
        }
    }
    return *(uint32_u *)(g_14239f9e0 + (v1 << 4));
}
