/* sub_14195e3f0 @ 0x14195e3f0
 * 220 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14195e3f0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[19];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e3f0_0) == 308, "");

// 0x14195e3f0 sub_14195e3f0 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_14195e3f0(struct s_14195e3f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0xf8_32;
    v2 = a2 & 0x3ffff;
    if (v2 >= a1->f0x100_32 * v1) {
        return 0;
    }
    if (v2 >> 5 >= a1->f0x130_32) {
        return 0;
    }
    if ((*(uint32_u *)(a1->f0x128_64 + ((uint64_t)v2 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (a1->f0xfc_32 != 1) {
            v3 = ((v1 - 1) & (uint64_t)v2) * 496 + *(uint64_u *)(a1->f0x118_64 + ((uint64_t)v2 >> (a1->f0x104_8 & 0x3f) << 3));
            return v3 == 0 ? 0 : v3 + 32;
        }
        v4 = (uint64_t)v2 * 496 + *(uint64_u *)a1->f0x118_64;
        return v4 == 0 ? 0 : v4 + 32;
    }
    return 0;
}
