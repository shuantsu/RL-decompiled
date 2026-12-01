/* sub_141204660 @ 0x141204660
 * 145 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204665 __chkstk
 *   0x14120466d sub_1411ecba0
 *   0x14120467e sub_1411ecba0
 *   0x14120468f sub_14028edf0
 *   0x1412046bb sub_1411ecb70
 *   0x1412046d2 sub_1411ecb70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a160 g_14251a160 read|write 8
 *   0x14251a168 g_14251a168 read|write 8
 *   0x14251a17c g_14251a17c write 4
 *   0x14251a180 g_14251a180 write 4
 * interface:
 *   signature: void sub_141204660()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141204660 sub_141204660 (145 bytes)
// likely: that there is no result (heuristic)
void sub_141204660(void)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_14251a160 = v1;
    if (v1 == 0) {
        *(uint32_u *)&g_14251a180 = 0;
        return;
    }
    v2 = sub_1411ecba0();
    *(uint64_u *)&g_14251a168 = v2;
    if (v2 != 0) {
        if ((uint32_t)sub_14028edf0() != 0) {
            *(uint32_u *)&g_14251a17c = 1;
            *(uint32_u *)&g_14251a180 = 1;
            return;
        }
        v2 = *(uint64_u *)&g_14251a168;
    }
    sub_1411ecb70(v2);
    v3 = *(uint64_u *)&g_14251a160;
    *(uint64_u *)&g_14251a168 = 0;
    sub_1411ecb70(v3);
    *(uint64_u *)&g_14251a160 = 0;
    *(uint32_u *)&g_14251a180 = 0;
    return;
}
