/* sub_140cfc140 @ 0x140cfc140
 * 428 bytes, 1 blocks, 104 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cfc140(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfc140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[132];
    uint16_t f0xd4_16;
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc140_1) == 215, "");

struct s_140cfc140_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc140_0) == 44, "");

// 0x140cfc140 sub_140cfc140 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140cfc140(struct s_140cfc140_0 *a1, struct s_140cfc140_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    a1->f0x24_32 = v_fconvert64to32x2((uint128_t)a2->f0x28_64);
    v1 = ((a2->f0xd6_8 ^ a1->f0x28_32) & 1) ^ a1->f0x28_32;
    a1->f0x28_32 = v1;
    a1->f0x0_32 = v_fconvert64to32x2((uint128_t)a2->f0x0_64);
    a1->f0x4_32 = v_fconvert64to32x2((uint128_t)a2->f0x8_64);
    a1->f0xc_32 = v_fconvert64to32x2((uint128_t)a2->f0x10_64);
    a1->f0x18_32 = v_fconvert64to32x2((uint128_t)a2->f0x18_64);
    a1->f0x1c_32 = v_fconvert64to32x2((uint128_t)a2->f0x20_64);
    v2 = (((uint32_t)a2->f0xd4_16 & 0x20) << 5) | (v1 & 0xfffffbff);
    a1->f0x28_32 = v2;
    v3 = (((uint32_t)a2->f0xd4_16 & 0x40) << 5) | (v2 & 0xfffff7ff);
    a1->f0x28_32 = v3;
    v4 = ((((uint32_t)a2->f0xd4_16 << 1) ^ v3) & 2) ^ v3;
    a1->f0x28_32 = v4;
    v5 = (((uint32_t)a2->f0xd4_16 & 2) << 1) | (v4 & 0xfffffffb);
    a1->f0x28_32 = v5;
    v6 = (((uint32_t)a2->f0xd4_16 & 8) << 4) | (v5 & 0xffffff7f);
    a1->f0x28_32 = v6;
    v7 = (((uint32_t)a2->f0xd4_16 & 0x10) << 4) | (v6 & 0xfffffeff);
    a1->f0x28_32 = v7;
    v8 = (((uint32_t)a2->f0xd4_16 & 4) << 2) | (v7 & 0xffffffef);
    a1->f0x28_32 = v8;
    a1->f0x8_32 = v_fconvert64to32x2((uint128_t)a2->f0x30_64);
    a1->f0x20_32 = v_fconvert64to32x2((uint128_t)a2->f0x48_64);
    a1->f0x10_32 = v_fconvert64to32x2((uint128_t)a2->f0x38_64);
    a1->f0x14_32 = v_fconvert64to32x2((uint128_t)a2->f0x40_64);
    v9 = (((uint32_t)a2->f0xd4_16 >> 4) & 8) | (v8 & 0xfffffff7);
    a1->f0x28_32 = v9;
    v10 = (((uint32_t)a2->f0xd4_16 >> 1) & 0x200) | (v9 & 0xfffffdff);
    a1->f0x28_32 = v10;
    v11 = (((uint32_t)a2->f0xd4_16 >> 3) & 0x20) | (v10 & 0xffffffdf);
    a1->f0x28_32 = v11;
    a1->f0x28_32 = (((uint32_t)a2->f0xd4_16 >> 3) & 0x40) | (v11 & 0xffffffbf);
    return;
}
