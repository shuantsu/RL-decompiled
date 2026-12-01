/* sub_140874bc0 @ 0x140874bc0
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14094bd70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140874bc0()  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

// 0x140874bc0 sub_140874bc0 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140874bc0(void)
{
    return sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
}
