/* sub_1417bd8c0 @ 0x1417bd8c0
 * 259 bytes, 4 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417bd8c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd8c0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bd8c0_1) == 48, "");

struct s_1417bd8c0_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd8c0_0) == 48, "");

// 0x1417bd8c0 sub_1417bd8c0 (259 bytes)
// likely: the result (heuristic)
float sub_1417bd8c0(struct s_1417bd8c0_0 *a1, struct s_1417bd8c0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    float v6, v7, v8, v9, v10, v11, v12, v13;

    if ((void *)a2 == a1) {
        v1 = a1->f0x4_32;
        v2 = a2->f0x18_32;
        a2->f0x4_32 = a2->f0xc_32;
        v3 = a2->f0x1c_32;
        a2->f0xc_32 = v1;
        v4 = a1->f0x8_32;
        a2->f0x8_32 = v2;
        a2->f0x18_32 = v4;
        v5 = a1->f0x14_32;
        a2->f0x14_32 = v3;
        a2->f0x1c_32 = v5;
    } else {
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x4_32 = a1->f0xc_32;
        a2->f0x8_32 = a1->f0x18_32;
        a2->f0xc_32 = a1->f0x4_32;
        a2->f0x10_32 = a1->f0x10_32;
        a2->f0x14_32 = a1->f0x1c_32;
        a2->f0x18_32 = a1->f0x8_32;
        a2->f0x1c_32 = a1->f0x14_32;
        a2->f0x20_32 = a1->f0x20_32;
    }
    v6 = as_f32(a1->f0x28_32 ^ 0x80000000);
    v7 = as_f32((uint32_t)((uint128_t)a1->f0x24_32 ^ 0x80000000));
    v8 = as_f32(a1->f0x2c_32 ^ 0x80000000);
    v9 = v7 * a2->f0x18_f32;
    v10 = v8 * a2->f0x8_f32;
    v11 = v8 * a2->f0x20_f32;
    v12 = v7 * a2->f0x0_f32 + v6 * a2->f0x4_f32;
    v13 = v6 * a2->f0x1c_f32 + v9;
    a2->f0x28_f32 = v6 * a2->f0x10_f32 + v7 * a2->f0xc_f32 + v8 * a2->f0x14_f32;
    a2->f0x24_f32 = v12 + v10;
    a2->f0x2c_f32 = v13 + v11;
    return v9;
}
