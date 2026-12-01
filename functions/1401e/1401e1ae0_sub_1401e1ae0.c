/* sub_1401e1ae0 @ 0x1401e1ae0
 * 98 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1b09 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1401e1b2d memset (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14250a700 g_14250a700 arg
 *   0x14250a7b8 g_14250a7b8 write 8
 *   0x14250a7c0 g_14250a7c0 write 8
 * interface:
 *   signature: void sub_1401e1ae0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e1ae0 sub_1401e1ae0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1401e1ae0(void)
{
    uint64_t local_18;

    local_18 = (uint64_t)sub_14036c9c0;
    eh_vector_constructor_iterator(&g_14250a700, 184, 1, sub_140b9cea0);
    *(uint64_u *)&g_14250a7b8 = 0;
    *(uint64_u *)&g_14250a7c0 = 0;
    memset(&g_14250a700, 0, 184) /* likely */;
    atexit(sub_141a20580); return;
}
