/* sub_14193c8b0 @ 0x14193c8b0
 * 708 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_14193c8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193c8b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c8b0_2) == 12, "");

struct s_14193c8b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c8b0_1) == 12, "");

struct s_14193c8b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c8b0_0) == 12, "");

struct s_14193c8b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c8b0_3) == 12, "");

struct s_14193c8b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c8b0_32) == 12, "");

// 0x14193c8b0 sub_14193c8b0 (708 bytes)
// likely: that there is no result (heuristic)
void sub_14193c8b0(struct s_14193c8b0_0 *a1, struct s_14193c8b0_1 *a2, struct s_14193c8b0_2 *a3, struct s_14193c8b0_3 *a4, uint64_t a5)
{
    struct s_14193c8b0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = (struct s_14193c8b0_32 *)a5;
    v2 = a1->f0x8_f32;
    v3 = a2->f0x8_f32 - v2;
    v4 = a1->f0x0_f32;
    v5 = a3->f0x8_f32 - v2;
    v6 = v2 - a4->f0x8_f32;
    v7 = a2->f0x0_f32 - v4;
    v8 = a3->f0x0_f32 - v4;
    v9 = a1->f0x4_f32;
    v10 = v4 - a4->f0x0_f32;
    v11 = a3->f0x4_f32 - v9;
    v12 = a2->f0x4_f32 - v9;
    v13 = v9 - a4->f0x4_f32;
    v14 = v12 * v12 + v7 * v7 + v3 * v3;
    v15 = v11 * v12 + v8 * v7 + v5 * v3;
    v16 = v11 * v11 + v8 * v8 + v5 * v5;
    v17 = v13 * v12 + v10 * v7 + v6 * v3;
    v18 = v13 * v11 + v10 * v8 + v6 * v5;
    v19 = v18 * v15 - v17 * v16;
    v20 = v17 * v15 - v18 * v14;
    v21 = v16 * v14 - v15 * v15;
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    if (v19 > 0.0f) {
        if (v20 > 0.0f) {
            if (!(v20 + v19 > v21)) {
                v22 = 1.0f / f32_max_x86(v21, 1.1754944e-38f);
                v1->f0x8_f32 = v22 * v20;
                v23 = v22 * v19;
                v1->f0x4_f32 = v23;
            } else {
                v24 = (v18 + v16 - v15 - v17) / f32_max_x86(v16 + v14 - v15 - v15, 1.1754944e-38f);
                v1->f0x4_f32 = v24;
                v1->f0x8_f32 = 1.0f - v24;
            }
        } else {
            v25 = -1.0f / f32_max_x86(v14, 1.1754944e-38f) * v17;
            v1->f0x4_f32 = v25;
        }
    } else {
        v1->f0x8_f32 = -1.0f / f32_max_x86(v16, 1.1754944e-38f) * v18;
    }
    v26 = v1->f0x4_f32;
    if (!(v26 > 1.0f)) {
        v27 = f32_max_x86(v26, 0.0f);
    } else {
        v27 = 1.0f;
    }
    v28 = v1->f0x8_f32;
    v1->f0x4_f32 = v27;
    if (!(v28 > 1.0f)) {
        v29 = f32_max_x86(v28, 0.0f);
    } else {
        v29 = 1.0f;
    }
    v1->f0x8_f32 = v29;
    v1->f0x0_f32 = 1.0f - v27 - v29;
    return;
}
