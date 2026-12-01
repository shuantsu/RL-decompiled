/* sub_141900780 @ 0x141900780
 * 688 bytes, 19 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141900780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141900780_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_2) == 12, "");

struct s_141900780_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_0) == 12, "");

struct s_141900780_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_3) == 12, "");

struct s_141900780_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_1) == 12, "");

struct s_141900780_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_32) == 12, "");

struct s_141900780_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900780_33) == 12, "");

// 0x141900780 sub_141900780 (688 bytes)
// likely: that there is no result (heuristic)
void sub_141900780(struct s_141900780_0 *a1, struct s_141900780_1 *a2, struct s_141900780_2 *a3, struct s_141900780_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141900780_33 *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24,
        v26, v28, v31, v32;
    struct s_141900780_32 *v6;
    bool v21, v23, v25, v27, v29, v30;

    v1 = (struct s_141900780_33 *)a6;
    v2 = a3->f0x4_f32;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x8_f32;
    v5 = v1->f0x0_f32;
    v6 = (struct s_141900780_32 *)a5;
    v7 = a4->f0x0_f32;
    *(float_u *)&a5 = v2;
    v8 = v6->f0x4_f32 - v2;
    v9 = a4->f0x4_f32;
    v10 = a4->f0x8_f32;
    v11 = a3->f0x8_f32;
    v12 = a3->f0x0_f32;
    v13 = v6->f0x8_f32 - v11;
    v14 = v6->f0x0_f32 - v12;
    v15 = v9 * v9 + v7 * v7 + v10 * v10;
    v16 = v5 * v5 + v3 * v3 + v4 * v4;
    v17 = v5 * v7 + v3 * v9 + v4 * v10;
    v18 = v5 * v14 + v3 * v8 + v4 * v13;
    v19 = v7 * v14 + v9 * v8 + v10 * v13;
    v20 = (v19 * v16 - v18 * v17) / (v16 * v15 - v17 * v17);
    v21 = !(v20 >= 0.0f);
    if (v21) {
        v22 = 0.0f;
    } else {
        v23 = !(v20 > 1.0f);
        if (v23) {
            if (v21) {
                v22 = 0.0f;
            } else if (v23) {
                v22 = v20;
            } else {
                v22 = 0.0f;
            }
        } else {
            v22 = 1.0f;
        }
    }
    v24 = (v22 * v17 - v18) / v16;
    v25 = !(v24 >= 0.0f);
    if (v25) {
        v26 = 0.0f;
    } else {
        v27 = !(v24 > 1.0f);
        if (v27) {
            if (v25) {
                v26 = 0.0f;
            } else {
                if (v27) {
                    v28 = v22;
                    v26 = v24;
                    goto L_b18;
                }
                v26 = 0.0f;
            }
        } else {
            v19 = v19 + v17;
            v26 = 1.0f;
        }
    }
    v28 = v19 / v15;
    v29 = !(v28 >= 0.0f);
    if (v29) {
        v28 = 0.0f;
    } else {
        v30 = !(v28 > 1.0f);
        if (v30) {
            if (v29) {
                v28 = 0.0f;
            } else if (!v30) {
                v28 = 0.0f;
            }
        } else {
            v28 = 1.0f;
        }
    }
L_b18:
    a1->f0x4_f32 = as_f32((uint32_t)a5) + v9 * v28;
    a1->f0x8_f32 = v11 + v10 * v28;
    a1->f0x0_f32 = v12 + v7 * v28;
    v31 = v26 * v1->f0x4_f32 + v6->f0x4_f32;
    v32 = v26 * v1->f0x8_f32 + v6->f0x8_f32;
    a2->f0x0_f32 = v26 * v1->f0x0_f32 + v6->f0x0_f32;
    a2->f0x4_f32 = v31;
    a2->f0x8_f32 = v32;
    return;
}
