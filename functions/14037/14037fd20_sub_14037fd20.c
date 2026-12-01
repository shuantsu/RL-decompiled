/* sub_14037fd20 @ 0x14037fd20
 * 943 bytes, 11 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14037fd20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037fd20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037fd20_2) == 12, "");

struct s_14037fd20_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037fd20_0) == 12, "");

struct s_14037fd20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037fd20_1) == 12, "");

// 0x14037fd20 sub_14037fd20 (943 bytes)
// likely: the result (heuristic)
float sub_14037fd20(struct s_14037fd20_0 *a1, struct s_14037fd20_1 *a2, struct s_14037fd20_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v47;
    uint32_t v45;

    v1 = a3->f0x0_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a3->f0x4_f32;
    v5 = a1->f0x8_f32;
    v6 = a3->f0x8_f32;
    v7 = (v3 * v4 + v2 * v1 + v5 * v6) / (v4 * v4 + v1 * v1 + v6 * v6);
    a1->f0x0_f32 = v2 - v7 * v1;
    a1->f0x4_f32 = v3 - v7 * v4;
    a1->f0x8_f32 = v5 - v7 * v6;
    v8 = a3->f0x8_f32;
    v9 = a3->f0x0_f32;
    v10 = a3->f0x4_f32;
    v11 = a2->f0x0_f32;
    v12 = a2->f0x4_f32;
    v13 = a2->f0x8_f32;
    v14 = (v12 * v10 + v11 * v9 + v13 * v8) / (v10 * v10 + v9 * v9 + v8 * v8);
    v15 = v11 - v14 * v9;
    v16 = v12 - v14 * v10;
    a2->f0x0_f32 = v15;
    v17 = v13 - v14 * v8;
    a2->f0x4_f32 = v16;
    a2->f0x8_f32 = v17;
    v18 = a1->f0x0_f32;
    v19 = a1->f0x4_f32;
    v20 = a1->f0x8_f32;
    if (9.9999994e-11f > v19 * v19 + v18 * v18 + v20 * v20) {
        v21 = a3->f0x4_f32;
        v22 = a3->f0x8_f32;
        v23 = a3->f0x0_f32;
        v18 = v22 * v16 - v21 * v17;
        v19 = v23 * v17 - v22 * v15;
        a1->f0x0_f32 = v18;
        v20 = v21 * v15 - v23 * v16;
        a1->f0x4_f32 = v19;
        a1->f0x8_f32 = v20;
    }
    v24 = a2->f0x0_f32;
    v25 = a2->f0x4_f32;
    v26 = a2->f0x8_f32;
    if (9.9999994e-11f > v25 * v25 + v24 * v24 + v26 * v26) {
        v27 = a3->f0x4_f32;
        v28 = a3->f0x8_f32;
        v29 = a3->f0x0_f32;
        a2->f0x0_f32 = v28 * v19 - v27 * v20;
        a2->f0x4_f32 = v29 * v20 - v28 * v18;
        a2->f0x8_f32 = v27 * v18 - v29 * v19;
    }
    v30 = a1->f0x0_f32;
    v31 = a1->f0x4_f32;
    v32 = a1->f0x8_f32;
    v33 = v31 * v31 + v30 * v30 + v32 * v32;
    if (v33 > 1e-8f) {
        v34 = 1.0f / f32_sqrt(v33);
        a1->f0x0_f32 = v34 * v30;
        a1->f0x4_f32 = v34 * v31;
        a1->f0x8_f32 = v34 * v32;
    }
    v35 = a2->f0x0_f32;
    v36 = a2->f0x4_f32;
    v37 = a2->f0x8_f32;
    v38 = v36 * v36 + v35 * v35 + v37 * v37;
    if (v38 > 1e-8f) {
        v39 = 1.0f / f32_sqrt(v38);
        a2->f0x0_f32 = v39 * v35;
        a2->f0x4_f32 = v39 * v36;
        a2->f0x8_f32 = v39 * v37;
    }
    v40 = a3->f0x0_f32;
    v41 = a3->f0x4_f32;
    v42 = a3->f0x8_f32;
    v43 = v40 * v40;
    v44 = v41 * v41 + v43 + v42 * v42;
    if (!(v44 > 1e-8f)) {
        v45 = as_u32(v43);
    } else {
        v46 = 1.0f / f32_sqrt(v44);
        v47 = v46 * v40;
        a3->f0x0_f32 = v47;
        a3->f0x4_f32 = v46 * v41;
        a3->f0x8_f32 = v46 * v42;
        v45 = as_u32(v47);
    }
    return as_f32(v45);
}
