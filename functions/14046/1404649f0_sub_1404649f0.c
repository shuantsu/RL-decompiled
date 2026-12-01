/* sub_1404649f0 @ 0x1404649f0
 * 362 bytes, 1 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404649f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1404649f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404649f0_0) == 44, "");

struct s_1404649f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404649f0_1) == 64, "");

// 0x1404649f0 sub_1404649f0 (362 bytes)
// likely: the result (heuristic)
struct s_1404649f0_1 *sub_1404649f0(struct s_1404649f0_0 *a1, struct s_1404649f0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x28_f32;
    v5 = a1->f0x4_f32;
    v6 = a1->f0x24_f32;
    v7 = a1->f0x10_f32;
    v8 = a1->f0x18_f32;
    a2->f0xc_32 = 0;
    a2->f0x1c_32 = 0;
    v9 = a1->f0x14_f32;
    a2->f0x2c_64 = 0;
    a2->f0x34_64 = 0;
    a2->f0x3c_32 = 0x3f800000;
    a2->f0x0_f32 = v9 * v4 - v8 * v6;
    a2->f0x4_f32 = v1 * v8 - v7 * v4;
    a2->f0x8_f32 = v7 * v6 - v1 * v9;
    a2->f0x10_f32 = v2 * v6 - v5 * v4;
    a2->f0x14_f32 = v3 * v4 - v2 * v1;
    a2->f0x18_f32 = v5 * v1 - v3 * v6;
    a2->f0x20_f32 = v5 * v8 - v2 * v9;
    a2->f0x24_f32 = v2 * v7 - v3 * v8;
    a2->f0x28_f32 = v3 * v9 - v5 * v7;
    return a2;
}
