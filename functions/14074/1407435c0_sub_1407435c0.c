/* sub_1407435c0 @ 0x1407435c0
 * 471 bytes, 1 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407435c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407435c0_1 { /* likely: the fields this function accesses */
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
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407435c0_1) == 64, "");

struct s_1407435c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[10];
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407435c0_2) == 40, "");

struct s_1407435c0_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407435c0_0) == 64, "");

// 0x1407435c0 sub_1407435c0 (471 bytes)
// likely: that there is no result (heuristic)
void sub_1407435c0(struct s_1407435c0_0 *a1, struct s_1407435c0_1 *a2, struct s_1407435c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (int16_t)a3->f0x16_16;
    v2 = (int16_t)a3->f0x12_16;
    v3 = (int16_t)a3->f0x14_16;
    v4 = (int16_t)a3->f0x2_16;
    v5 = (int16_t)a3->f0x6_16;
    v6 = (int16_t)a3->f0x26_16;
    v7 = (int16_t)a3->f0x22_16;
    v8 = (int16_t)a3->f0x4_16;
    v9 = (int16_t)a3->f0x24_16;
    v10 = (int32_t)(v2 * 928 - v1 * 325 + 512) >> 10;
    v11 = (int32_t)(v1 * 526 - v2 * 75 + 512) >> 10;
    a1->f0x0_32 = (int32_t)(v4 * 928 - v5 * 325 + 512) >> 10;
    a1->f0x4_32 = (int32_t)(v10 * 426 + 512) >> 10;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = (int32_t)(v10 * 23 + 512) >> 10;
    a1->f0x10_32 = v8;
    a1->f0x14_32 = (int32_t)(v3 * 426 + 512) >> 10;
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = (int32_t)(v3 * 23 + 512) >> 10;
    a1->f0x20_32 = (int32_t)(v5 * 526 - v4 * 75 + 512) >> 10;
    a1->f0x24_32 = (int32_t)(v11 * 426 + 512) >> 10;
    a1->f0x28_32 = 0;
    a1->f0x2c_32 = (int32_t)(v11 * 23 + 512) >> 10;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a2->f0x0_32 = (int32_t)(v10 * 928 + 512) >> 10;
    a2->f0x4_32 = (int32_t)(v7 * 928 - v6 * 325 + 512) >> 10;
    a2->f0x8_32 = (int32_t)(512 - v10 * 75) >> 10;
    a2->f0xc_32 = 0;
    a2->f0x10_32 = (int32_t)(v3 * 928 + 512) >> 10;
    a2->f0x14_32 = v9;
    a2->f0x18_32 = (int32_t)(512 - v3 * 75) >> 10;
    a2->f0x1c_32 = 0;
    a2->f0x20_32 = (int32_t)(v11 * 928 + 512) >> 10;
    a2->f0x24_32 = (int32_t)(v6 * 526 - v7 * 75 + 512) >> 10;
    a2->f0x28_32 = (int32_t)(512 - v11 * 75) >> 10;
    a2->f0x2c_64 = 0;
    a2->f0x34_64 = 0;
    a2->f0x3c_32 = 0;
    return;
}
