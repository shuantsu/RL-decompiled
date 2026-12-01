/* sub_141962a80 @ 0x141962a80
 * 260 bytes, 1 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141962a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141962a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4765 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint64_t f0x40_64; /* struct s_141962a80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962a80_0) == 72, "");

struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x350_32 */

struct s_141962a80_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962a80_2) == 6, "");

// 0x141962a80 sub_141962a80 (260 bytes)
// likely: the result (heuristic)
float sub_141962a80(struct s_141962a80_0 *a1, struct class_1420a52f0 *a2, struct s_141962a80_2 *a3)
{
    struct class_1420a52f0 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x40_64 = (uint64_t)a3;
    a1->f0x38_16 = a3->f0x0_16;
    a1->f0x3a_16 = a3->f0x2_16;
    a1->f0x3c_16 = a3->f0x4_16;
    v1 = (struct class_1420a52f0 *)a1->f0x18_64;
    v2 = v1->f0x120_f32 * 0.5f;
    a1->f0x30_f32 = v2;
    a1->f0x34_f32 = v2;
    a1->f0x2c_f32 = v2;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a1->f0x38_16));
    a1->f0x20_f32 = v3;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a1->f0x3a_16));
    a1->f0x24_f32 = v4;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a1->f0x3c_16));
    a1->f0x28_f32 = v5;
    v6 = v1->f0x120_f32;
    v7 = v6 * v3;
    v8 = v6 * v4;
    a1->f0x20_f32 = v7;
    v9 = v6 * v5;
    a1->f0x24_f32 = v8;
    a1->f0x28_f32 = v9;
    a1->f0x20_f32 = v7 + a1->f0x2c_f32;
    a1->f0x24_f32 = v8 + a1->f0x30_f32;
    a1->f0x28_f32 = v9 + a1->f0x34_f32;
    v10 = v1->f0x350_f32;
    v11 = v10 + a1->f0x2c_f32;
    v12 = v10 + a1->f0x30_f32;
    v13 = v10 + a1->f0x34_f32;
    a1->f0x2c_f32 = v11;
    a1->f0x30_f32 = v12;
    a1->f0x34_f32 = v13;
    return v11;
}
