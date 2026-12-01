/* sub_1411eeb50 @ 0x1411eeb50
 * source (likely, from 3 reporter calls): crypto\mem_sec.c:559-561
 * 146 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eeb55 __chkstk
 *   0x1411eeb71 sub_1411e1720
 *   0x1411eeb8a sub_1411e1720
 *   0x1411eeba3 sub_1411e1720
 *   0x1411eebc6 VirtualFree (import)
 * tail calls:
 *   memset
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 * globals:
 *   0x14251a0f0 g_14251a0f0 read|arg 8
 *   0x14251a0f8 g_14251a0f8 read 8
 *   0x14251a110 g_14251a110 read 8
 *   0x14251a128 g_14251a128 read 8
 *   0x14251a130 g_14251a130 read 8
 * interface:
 *   signature: void sub_1411eeb50()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eeb50 sub_1411eeb50 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1411eeb50(void)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    v1 = *(uint64_u *)&g_14251a0f0;
    if (v1 != 0 && *(uint64_u *)&g_14251a0f8 != 0) {
        VirtualFree(v1, 0, 0x8000) /* likely */;
    }
    memset(&g_14251a0f0, 0, 80) /* likely */; return;
}
