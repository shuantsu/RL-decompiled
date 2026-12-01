/* sub_141a22920 @ 0x141a22920
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2293a sub_140324820
 *   0x141a2294d sub_1402d3ad0
 *   0x141a22964 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423667e8 g_1423667e8 arg
 *   0x142366828 g_142366828 read|write 8
 *   0x142366830 g_142366830 write 4
 *   0x142366838 g_142366838 arg
 *   0x142366878 g_142366878 read|write 8
 *   0x142366880 g_142366880 write 4
 * interface:
 *   signature: void sub_141a22920()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a22920 sub_141a22920 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a22920(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142366880 = 0;
    v1 = *(uint64_u *)&g_142366878;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142366878 = 0;
    }
    sub_1402d3ad0(&g_142366838);
    *(uint32_u *)&g_142366830 = 0;
    v2 = *(uint64_u *)&g_142366828;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142366828 = 0;
    }
    sub_1402d3ad0(&g_1423667e8); return;
}
