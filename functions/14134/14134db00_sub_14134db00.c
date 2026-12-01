/* sub_14134db00 @ 0x14134db00
 * 22 bytes, 3 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14134db00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134db00 sub_14134db00 (22 bytes)
// likely: the result (heuristic)
int32_t sub_14134db00(void *a1, void *a2, uint64_t a3)
{
    if (a3 == 16) {
        *(uint128_u *)(a1 + 16) = *(uint128_u *)a2;
        return 1;
    }
    return 0;
}
