/* sub_14164b700 @ 0x14164b700
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14164b700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14164b700 sub_14164b700 (27 bytes)
// likely: the result (heuristic)
uint128_t sub_14164b700(void *a1, uint64_t a2)
{
    uint128_t v1;
    uint8_t local_18[16];

    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xffffffec;
    *(uint32_u *)a1 = *(uint32_u *)a1 | 0xc;
    *(uint64_u *)local_18 = a2;
    v1 = *(uint128_u *)local_18;
    *(uint128_u *)(a1 + 16) = v1;
    return v1;
}
