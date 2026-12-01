/* sub_140dc22f0 @ 0x140dc22f0
 * 57 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc22fe sub_140dce2e0
 *   0x140dc230a DestroyWindow (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510834 g_142510834 write 4
 *   0x142510840 g_142510840 read|write 8
 *   0x142510854 g_142510854 write 4
 *   0x142510858 g_142510858 write 4
 * interface:
 *   signature: void sub_140dc22f0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc22f0 sub_140dc22f0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140dc22f0(void)
{
    *(uint32_u *)&g_142510854 = 0;
    sub_140dce2e0();
    DestroyWindow(*(uint64_u *)&g_142510840) /* likely */;
    *(uint64_u *)&g_142510840 = 0;
    *(uint32_u *)&g_142510834 = 0;
    *(uint32_u *)&g_142510858 = 0;
    return;
}
