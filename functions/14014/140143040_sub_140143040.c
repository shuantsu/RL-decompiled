/* sub_140143040 @ 0x140143040
 * 103 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140143057 sub_140092130
 *   0x140143092 memset (import)
 * tail calls:
 *   atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f0b0 g_14251f0b0 write 16
 *   0x14251f0b8 g_14251f0b8 read 8
 *   0x14251f0c0 g_14251f0c0 write 8
 * interface:
 *   signature: void sub_140143040()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140143040 sub_140143040 (103 bytes)
// likely: that there is no result (heuristic)
void sub_140143040(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_14251f0b0 = 0x1fffffffffffffff;
    *(uint64_u *)((void *)&g_14251f0b0 + 8) = 1;
    v1 = sub_140092130(8) /* likely */;
    *(uint64_u *)&g_14251f0c0 = v1;
    if (*(uint64_u *)&g_14251f0b8 != 0) {
        *(uint64_u *)v1 = 1;
        v2 = *(uint64_u *)&g_14251f0b8;
        if (v2 != 1) {
            memset(v1 + 8, 0, (v2 << 3) - 8) /* likely */;
        }
    }
    atexit(sub_1401381d0); return;
}
