/* sub_1411064a0 @ 0x1411064a0
 * 558 bytes, 29 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411064fa sub_1411089d0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411064a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411064a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411064a0_1) == 8, "");

struct s_1411064a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411064a0_0) == 14, "");

// 0x1411064a0 sub_1411064a0 (558 bytes)
// likely: the result (heuristic)
float sub_1411064a0(struct s_1411064a0_0 *a1, struct s_1411064a0_1 *a2)
{
    float v1, v2, v5, v7, v8, v9, v10, v11, v13, v14, v15;
    uint32_t v3, v12;
    void *v4, *v6;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a1->f0x8_32 >> 1;
    v4 = (void *)a2 + ((uint64_t)v3 << 3);
    v5 = *(float_u *)v4;
    v6 = v4 + 4;
    v7 = *(float_u *)v6;
    sub_1411089d0(__noarg, a2, v3);
    a2->f0x0_f32 = f32_sqrt(v1 * v1 + v2 * v2);
    if (!f32_lessgreater(v2, 0.0f)) {
        if (!(v1 > 0.0f)) {
            if (f32_lessgreater(v1, 0.0f)) {
                v8 = -1.5707964f;
            } else if ((int32_t)as_u32(v2) > -1) {
                v8 = 0.0f;
            } else {
                v8 = 3.1415927f;
            }
        } else {
            v8 = 1.5707964f;
        }
    } else {
        v9 = v1 / v2;
        if (as_f32(as_u32(v9) & 0x7fffffff) >= 1.0f) {
            v8 = 1.5707964f - v9 / (v9 * v9 + 0.28f);
            if (!(v1 >= 0.0f)) {
                v8 = v8 - 3.1415927f;
            }
        } else {
            v8 = v9 / (v9 * 0.28f * v9 + 1.0f);
            if (!(v2 >= 0.0f)) {
                if (v1 >= 0.0f) {
                    v8 = v8 + 3.1415927f;
                } else {
                    v8 = v8 - 3.1415927f;
                }
            }
        }
    }
    a2->f0x4_f32 = v8;
    v10 = f32_sqrt(v7 * v7 + v5 * v5);
    *(float_u *)v4 = v10;
    if (!f32_lessgreater(v5, 0.0f)) {
        if (!(v7 > 0.0f)) {
            if (f32_lessgreater(v7, 0.0f)) {
                v11 = -1.5707964f;
                v12 = as_u32(v10);
            } else if ((int32_t)as_u32(v5) > -1) {
                v11 = 0.0f;
                v12 = as_u32(v10);
            } else {
                v11 = 3.1415927f;
                v12 = as_u32(v10);
            }
        } else {
            v11 = 1.5707964f;
            v12 = as_u32(v10);
        }
    } else {
        v13 = v7 / v5;
        if (as_f32(as_u32(v13) & 0x7fffffff) >= 1.0f) {
            v14 = v13 / (v13 * v13 + 0.28f);
            v11 = 1.5707964f - v14;
            if (v7 >= 0.0f) {
                v12 = as_u32(v14);
            } else {
                v12 = as_u32(v14);
                v11 = v11 - 3.1415927f;
            }
        } else {
            v15 = v13 * 0.28f * v13 + 1.0f;
            v11 = v13 / v15;
            if (v5 >= 0.0f) {
                v12 = as_u32(v15);
            } else if (!(v7 >= 0.0f)) {
                v12 = as_u32(v15);
                v11 = v11 - 3.1415927f;
            } else {
                v11 = v11 + 3.1415927f;
                v12 = as_u32(v15);
            }
        }
    }
    *(float_u *)v6 = v11;
    a1->f0xd_8 = 1;
    return as_f32(v12);
}
