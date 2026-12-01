/* sub_14195dfe0 @ 0x14195dfe0
 * 132 bytes, 7 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14195dfe0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195dfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195dfe0_0) == 68, "");

// 0x14195dfe0 sub_14195dfe0 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_14195dfe0(struct s_14195dfe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = a2 & 0x3ffff;
    if (v2 >= a1->f0x10_32 * v1) {
        return 0;
    }
    if (v2 >> 5 >= a1->f0x40_32) {
        return 0;
    }
    if ((*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v2 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (a1->f0xc_32 != 1) {
            return ((v1 - 1) & (uint64_t)v2) * 272 + *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v2 >> (a1->f0x14_8 & 0x3f) << 3));
        }
        return (uint64_t)v2 * 272 + *(uint64_u *)a1->f0x28_64;
    }
    return 0;
}
