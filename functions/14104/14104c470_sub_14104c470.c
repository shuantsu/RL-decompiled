/* sub_14104c470 @ 0x14104c470
 * 158 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14104c470(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104c470_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c470_0) == 32, "");

// 0x14104c470 sub_14104c470 (158 bytes)
// likely: the result (heuristic)
struct s_14104c470_0 *sub_14104c470(struct s_14104c470_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v7;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0xc_32;
        v4 = a1->f0x8_32;
        v5 = a1->f0x10_32;
        v6 = v5 + 1;
        a1->f0x10_32 = v6;
        rax = v5 + 2;
        v7 = v6;
        for (;;) {
            if ((uint32_t)(rax - 1) >= (v3 * v4 + 31) >> 5) {
                a1->f0x0_32 = v4;
                a1->f0x14_32 = 0;
                a1->f0x4_32 = v3;
                return a1;
            }
            v8 = *(uint32_u *)(a1->f0x18_64 + (v7 << 2));
            a1->f0x14_32 = v8;
            if (v8 != 0) {
                v2 = v8;
                break;
            }
            a1->f0x10_32 = rax;
            v7 = (uint32_t)rax;
            rax = (uint32_t)rax + 1;
        }
    }
    v9 = v2 == 0 ? rax : (uint64_t)ctz32(v2);
    a1->f0x14_32 = ~((uint32_t)1 << ((uint8_t)v9 & 0x1f)) & v2;
    v10 = (a1->f0x10_32 << 5) + v9;
    v11 = a1->f0xc_32;
    v12 = v10 % v11;
    a1->f0x0_32 = v10 / v11;
    a1->f0x4_32 = v12;
    return a1;
}
