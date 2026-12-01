/* sub_1402c4d90 @ 0x1402c4d90
 * 349 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402c4d90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c4d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402c4d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4d90_0) == 72, "");

struct s_1402c4d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[60];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4d90_1) == 172, "");

struct s_1402c4d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4d90_32) == 76, "");

// 0x1402c4d90 sub_1402c4d90 (349 bytes)
// likely: the result (heuristic)
int32_t sub_1402c4d90(struct s_1402c4d90_0 *a1, struct s_1402c4d90_1 *a2)
{
    struct s_1402c4d90_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_1402c4d90_32 *)a1->f0x40_64;
    v2 = a2->f0x94_f32;
    v3 = a2->f0x90_f32;
    v4 = a2->f0x98_f32;
    v5 = v1->f0x18_f32;
    v6 = v2 * v1->f0x24_f32 + v3 * v1->f0x20_f32 + v4 * v1->f0x28_f32 + v1->f0x44_f32;
    v7 = a2->f0xa4_f32 + a2->f0xa0_f32 + a2->f0xa8_f32;
    v8 = v1->f0x38_f32 * -1.0f;
    v9 = v2 * v1->f0x34_f32 + v3 * v1->f0x30_f32 + v4 * v1->f0x38_f32 + v1->f0x48_f32;
    v10 = v7 * (v1->f0x28_f32 * -1.0f) + v6;
    a2->f0x30_f32 = v2 * v1->f0x14_f32 + v3 * v1->f0x10_f32 + v5 * v4 + v1->f0x40_f32;
    a2->f0x34_f32 = v6;
    a2->f0x38_f32 = v9;
    a2->f0x3c_32 = 0;
    a2->f0x10_f32 = a2->f0x30_f32 - v5 * 1.0f * v7;
    a2->f0x14_f32 = v10;
    a2->f0x18_f32 = v7 * v8 + v9;
    a2->f0x1c_32 = 0;
    a2->f0x50_f32 = v7;
    return 0;
}
