/* sub_141a20a50 @ 0x141a20a50
 * 109 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a20a6a sub_140324820
 *   0x141a20a7d sub_1402d3ad0
 *   0x141a20a94 sub_140324820
 *   0x141a20aa7 sub_1402d3ad0
 * tail calls:
 *   class_141c070c0::~class_141c070c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142300480 g_142300480 arg
 *   0x142300498 g_142300498 arg
 *   0x1423004d8 g_1423004d8 read|write 8
 *   0x1423004e0 g_1423004e0 write 4
 *   0x1423004e8 g_1423004e8 arg
 *   0x142300528 g_142300528 read|write 8
 *   0x142300530 g_142300530 write 4
 * interface:
 *   signature: void sub_141a20a50()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a20a50 sub_141a20a50 (109 bytes)
// likely: that there is no result (heuristic)
void sub_141a20a50(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142300530 = 0;
    v1 = *(uint64_u *)&g_142300528;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142300528 = 0;
    }
    sub_1402d3ad0(&g_1423004e8);
    *(uint32_u *)&g_1423004e0 = 0;
    v2 = *(uint64_u *)&g_1423004d8;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1423004d8 = 0;
    }
    sub_1402d3ad0(&g_142300498);
    class_141c070c0__dtor((struct class_141c070c0 *)&g_142300480); return;
}
