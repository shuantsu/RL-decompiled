/* sub_141a49420 @ 0x141a49420
 * 59 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4943b sub_140324820
 * tail calls:
 *   class_141c070c0::~class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142384710 g_142384710 arg
 *   0x142384718 g_142384718 read|write 8
 *   0x142384720 g_142384720 write 8
 * interface:
 *   signature: void sub_141a49420()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49420 sub_141a49420 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141a49420(void)
{
    uint64_t v1;

    *(uint64_u *)&g_142384720 = 0;
    v1 = *(uint64_u *)&g_142384718;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142384718 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)&g_142384710); return;
}
