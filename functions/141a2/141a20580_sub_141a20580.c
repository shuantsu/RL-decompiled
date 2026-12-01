/* sub_141a20580 @ 0x141a20580
 * 79 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2059b sub_140324820
 *   0x141a205c4 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250a700 g_14250a700 arg
 *   0x14250a7b8 g_14250a7b8 read|write 8
 *   0x14250a7c0 g_14250a7c0 write 8
 * interface:
 *   signature: void sub_141a20580()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a20580 sub_141a20580 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141a20580(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14250a7c0 = 0;
    v1 = *(uint64_u *)&g_14250a7b8;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14250a7b8 = 0;
    }
    eh_vector_destructor_iterator(&g_14250a700, 184, 1, sub_14036c9c0);
    return;
}
