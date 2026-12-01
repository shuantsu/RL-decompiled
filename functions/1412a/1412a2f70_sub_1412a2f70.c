/* sub_1412a2f70 @ 0x1412a2f70
 * 123 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a2f80 __chkstk
 *   0x1412a2fa6 sub_1411f3bf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fb9e50 g_141fb9e50 read|addr|indexed 4
 *   0x141fb9e58 g_141fb9e58 addr
 * interface:
 *   signature: i32@rax sub_1412a2f70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a2f70 sub_1412a2f70 (123 bytes)
// likely: the result (heuristic)
int32_t sub_1412a2f70(struct s_1411f3bf0_0 *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)&g_141fb9e58;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1411f3bf0(a1, *(uint64_u *)v1) != 0) break;
        v2 = v2 + 1;
        if (v2 >= 7) {
            return 0;
        }
        v1 = v1 + 16;
    }
    return *(uint32_u *)(g_141fb9e50 + (v2 << 4));
}
