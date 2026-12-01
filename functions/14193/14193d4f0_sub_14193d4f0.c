/* sub_14193d4f0 @ 0x14193d4f0
 * 1016 bytes, 37 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14193d4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193d4f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d4f0_0) == 12, "");

struct s_14193d4f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d4f0_1) == 12, "");

struct s_14193d4f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d4f0_3) == 12, "");

struct s_14193d4f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d4f0_2) == 12, "");

struct s_14193d4f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d4f0_32) == 12, "");

// 0x14193d4f0 sub_14193d4f0 (1016 bytes)
// likely: the result (heuristic)
float sub_14193d4f0(struct s_14193d4f0_0 *a1, struct s_14193d4f0_1 *a2, struct s_14193d4f0_2 *a3, struct s_14193d4f0_3 *a4, uint64_t a5)
{
    struct s_14193d4f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v25, v26, v27;

    v1 = (struct s_14193d4f0_32 *)a5;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = v2 - a4->f0x4_f32;
    v6 = a3->f0x4_f32 - v2;
    v7 = a3->f0x8_f32 - v3;
    v8 = a3->f0x0_f32;
    v9 = a2->f0x4_f32 - v2;
    v10 = a1->f0x0_f32;
    v11 = v4 - v10;
    v12 = a2->f0x8_f32 - v3;
    v13 = v3 - a4->f0x8_f32;
    v14 = v8 - v10;
    v15 = v10 - a4->f0x0_f32;
    v16 = v11 * v11 + v9 * v9 + v12 * v12;
    v17 = v6 * v9 + v14 * v11 + v7 * v12;
    v18 = v6 * v6 + v14 * v14 + v7 * v7;
    v19 = v15 * v11 + v5 * v9 + v13 * v12;
    v20 = v5 * v6 + v15 * v14 + v13 * v7;
    v21 = v18 * v16 - v17 * v17;
    v22 = v20 * v17 - v19 * v18;
    v23 = v19 * v17 - v20 * v16;
    if (f32_lessgreater(v21, 0.0f) && f32_lessgreater(v16, 0.0f) && f32_lessgreater(v18, 0.0f)) {
        v24 = v23 + v22;
        if (v24 > v21) {
            if (!(v22 >= 0.0f)) {
                v1->f0x0_f32 = v8;
                v1->f0x4_32 = a3->f0x4_32;
                v25 = a3->f0x8_32;
                v26 = as_u32(v8);
                v1->f0x8_32 = v25;
                return as_f32(v26);
            }
            if (!(v23 >= 0.0f)) {
                v1->f0x0_f32 = v4;
                v1->f0x4_32 = a2->f0x4_32;
                v25 = a2->f0x8_32;
                v26 = as_u32(v4);
                v1->f0x8_32 = v25;
                return as_f32(v26);
            }
            v27 = 1;
        } else if (v22 >= 0.0f) {
            v27 = !(v23 >= 0.0f) ? (uint32_t)5 : 0;
        } else {
            if (!(v23 >= 0.0f)) {
                v26 = as_u32(v24);
                goto L_b34;
            }
            v27 = 3;
        }
        if (v27 == 0) {
            v28 = 1.0f / v21;
            v29 = v22 * v28;
            v30 = v23 * v28;
            v26 = as_u32(v28);
        } else if (v27 == 1) {
            v31 = v20 + v18 - v17 - v19;
            if (v31 > 0.0f) {
                v32 = v18 + v16 - (v17 + v17);
                if (!(v31 >= v32)) {
                    v29 = v31 / v32;
                    v30 = 1.0f - v29;
                    v26 = as_u32(v24);
                } else {
                    v29 = 1.0f;
                    v30 = 0.0f;
                    v26 = as_u32(v24);
                }
            } else {
                v29 = 0.0f;
                v30 = 1.0f;
                v26 = as_u32(v24);
            }
        } else if (v27 == 3) {
            if (!(v20 >= 0.0f)) {
                v33 = v20 + v18;
                if (v33 > 0.0f) {
                    v29 = 0.0f;
                    v30 = as_f32(as_u32(v20 / v18) ^ 0x80000000);
                    v26 = as_u32(v33);
                } else {
                    v29 = 0.0f;
                    v30 = 1.0f;
                    v26 = as_u32(v33);
                }
            } else {
                v29 = 0.0f;
                v30 = 0.0f;
                v26 = as_u32(v24);
            }
        } else if (v27 == 5 && !(v19 >= 0.0f)) {
            v34 = v19 + v16;
            if (v34 > 0.0f) {
                v29 = as_f32(as_u32(v19 / v16) ^ 0x80000000);
                v30 = 0.0f;
                v26 = as_u32(v34);
            } else {
                v29 = 1.0f;
                v30 = 0.0f;
                v26 = as_u32(v34);
            }
        } else {
            v29 = 0.0f;
            v30 = 0.0f;
            v26 = as_u32(v24);
        }
        v35 = v6 * v30 + (v9 * v29 + a1->f0x4_f32);
        v36 = v7 * v30 + (v12 * v29 + a1->f0x8_f32);
        v1->f0x0_f32 = v14 * v30 + (v11 * v29 + v10);
        v1->f0x4_f32 = v35;
        v1->f0x8_f32 = v36;
        return as_f32(v26);
    }
    v26 = as_u32(v21);
L_b34:
    v1->f0x0_f32 = v10;
    v1->f0x4_32 = a1->f0x4_32;
    v25 = a1->f0x8_32;
    v1->f0x8_32 = v25;
    return as_f32(v26);
}
