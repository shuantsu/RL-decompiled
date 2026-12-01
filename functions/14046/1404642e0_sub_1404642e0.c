/* sub_1404642e0 @ 0x1404642e0
 * 541 bytes, 6 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404642e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404642e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404642e0_0) == 16, "");

struct s_1404642e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404642e0_1) == 16, "");

struct s_1404642e0_2 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404642e0_2) == 60, "");

struct s_1404642e0_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404642e0_32) == 60, "");

// 0x1404642e0 sub_1404642e0 (541 bytes)
// likely: the result (heuristic)
struct s_1404642e0_1 *sub_1404642e0(struct s_1404642e0_0 *a1, struct s_1404642e0_1 *a2, struct s_1404642e0_2 *a3, float a4, uint64_t a5)
{
    struct s_1404642e0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v9, v10;

    v1 = (struct s_1404642e0_32 *)a5;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_f32;
    v5 = v3 * v1->f0x10_f32 + v2 * v1->f0x0_f32 + v4 * v1->f0x20_f32 + v1->f0x30_f32 * 0.0f;
    v6 = v3 * v1->f0x14_f32 + v2 * v1->f0x4_f32 + v4 * v1->f0x24_f32 + v1->f0x34_f32 * 0.0f;
    v7 = v3 * v1->f0x18_f32 + v2 * v1->f0x8_f32 + v4 * v1->f0x28_f32 + v1->f0x38_f32 * 0.0f;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (!(v8 > 0.0f)) {
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
    } else {
        v12 = 1.0f / f32_sqrt(v8);
        v9 = (uint128_t)as_u32(v5 * v12);
        v10 = (uint128_t)as_u32(v6 * v12);
        v11 = v12 * v7;
    }
    if (0.0f > a4) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) * -1.0f), 0, 32);
        v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * -1.0f), 0, 32);
        v11 = v11 * -1.0f;
    }
    v13 = a1->f0xc_f32;
    v14 = v13 * v3;
    a2->f0x0_64 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v15 = v13 * v2;
    v16 = v13 * v4;
    v17 = v14 * a3->f0x14_f32 + v15 * a3->f0x4_f32;
    a2->f0x8_f32 = v11;
    a2->f0xc_f32 = (v17 + v16 * a3->f0x24_f32 + a3->f0x34_f32) * as_f32((uint32_t)v10) + (v14 * a3->f0x10_f32 + v15 * a3->f0x0_f32 + v16 * a3->f0x20_f32 + a3->f0x30_f32) * as_f32((uint32_t)v9) + (v14 * a3->f0x18_f32 + v15 * a3->f0x8_f32 + v16 * a3->f0x28_f32 + a3->f0x38_f32) * v11;
    return a2;
}
