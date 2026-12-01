/* sub_141a30a00 @ 0x141a30a00
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a30a1a sub_140324820
 *   0x141a30a2d sub_1402d3ad0
 *   0x141a30a44 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14235a9e8 g_14235a9e8 arg
 *   0x14235aa28 g_14235aa28 read|write 8
 *   0x14235aa30 g_14235aa30 write 4
 *   0x14235aa38 g_14235aa38 arg
 *   0x14235aa78 g_14235aa78 read|write 8
 *   0x14235aa80 g_14235aa80 write 4
 * interface:
 *   signature: void sub_141a30a00()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a30a00 sub_141a30a00 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a30a00(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14235aa80 = 0;
    v1 = *(uint64_u *)&g_14235aa78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14235aa78 = 0;
    }
    sub_1402d3ad0(&g_14235aa38);
    *(uint32_u *)&g_14235aa30 = 0;
    v2 = *(uint64_u *)&g_14235aa28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14235aa28 = 0;
    }
    sub_1402d3ad0(&g_14235a9e8); return;
}
