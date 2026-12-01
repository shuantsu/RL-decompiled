/* sub_141a33860 @ 0x141a33860
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3387a sub_140324820
 *   0x141a3388d sub_1402d3ad0
 *   0x141a338a4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423610e8 g_1423610e8 arg
 *   0x142361128 g_142361128 read|write 8
 *   0x142361130 g_142361130 write 4
 *   0x142361138 g_142361138 arg
 *   0x142361178 g_142361178 read|write 8
 *   0x142361180 g_142361180 write 4
 * interface:
 *   signature: void sub_141a33860()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a33860 sub_141a33860 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a33860(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142361180 = 0;
    v1 = *(uint64_u *)&g_142361178;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142361178 = 0;
    }
    sub_1402d3ad0(&g_142361138);
    *(uint32_u *)&g_142361130 = 0;
    v2 = *(uint64_u *)&g_142361128;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142361128 = 0;
    }
    sub_1402d3ad0(&g_1423610e8); return;
}
