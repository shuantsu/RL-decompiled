/* sub_14083d790 @ 0x14083d790
 * 150 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f0 g_1422dc4f0 read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14083d790(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14083d790 sub_14083d790 (150 bytes)
// likely: the result (heuristic)
uint64_t sub_14083d790(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a4 == 27) {
        return ((uint64_t)a1 >> 3) * a2;
    }
    v1 = (uint64_t)a4 * 48;
    if (a3 == 0) {
        v2 = a1 / *(uint32_u *)(g_1422dc4e8 + v1);
    } else {
        v2 = a3 / *(uint32_u *)(g_1422dc4f0 + v1) * (a1 / *(uint32_u *)(g_1422dc4e8 + v1));
    }
    return a2 / *(uint32_u *)(g_1422dc4ec + v1) * v2 * *(uint32_u *)(g_1422dc4f4 + v1);
}
