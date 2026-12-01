/* sub_141027640 @ 0x141027640
 * 104 bytes, 3 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 12, class_141f1f458 slot 12, class_141f21c18 slot 12
 * vtable slots:
 *   slot 12 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 12 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 12 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_141027640(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[564];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[152];
    uint8_t f0x2ec_8;
    uint8_t _pad_0x2ed[27];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[36];
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027640_0) == 840, "");

struct s_141027640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027640_1) == 56, "");

// 0x141027640 sub_141027640 (104 bytes)
// likely: that there is no result (heuristic)
void sub_141027640(struct s_141027640_0 *a1, struct s_141027640_1 *a2, uint8_t a3)
{
    a2->f0x8_64 = a1->f0x330_64;
    a2->f0x10_32 = a1->f0x338_32;
    a2->f0x18_64 = a1->f0x340_64;
    a2->f0x20_32 = a1->f0x18_32;
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x28_32 = a1->f0x308_32;
    a2->f0x24_32 = a1->f0x250_32;
    a2->f0x30_64 = (uint64_t)a1 - 24;
    if ((a1->f0x2ec_8 & 1) == 0) {
        a2->f0x2c_32 = 0;
        return;
    }
    a2->f0x2c_32 = ((uint32_t)a3 ^ 1) + 1;
    return;
}
