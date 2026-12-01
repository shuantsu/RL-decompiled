/* sub_1408cd530 @ 0x1408cd530
 * 68 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd540 sub_14094ce20
 *   0x1408cd556 sub_1408c79b0
 *   0x1408cd562 sub_14094ce20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ff6a0 g_1424ff6a0 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408cd530()  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cd530 sub_1408cd530 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1408cd530(void)
{
    struct s_14094ce20_0 *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = sub_14094ce20(v1);
        if (as_f32((uint32_t)v2) - *(float_u *)&g_1424ff6a0 > 600.0f) {
            sub_1408c79b0();
            *(uint32_u *)&g_1424ff6a0 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        }
    }
    return;
}
