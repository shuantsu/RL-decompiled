/* sub_1400941a0 @ 0x1400941a0
 * 95 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400941a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400941a0 sub_1400941a0 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_1400941a0(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v12, v13;
    void *v4, *v6, *v10;
    bool v14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = v2 << 3;
            v4 = a4 + v3;
            v5 = *(uint64_u *)v4;
            v6 = a3 + v3;
            v7 = *(uint64_u *)v6;
            v8 = v5 + v7;
            v9 = add_carry_u64(v8, v1);
            v10 = a2 + v3;
            *(uint64_u *)v10 = v8 + v1;
            v11 = *(uint64_u *)(v4 + 8);
            v12 = *(uint64_u *)(v6 + 8);
            v13 = v11 + v12;
            v14 = add_carry_u64(v5, v7);
            v1 = adc_carry_u64(v9, v13, v14) + (uint64_t)add_carry_u64(v11, v12);
            *(uint64_u *)(v10 + 8) = v9 + v13 + v14;
            v2 = v2 + 2;
        } while (v2 < a1);
    }
    return v1;
}
