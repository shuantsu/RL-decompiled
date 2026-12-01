/* sub_1411ee770 @ 0x1411ee770
 * 78 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee775 __chkstk
 *   0x1411ee787 sub_1411eeb50
 *   0x1411ee79d sub_1411ecb70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a0d0 g_14251a0d0 read 8
 *   0x14251a0d8 g_14251a0d8 write 4
 *   0x14251a0e0 g_14251a0e0 read|write 8
 * interface:
 *   signature: i32@rax sub_1411ee770()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee770 sub_1411ee770 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1411ee770(void)
{
    uint64_t v1;

    __chkstk();
    if (*(uint64_u *)&g_14251a0d0 != 0) {
        return 0;
    }
    sub_1411eeb50();
    v1 = *(uint64_u *)&g_14251a0e0;
    *(uint32_u *)&g_14251a0d8 = 0;
    sub_1411ecb70(v1);
    *(uint64_u *)&g_14251a0e0 = 0;
    return 1;
}
