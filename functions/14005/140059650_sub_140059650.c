/* sub_140059650 @ 0x140059650
 * 108 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140059654 sub_1400596c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140059650(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400596c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140059650 sub_140059650 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_140059650(struct s_1400596c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v7, *v8;
    uint128_t v4, v6;

    v1 = sub_1400596c0(a1, a2, a3);
    if ((uint32_t)v1 == 0) {
        v2 = a3 + ((uint32_t)__clobbered_rdx << 4);
        v3 = v2 + 16;
        v4 = *(uint128_u *)v3;
        *(uint128_u *)v3 = *(uint128_u *)a3;
        *(uint128_u *)a3 = v4;
        v5 = a3 + 16;
        do {
            v6 = aesimc(*(uint128_u *)v2);
            v7 = v5 + 16;
            v8 = v2 - 16;
            *(uint128_u *)v2 = aesimc(*(uint128_u *)v5);
            *(uint128_u *)v5 = v6;
            v5 = v7;
            v2 = v8;
        } while ((uint64_t)v2 > (uint64_t)v5);
        *(uint128_u *)v8 = aesimc(*(uint128_u *)v7);
    }
    return v1;
}
