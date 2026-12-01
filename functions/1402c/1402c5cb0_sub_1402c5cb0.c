/* sub_1402c5cb0 @ 0x1402c5cb0
 * 506 bytes, 8 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1402c5cb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402c5cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5cb0_0) == 72, "");

struct s_1402c5cb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5cb0_1) == 172, "");

struct s_1402c5cb0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402c5cb0_32) == 76, "");

// 0x1402c5cb0 sub_1402c5cb0 (506 bytes)
// likely: the result (heuristic)
float sub_1402c5cb0(struct s_1402c5cb0_0 *a1, struct s_1402c5cb0_1 *a2)
{
    struct s_1402c5cb0_32 *v1, *v9;
    float v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v15;

    v1 = (struct s_1402c5cb0_32 *)a1->f0x40_64;
    v2 = a2->f0x94_f32;
    v3 = a2->f0x90_f32;
    v4 = a2->f0x98_f32;
    v5 = v3 * v1->f0x30_f32;
    v6 = v2 * v1->f0x24_f32 + v3 * v1->f0x20_f32 + v4 * v1->f0x28_f32 + v1->f0x44_f32;
    v7 = v2 * v1->f0x34_f32 + v5 + v4 * v1->f0x38_f32 + v1->f0x48_f32;
    a2->f0x30_f32 = v2 * v1->f0x14_f32 + v3 * v1->f0x10_f32 + v4 * v1->f0x18_f32 + v1->f0x40_f32;
    a2->f0x34_f32 = v6;
    a2->f0x38_f32 = v7;
    a2->f0x3c_32 = 0;
    if (a2->f0x40_8 == 0) {
        return v5;
    }
    v8 = a2->f0x4_f32;
    v9 = (struct s_1402c5cb0_32 *)a1->f0x40_64;
    v10 = a2->f0x30_f32;
    v11 = a2->f0x0_f32;
    v12 = a2->f0xa4_f32 + a2->f0xa0_f32 + a2->f0xa8_f32;
    v13 = a2->f0x8_f32;
    v14 = (v6 - a2->f0x14_f32) * v8 + (v10 - a2->f0x10_f32) * v11 + (v7 - a2->f0x18_f32) * v13;
    if (0.0f >= v14) {
        v15 = 0;
    } else {
        v16 = v12 * v9->f0x28_f32;
        v17 = v10 - v12 * v9->f0x18_f32 - v10;
        v18 = v6 - v16 - v6;
        v19 = v7 - v12 * v9->f0x38_f32 - v7;
        v20 = as_f32(as_u32(v8 * v18 + v11 * v17 + v13 * v19) ^ 0x80000000);
        if (!(v14 >= v20)) {
            v21 = v14 / v20;
            v22 = v21 * v17 + v10;
            a2->f0x10_f32 = v22;
            a2->f0x14_f32 = v21 * v18 + v6;
            a2->f0x18_f32 = v21 * v19 + v7;
            a2->f0x1c_32 = 0;
            return v22;
        }
        v15 = as_u32(v16);
    }
    a2->f0x40_8 = 0;
    a2->f0x48_64 = 0;
    return as_f32(v15);
}
