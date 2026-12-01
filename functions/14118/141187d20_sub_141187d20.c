/* sub_141187d20 @ 0x141187d20
 * 113 bytes, 3 blocks, 24 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141187d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141187d20 sub_141187d20 (113 bytes)
// likely: that there is no result (heuristic)
void sub_141187d20(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = 16;
    do {
        *(uint128_u *)a1 = v_add32x4(*(uint128_u *)a3, *(uint128_u *)a2);
        *(uint128_u *)(a1 + 16) = v_add32x4(*(uint128_u *)(a3 + 16), *(uint128_u *)(a2 + 16));
        *(uint128_u *)(a1 + 32) = v_add32x4(*(uint128_u *)(a3 + 32), *(uint128_u *)(a2 + 32));
        *(uint128_u *)(a1 + 48) = v_add32x4(*(uint128_u *)(a3 + 48), *(uint128_u *)(a2 + 48));
        a1 = a1 + 64;
        a2 = a2 + 64;
        a3 = a3 + 64;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
