/* sub_1417f24a0 @ 0x1417f24a0
 * 320 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f24a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f24a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f24a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f24a0_1) == 24, "");

struct s_1417f24a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f24a0_0) == 60, "");

struct s_1417f24a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f24a0_2) == 48, "");

// 0x1417f24a0 sub_1417f24a0 (320 bytes)
// likely: that there is no result (heuristic)
void sub_1417f24a0(struct s_1417f24a0_0 *a1, struct s_1417f24a0_1 *a2, struct s_1417f24a0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x0_f32 + a2->f0xc_f32;
    a1->f0x0_f32 = v1;
    v2 = a2->f0x10_f32 + a2->f0x4_f32;
    a1->f0x4_f32 = v2;
    v3 = a2->f0x14_f32 + a2->f0x8_f32;
    a1->f0x0_f32 = v1 * 0.5f;
    a1->f0x4_f32 = v2 * 0.5f;
    a1->f0x8_f32 = v3 * 0.5f;
    v4 = a2->f0xc_f32 - a2->f0x0_f32;
    a1->f0xc_f32 = v4;
    v5 = a2->f0x10_f32 - a2->f0x4_f32;
    a1->f0x10_f32 = v5;
    v6 = a2->f0x14_f32 - a2->f0x8_f32;
    a1->f0xc_f32 = v4 * 0.5f;
    a1->f0x10_f32 = v5 * 0.5f;
    a1->f0x14_f32 = v6 * 0.5f;
    v7 = a1->f0x0_f32;
    v8 = a1->f0x4_f32;
    v9 = a1->f0x8_f32;
    v10 = v7 * a3->f0x8_f32 + v8 * a3->f0x14_f32 + v9 * a3->f0x20_f32 + a3->f0x2c_f32;
    v11 = v7 * a3->f0x4_f32 + v8 * a3->f0x10_f32 + v9 * a3->f0x1c_f32 + a3->f0x28_f32;
    a1->f0x0_f32 = v8 * a3->f0xc_f32 + v7 * a3->f0x0_f32 + v9 * a3->f0x18_f32 + a3->f0x24_f32;
    a1->f0x8_f32 = v10;
    a1->f0x4_f32 = v11;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a3;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)&a3->f0x10_32;
    a1->f0x38_32 = a3->f0x20_32;
    return;
}
