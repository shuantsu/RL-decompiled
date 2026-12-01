/* sub_14003a1ad @ 0x14003a1ad
 * 185 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003a1ad(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003a1ad_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003a1ad_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a1ad_0) == 32, "");

struct s_14003a1ad_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a1ad_1) == 32, "");

// 0x14003a1ad sub_14003a1ad (185 bytes)
// likely: that there is no result (heuristic)
void sub_14003a1ad(struct s_14003a1ad_0 *a1, struct s_14003a1ad_1 *a2)
{
    uint64_t v1, v2, v3, v4, v9, v10, v11;
    bool v5, v6, v7, v8;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = v1 != 0;
    v6 = adc_carry_u64(v2, 0xffffffff, v5);
    v7 = adc_carry_u64(v3, 0, v6);
    v8 = (v1 & 1) == 0;
    v9 = v8 ? v2 : v2 + 0xffffffff + v5;
    v10 = v8 ? v3 : v3 + v6;
    v11 = v8 ? v4 : v4 + 0xffffffff00000001 + v7;
    a1->f0x0_64 = ((v8 ? v1 : v1 - 1) >> 1) | (v9 << 63);
    a1->f0x8_64 = (v9 >> 1) | (v10 << 63);
    a1->f0x10_64 = (v10 >> 1) | (v11 << 63);
    a1->f0x18_64 = (v11 >> 1) | ((v8 ? 0 : (uint64_t)adc_carry_u64(v4, 0xffffffff00000001, v7)) << 63);
    return;
}
