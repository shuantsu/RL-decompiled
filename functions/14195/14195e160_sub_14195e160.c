/* sub_14195e160 @ 0x14195e160
 * 214 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14195e160(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195e160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[19];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e160_0) == 180, "");

// 0x14195e160 sub_14195e160 (214 bytes)
// likely: the result (heuristic)
uint64_t sub_14195e160(struct s_14195e160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x78_32;
    v2 = a2 & 0x3ffff;
    if (v2 >= a1->f0x80_32 * v1) {
        return 0;
    }
    if (v2 >> 5 >= a1->f0xb0_32) {
        return 0;
    }
    if ((*(uint32_u *)(a1->f0xa8_64 + ((uint64_t)v2 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (a1->f0x7c_32 != 1) {
            v3 = ((v1 - 1) & (uint64_t)v2) * 176 + *(uint64_u *)(a1->f0x98_64 + ((uint64_t)v2 >> (a1->f0x84_8 & 0x3f) << 3));
            return v3 == 0 ? 0 : v3 + 32;
        }
        v4 = (uint64_t)v2 * 176 + *(uint64_u *)a1->f0x98_64;
        return v4 == 0 ? 0 : v4 + 32;
    }
    return 0;
}
