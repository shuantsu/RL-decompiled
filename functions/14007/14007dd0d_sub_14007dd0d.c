/* sub_14007dd0d @ 0x14007dd0d
 * 174 bytes, 2 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14007ce76
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007dd0d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14007dd0d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14007dd0d_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007dd0d_0) == 24, "");

struct s_14007dd0d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007dd0d_1) == 16, "");

struct s_14007dd0d_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007dd0d_2) == 16, "");

// 0x14007dd0d sub_14007dd0d (174 bytes)
// likely: that there is no result (heuristic)
void sub_14007dd0d(struct s_14007dd0d_0 *a1, struct s_14007dd0d_1 *a2, struct s_14007dd0d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18;
    bool v12, v14, v15;

    if (a1->f0x14_32 == 0) {
        sub_14007ce76(__noarg, a3); return;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 << 52;
    v4 = a1->f0x0_32 + ((uint64_t)a1->f0x4_32 << 26);
    v5 = v3 + v4;
    v6 = (v1 >> 12) + add_carry_u64(v3, v4) + ((uint64_t)a1->f0xc_32 << 14);
    v7 = v2 << 40;
    v8 = v6 + v7;
    v9 = (v2 >> 24) + add_carry_u64(v6, v7);
    v10 = (v9 >> 2) + (v9 & 0xfffffffffffffffc);
    v11 = v5 + v10;
    v12 = add_carry_u64(v5, v10);
    v13 = v8 + v12;
    v14 = v11 > 0xfffffffffffffffa;
    v15 = ((v9 & 3) + adc_carry_u64(v8, 0, v12) + adc_carry_u64(v13, 0, v14)) >> 2 != 0;
    v16 = v15 ? v11 + 5 : v11;
    v17 = a3->f0x0_64;
    v18 = (v15 ? v13 + v14 : v13) + a3->f0x8_64 + add_carry_u64(v16, v17);
    a2->f0x0_64 = v16 + v17;
    a2->f0x8_64 = v18;
    return;
}
