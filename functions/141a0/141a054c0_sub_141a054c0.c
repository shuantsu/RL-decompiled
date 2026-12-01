/* sub_141a054c0 @ 0x141a054c0
 * 107 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a054db sub_140324820
 *   0x141a054fa sub_140324820
 *   0x141a05519 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3c90 g_1424f3c90 read|write 8
 *   0x1424f3c98 g_1424f3c98 write 8
 *   0x1424f3ca0 g_1424f3ca0 read|write 8
 *   0x1424f3ca8 g_1424f3ca8 write 8
 *   0x1424f3cb0 g_1424f3cb0 read|write 8
 *   0x1424f3cb8 g_1424f3cb8 write 8
 * interface:
 *   signature: void sub_141a054c0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a054c0 sub_141a054c0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141a054c0(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_1424f3cb8 = 0;
    v1 = *(uint64_u *)&g_1424f3cb0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424f3cb0 = 0;
    }
    *(uint64_u *)&g_1424f3ca8 = 0;
    v2 = *(uint64_u *)&g_1424f3ca0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1424f3ca0 = 0;
    }
    *(uint64_u *)&g_1424f3c98 = 0;
    v3 = *(uint64_u *)&g_1424f3c90;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)&g_1424f3c90 = 0;
    }
    return;
}
