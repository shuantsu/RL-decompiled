/* sub_14198c6b0 @ 0x14198c6b0
 * 669 bytes, 9 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14198c6b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198c6b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c6b0_2) == 12, "");

struct s_14198c6b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c6b0_3) == 12, "");

struct s_14198c6b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c6b0_1) == 12, "");

struct s_14198c6b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c6b0_32) == 12, "");

struct s_14198c6b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c6b0_33) == 12, "");

// 0x14198c6b0 sub_14198c6b0 (669 bytes)
// likely: the result (heuristic)
float sub_14198c6b0(uint64_t a1, struct s_14198c6b0_1 *a2, struct s_14198c6b0_2 *a3, struct s_14198c6b0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_14198c6b0_33 *v4;
    struct s_14198c6b0_32 *v5;
    uint32_t v17;

    v1 = as_f32(a9);
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = (struct s_14198c6b0_33 *)a5;
    v5 = (struct s_14198c6b0_32 *)a6;
    v6 = a3->f0x0_f32;
    v7 = v5->f0x0_f32;
    v8 = v6 - v7;
    v9 = a3->f0x8_f32 - v5->f0x8_f32;
    v10 = v4->f0x0_f32;
    v11 = v4->f0x4_f32;
    v12 = v4->f0x8_f32;
    v13 = v5->f0x4_f32;
    v14 = a3->f0x4_f32 - v13;
    v15 = v11 * v14;
    v16 = v10 * v8 + v15 + v12 * v9;
    if (v16 >= 0.0f) {
        a2->f0x0_f32 = v6;
        a2->f0x4_32 = a3->f0x4_32;
        a2->f0x8_32 = a3->f0x8_32;
        v17 = as_u32(v15);
    } else {
        v18 = a4->f0x4_f32 - v13;
        v19 = v10 * v16;
        v20 = v11 * v16;
        v21 = v8 - v19;
        v22 = v12 * v16;
        v23 = v14 - v20;
        v24 = a4->f0x0_f32 - v7;
        v25 = v9 - v22;
        v26 = a4->f0x8_f32 - v5->f0x8_f32;
        v27 = v11 * v18 + v10 * v24 + v12 * v26;
        v28 = v10 * v27;
        v29 = v11 * v27;
        v30 = v12 * v27;
        v31 = v20 - v29;
        v32 = v19 - v28;
        v33 = v21 - (v24 - v28);
        v34 = v22 - v30;
        v35 = v23 - (v18 - v29);
        v36 = v25 - (v26 - v30);
        if (!(v35 * v35 + v33 * v33 + v36 * v36 >= (v31 * v31 + v32 * v32 + v34 * v34) * v3)) {
            v21 = 0.0f;
            v23 = 0.0f;
            v25 = 0.0f;
        }
        v37 = 1.0f - v2;
        v38 = v21 * v37;
        v39 = v23 * v37;
        v40 = v25 * v37;
        a2->f0x0_f32 = v38;
        a2->f0x4_f32 = v39;
        a2->f0x8_f32 = v40;
        if (!(v27 >= 0.0f)) {
            a2->f0x0_f32 = v38 - v28 * v1;
            a2->f0x4_f32 = v39 - v29 * v1;
            a2->f0x8_f32 = v40 - v30 * v1;
        }
        a2->f0x0_f32 = v5->f0x0_f32 + a2->f0x0_f32;
        v41 = a2->f0x8_f32;
        a2->f0x4_f32 = v5->f0x4_f32 + a2->f0x4_f32;
        v42 = v41 + v5->f0x8_f32;
        a2->f0x8_f32 = v42;
        v17 = as_u32(v42);
    }
    return as_f32(v17);
}
