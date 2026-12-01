/* sub_1415c96a0 @ 0x1415c96a0
 * 95 bytes, 1 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415c96a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c96a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c96a0_0) == 112, "");

struct s_1415c96a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c96a0_1) == 32, "");

// 0x1415c96a0 sub_1415c96a0 (95 bytes)
// likely: the result (heuristic)
struct s_1415c96a0_1 *sub_1415c96a0(struct s_1415c96a0_0 *a1, struct s_1415c96a0_1 *a2)
{
    uint128_t v1, v3, v5;
    uint64_t v2, v4, v6;

    v1 = a1->f0x48_64;
    v2 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
    a2->f0x8_32 = 0;
    a2->f0x18_32 = 0;
    a2->f0x0_32 = v2;
    v3 = a1->f0x50_64;
    a2->f0x10_32 = v_fconvert64to32x2(v1);
    v4 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
    a2->f0x4_32 = v_fconvert64to32x2(v3);
    v5 = a1->f0x60_64;
    a2->f0x14_32 = v4;
    v6 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
    a2->f0xc_32 = v_fconvert64to32x2(v5);
    a2->f0x1c_32 = v6;
    return a2;
}
