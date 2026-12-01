/* sub_141419180 @ 0x141419180
 * 130 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141360d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141419180(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e1120_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141419180 sub_141419180 (130 bytes)
// likely: the result (heuristic)
uint128_t sub_141419180(void *a1, int8_t a2, void *a3)
{
    uint128_t v1, v2;

    if (a2 > -1) {
        v1 = *(uint128_u *)(a1 + 176);
        *(uint128_u *)a3 = *(uint128_u *)(a1 + 160);
        *(uint128_u *)(a3 + 16) = v1;
        *(uint64_u *)(a3 + 32) = 0;
        *(uint64_u *)(a3 + 40) = 0x3f800000;
        return u128(0x3f800000, 0x0);
    }
    if ((a2 & 0x40) == 0) {
        *(uint128_u *)a3 = *(uint128_u *)(a1 + 16);
        *(uint128_u *)(a3 + 16) = *(uint128_u *)(a1 + 32);
        v2 = *(uint128_u *)(a1 + 48);
        *(uint128_u *)(a3 + 32) = v2;
        return v2;
    }
    return sub_141360d10(a3, a1 + 16, a1 + 160);
}
