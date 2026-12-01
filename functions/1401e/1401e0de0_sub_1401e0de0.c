/* sub_1401e0de0 @ 0x1401e0de0
 * 77 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcf70
 * calls:
 *   0x1401e0df1 sub_140324c10
 *   0x1401e0e18 memcpy (import)
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d599f0 u"___LandscapeVisSwitch"
 * globals:
 *   0x1422fd1f0 g_1422fd1f0 write 8
 *   0x1422fd1f8 g_1422fd1f8 read 4
 * interface:
 *   signature: void sub_1401e0de0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e0de0 sub_1401e0de0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1401e0de0(void)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_140324c10(0, 44, 8) /* likely */;
    *(uint64_u *)&g_1422fd1f0 = v1;
    v2 = *(uint32_u *)&g_1422fd1f8;
    if (v2 != 0) {
        memcpy(v1, u"___LandscapeVisSwitch", (int64_t)v2 << 1) /* likely */;
    }
    atexit(sub_141a20550); return;
}
