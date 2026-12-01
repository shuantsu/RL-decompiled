/* sub_14097d8b0 @ 0x14097d8b0
 * 490 bytes, 23 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x141cf1360 g_141cf1360 addr
 *   0x141cf1368 g_141cf1368 addr
 * interface:
 *   signature: i64@rax sub_14097d8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097d8b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d8b0_2) == 12, "");

struct s_14097d8b0_0 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d8b0_0) == 60, "");

struct s_14097d8b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d8b0_1) == 12, "");

// 0x14097d8b0 sub_14097d8b0 (490 bytes)
// likely: the result (heuristic)
struct s_14097d8b0_1 *sub_14097d8b0(struct s_14097d8b0_0 *a1, struct s_14097d8b0_1 *a2, struct s_14097d8b0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    int64_t v12;
    uint32_t v13;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = v1 * a1->f0x4_f32 + v2 * a1->f0x0_f32 + v3 * a1->f0x8_f32;
    v5 = a1->f0x30_f32;
    v6 = v5 * a1->f0x10_f32 * v1 + v5 * a1->f0xc_f32 * v2 + v5 * a1->f0x14_f32 * v3;
    v7 = a1->f0x34_f32;
    v8 = v7 * a1->f0x1c_f32 * v1 + v7 * a1->f0x18_f32 * v2 + v7 * a1->f0x20_f32 * v3;
    v9 = a1->f0x38_f32;
    v10 = v9 * a1->f0x28_f32 * v1 + v9 * a1->f0x24_f32 * v2 + v9 * a1->f0x2c_f32 * v3;
    v11 = v10 * -1.0f;
    v12 = (uint64_t)&g_141cf1360;
    v13 = 1;
    v14 = 0.0f;
    v15 = 0.0f;
    do {
        v16 = v6 * *(float_u *)v12 + v4;
        v17 = v16 + v8 * -1.0f;
        v18 = v17 + v11;
        if (v13 == 0) {
            if (v14 > v18) {
                v14 = v18;
            }
            if (v18 > v15) {
                v15 = v18;
            }
        } else {
            v14 = v18;
            v13 = 0;
            v15 = v18;
        }
        v19 = v17 + v10;
        if (v14 > v19) {
            v14 = v19;
        }
        if (v19 > v15) {
            v15 = v19;
        }
        v20 = v8 + v16;
        v21 = v11 + v20;
        if (v13 == 0) {
            if (v14 > v21) {
                v14 = v21;
            }
            if (v21 > v15) {
                v15 = v21;
            }
        } else {
            v14 = v21;
            v13 = 0;
            v15 = v21;
        }
        v22 = v20 + v10;
        if (v14 > v22) {
            v14 = v22;
        }
        if (v22 > v15) {
            v15 = v22;
        }
        v12 = v12 + 4;
    } while (v12 < (int64_t)&g_141cf1368);
    a2->f0x8_32 = v13;
    a2->f0x4_f32 = v15;
    a2->f0x0_f32 = v14;
    return a2;
}
