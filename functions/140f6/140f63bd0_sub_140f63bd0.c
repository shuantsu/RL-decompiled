/* sub_140f63bd0 @ 0x140f63bd0
 * 398 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f63bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x28c_32, f0x290_32, f0x2b8_64, f0x2c0_32 */

struct s_140f63bd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63bd0_2) == 24, "");

struct s_140f63bd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63bd0_1) == 12, "");

// 0x140f63bd0 sub_140f63bd0 (398 bytes)
// likely: the result (heuristic)
float sub_140f63bd0(struct class_141eb5d58 *a1, struct s_140f63bd0_1 *a2, struct s_140f63bd0_2 *a3)
{
    float v1, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v2, v7;
    int32_t v3, v16;

    v1 = a1->f0x290_f32;
    if ((int32_t)a1->f0x2c0_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a3->f0xc_f32;
            v5 = a3->f0x10_f32;
            v6 = a3->f0x14_f32;
            v7 = v2 + a1->f0x2b8_64;
            v8 = *(float_u *)(v7 + 12);
            v9 = *(float_u *)(v7 + 16);
            v10 = *(float_u *)(v7 + 20);
            v11 = v8 - v4;
            v12 = v9 - v5;
            v13 = v10 - v6;
            if (v1 * v1 > v11 * v11 + v12 * v12 + v13 * v13) {
                v14 = v5 - v9 + a2->f0x4_f32;
                v15 = v6 - v10 + a2->f0x8_f32;
                a2->f0x0_f32 = v4 - v8 + a2->f0x0_f32;
                a2->f0x4_f32 = v14;
                a2->f0x8_f32 = v15;
            }
            v16 = v3 + 1;
            v2 = v2 + 56;
            v3 = v16;
        } while (v3 < (int32_t)a1->f0x2c0_32);
    }
    v17 = a2->f0x0_f32;
    v18 = a2->f0x4_f32;
    v19 = a2->f0x8_f32;
    v20 = v18 * v18 + v17 * v17 + v19 * v19;
    if (v20 > 1e-8f) {
        v21 = 1.0f / f32_sqrt(v20);
        v17 = v21 * v17;
        v18 = v21 * v18;
        v19 = v21 * v19;
        a2->f0x0_f32 = v17;
        a2->f0x4_f32 = v18;
        a2->f0x8_f32 = v19;
    }
    v22 = a1->f0x28c_f32;
    v23 = v22 * v17;
    a2->f0x0_f32 = v23;
    a2->f0x4_f32 = v22 * v18;
    a2->f0x8_f32 = v22 * v19;
    return v23;
}
