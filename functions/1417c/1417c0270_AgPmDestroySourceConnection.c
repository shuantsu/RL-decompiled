/* AgPmDestroySourceConnection @ 0x1417c0270
 * 72 bytes, 3 blocks, 16 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1417c028a (indirect)
 *   0x1417c029a FreeLibrary (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b8e0 g_14255b8e0 read|write 8
 *   0x14255b8f0 g_14255b8f0 read 8
 * interface:
 *   signature: i8@rax AgPmDestroySourceConnection()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c0270 AgPmDestroySourceConnection (72 bytes)
// likely: the result (heuristic)
int8_t AgPmDestroySourceConnection(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_14255b8e0 != 0) {
        v1 = ((fn_t)*(uint64_u *)&g_14255b8f0)() /* likely */;
        FreeLibrary(*(uint64_u *)&g_14255b8e0) /* likely */;
        *(uint64_u *)&g_14255b8e0 = 0;
        return v1;
    }
    return 0;
}
