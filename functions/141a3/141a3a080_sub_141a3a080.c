/* sub_141a3a080 @ 0x141a3a080
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3a09a sub_140324820
 *   0x141a3a0ad sub_1402d3ad0
 *   0x141a3a0c4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423413e8 g_1423413e8 arg
 *   0x142341428 g_142341428 read|write 8
 *   0x142341430 g_142341430 write 4
 *   0x142341438 g_142341438 arg
 *   0x142341478 g_142341478 read|write 8
 *   0x142341480 g_142341480 write 4
 * interface:
 *   signature: void sub_141a3a080()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a3a080 sub_141a3a080 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a3a080(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142341480 = 0;
    v1 = *(uint64_u *)&g_142341478;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142341478 = 0;
    }
    sub_1402d3ad0(&g_142341438);
    *(uint32_u *)&g_142341430 = 0;
    v2 = *(uint64_u *)&g_142341428;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142341428 = 0;
    }
    sub_1402d3ad0(&g_1423413e8); return;
}
