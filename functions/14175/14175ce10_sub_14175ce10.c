/* sub_14175ce10 @ 0x14175ce10
 * 86 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14175ce10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14175ce10 sub_14175ce10 (86 bytes)
// likely: the result (heuristic)
int32_t sub_14175ce10(void *a1, uint32_t a2, uint32_t a3)
{
    int64_t v1;
    int32_t v2;

    v1 = 0;
    v2 = 1;
    do {
        if (*(uint32_u *)(a1 + (v1 << 2)) != a2) goto continue_14175ce47;
        if (*(uint32_u *)(a1 + ((int64_t)(v2 % 3) << 2)) == a3) {
            return 1;
        }
    continue_14175ce47:
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v1 < 3);
    return 0;
}
