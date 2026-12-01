/* sub_1411e35c0 @ 0x1411e35c0
 * 69 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e35c5 __chkstk
 *   0x1411e35cd sub_141235200
 *   0x1411e35d9 sub_1411ecb70
 *   0x1411e35f0 sub_1411ecb70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a6e8 g_14251a6e8 read|write 8
 *   0x14255ce28 g_14255ce28 read|write 8
 * interface:
 *   signature: void sub_1411e35c0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e35c0 sub_1411e35c0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1411e35c0(void)
{
    uint64_t v1;

    __chkstk();
    sub_141235200();
    sub_1411ecb70(*(uint64_u *)&g_14255ce28);
    v1 = *(uint64_u *)&g_14251a6e8;
    *(uint64_u *)&g_14255ce28 = 0;
    sub_1411ecb70(v1);
    *(uint64_u *)&g_14251a6e8 = 0;
    return;
}
