/* sub_1412669e0 @ 0x1412669e0
 * 64 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412669e5 __chkstk
 *   0x1412669f4 sub_1411f13b0
 *   0x141266a0b sub_1411ecb70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a7c8 g_14251a7c8 read|write 8
 *   0x14251a7d8 g_14251a7d8 read|write 8
 * interface:
 *   signature: void sub_1412669e0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f13b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412669e0 sub_1412669e0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_1412669e0(void)
{
    uint64_t v1;

    __chkstk();
    sub_1411f13b0(*(uint64_u *)&g_14251a7d8);
    v1 = *(uint64_u *)&g_14251a7c8;
    *(uint64_u *)&g_14251a7d8 = 0;
    sub_1411ecb70(v1);
    *(uint64_u *)&g_14251a7c8 = 0;
    return;
}
