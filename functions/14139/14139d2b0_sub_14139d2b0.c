/* sub_14139d2b0 @ 0x14139d2b0
 * 24 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a14a0 g_1423a14a0 write|addr|indexed 8
 * interface:
 *   signature: i8@rax sub_14139d2b0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14139d2b0 sub_14139d2b0 (24 bytes)
// likely: the result (heuristic)
int8_t sub_14139d2b0(uint32_t a1, uint64_t a2)
{
    if (a1 < 92) {
        *(uint64_u *)(g_1423a14a0 + ((uint64_t)a1 << 3)) = a2;
        return 1;
    }
    return 0;
}
