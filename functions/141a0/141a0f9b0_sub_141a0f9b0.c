/* sub_141a0f9b0 @ 0x141a0f9b0
 * 163 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0f9d4 sub_140324820
 *   0x141a0f9f5 DeleteCriticalSection (import)
 *   0x141a0fa1c sub_140324820
 *   0x141a0fa36 DeleteCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x1422daab0 g_1422daab0 write 8
 *   0x1422daab8 g_1422daab8 arg
 *   0x1422daae0 g_1422daae0 read|write 8
 *   0x1422daae8 g_1422daae8 write 8
 *   0x1422daaf0 g_1422daaf0 write 8
 *   0x1422daaf8 g_1422daaf8 arg
 *   0x1422dab20 g_1422dab20 read|write 8
 *   0x1422dab28 g_1422dab28 write 8
 * interface:
 *   signature: void sub_141a0f9b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0f9b0 sub_141a0f9b0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141a0f9b0(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_1422dab28 = 0;
    v1 = *(uint64_u *)&g_1422dab20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422dab20 = 0;
    }
    *(ptr_u *)&g_1422daaf0 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_1422daaf8) /* likely */;
    *(ptr_u *)&g_1422daaf0 = (void *)&g_141a68378;
    *(uint64_u *)&g_1422daae8 = 0;
    v2 = *(uint64_u *)&g_1422daae0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422daae0 = 0;
    }
    *(ptr_u *)&g_1422daab0 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_1422daab8) /* likely */;
    *(ptr_u *)&g_1422daab0 = (void *)&g_141a68378;
    return;
}
