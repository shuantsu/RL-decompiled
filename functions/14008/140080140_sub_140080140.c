/* sub_140080140 @ 0x140080140
 * 125 bytes, 1 blocks, 34 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140080140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080140_0) == 24, "");

struct s_140080140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080140_1) == 16, "");

struct s_140080140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080140_2) == 16, "");

// 0x140080140 sub_140080140 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140080140(struct s_140080140_0 *a1, struct s_140080140_1 *a2, struct s_140080140_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v14;
    bool v8, v10, v11;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = v2 >> 20;
    v5 = v2 << 44;
    v6 = v3 << 24;
    v7 = v1 + v5;
    v8 = add_carry_u64(v1, v5);
    v9 = v4 + v6 + v8;
    v10 = v7 > 0xfffffffffffffffa;
    v11 = ((v3 >> 40) + adc_carry_u64(v4, v6, v8) + adc_carry_u64(v9, 0, v10)) >> 2 != 0;
    v12 = v11 ? v7 + 5 : v7;
    v13 = a3->f0x0_64;
    v14 = (v11 ? v9 + v10 : v9) + a3->f0x8_64 + add_carry_u64(v12, v13);
    a2->f0x0_64 = v12 + v13;
    a2->f0x8_64 = v14;
    return;
}
