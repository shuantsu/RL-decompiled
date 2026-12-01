/* sub_14100aff0 @ 0x14100aff0
 * 149 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14100aff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100aff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100aff0_0) == 12, "");

// 0x14100aff0 sub_14100aff0 (149 bytes)
// likely: the result (heuristic)
int8_t sub_14100aff0(struct s_14100aff0_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v5;
    int32_t v4;

    v1 = a3;
    if ((uint8_t)(a2 >> 32) == 8) {
        return 0;
    }
    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v2 = (uint8_t)(a2 >> 32);
    if (a3 < (int32_t)a1->f0x8_32) {
        v3 = a1->f0x0_64 + v1 * 24;
        if ((((uint64_t)*(uint8_t *)(v3 + 4) << 32) | *(uint32_u *)v3) == ((v2 << 32) | (uint32_t)a2)) {
            return 1;
        }
    }
    v4 = a3 - 1;
    if (v4 >= 0 && v4 < (int32_t)a1->f0x8_32) {
        v5 = a1->f0x0_64 + v1 * 24;
        return (((uint64_t)*(uint8_t *)(v5 - 20) << 32) | *(uint32_u *)(v5 - 24)) == ((v2 << 32) | (uint32_t)a2);
    }
    return 0;
}
