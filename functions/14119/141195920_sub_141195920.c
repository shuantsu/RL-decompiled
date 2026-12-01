/* sub_141195920 @ 0x141195920
 * 97 bytes, 3 blocks, 21 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141195920(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141195920 sub_141195920 (97 bytes)
// likely: the result (heuristic)
__regs_t sub_141195920(void *a1)
{
    void *v1;
    uint128_t v2, v4, v5;
    uint64_t v3;

    v1 = a1 + 32;
    v2 = 0;
    v3 = 16;
    do {
        v2 = v_umax32x4(v_umax32x4(v_umax32x4(v_umax32x4(v2, *(uint128_u *)(v1 - 32)), *(uint128_u *)(v1 - 16)), *(uint128_u *)v1), *(uint128_u *)(v1 + 16));
        v1 = v1 + 64;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = v_umax32x4(v2, v_shuffle32x4(v2, v2, 2, 3, 0, 1));
    v5 = v_shuffle32x4(v4, v4, 1, 0, 3, 2);
    return __regs(/*rax*/ (uint32_t)v_umax32x4(v4, v5), /*xmm0*/ v5);
}
