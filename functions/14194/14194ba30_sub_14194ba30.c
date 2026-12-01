/* sub_14194ba30 @ 0x14194ba30
 * 821 bytes, 12 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14194ba30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194ba30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ba30_1) == 12, "");

struct s_14194ba30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ba30_2) == 12, "");

struct s_14194ba30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ba30_32) == 12, "");

// 0x14194ba30 sub_14194ba30 (821 bytes)
// likely: the result (heuristic)
float sub_14194ba30(uint64_t a1, struct s_14194ba30_1 *a2, struct s_14194ba30_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41;
    struct s_14194ba30_32 *v2;
    uint32_t v38;

    v1 = as_f32(a5);
    v2 = (struct s_14194ba30_32 *)a6;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = v2->f0x0_f32;
    v7 = v2->f0x4_f32;
    v8 = v2->f0x8_f32;
    if (!(a4 > v1)) {
        v9 = a3->f0x4_f32;
        v10 = v1 - a4;
        v11 = a3->f0x8_f32;
        v12 = v8 - v5;
        v13 = a3->f0x0_f32;
        v14 = v6 - v3;
        v15 = v7 - v4;
        v16 = v13 * v14 + v9 * v15 + v11 * v12;
        v17 = v14 - v13 * v16;
        v18 = v15 - v9 * v16;
        v19 = v12 - v11 * v16;
        v20 = v18 * v18 + v17 * v17 + v19 * v19;
        if (v20 > v10 * v10) {
            v21 = as_f32((uint32_t)(1597463174 - ((int32_t)as_u32(v20) >> 1)));
            v22 = (1.5f - v20 * 0.5f * v21 * v21) * v21 * v10;
            v18 = v18 * v22;
            v17 = v17 * v22;
            v19 = v19 * v22;
        }
        v23 = v3 + v17;
        v24 = v4 + v18;
        v25 = v5 + v19;
        v26 = a4;
        v27 = 0.5f;
    } else {
        v28 = a3->f0x0_f32;
        v29 = a4 - v1;
        v30 = a3->f0x8_f32;
        v31 = a3->f0x4_f32;
        v32 = v28 * (v6 - v3) + v31 * (v7 - v4) + v30 * (v8 - v5);
        if (!(v32 > v29)) {
            v29 = f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v32);
        }
        v23 = v3 + v28 * v29;
        v24 = v4 + v31 * v29;
        v25 = v5 + v30 * v29;
        v26 = v1;
        v27 = 0.5f;
    }
    v33 = v6 - v23;
    v34 = v7 - v24;
    v35 = v8 - v25;
    v36 = v26 * v26;
    v37 = v34 * v34 + v33 * v33 + v35 * v35;
    if (!(v37 > v36)) {
        v38 = as_u32(v36);
    } else {
        v39 = as_f32((uint32_t)(1597463174 - ((int32_t)as_u32(v37) >> 1)));
        v40 = v39 * (v37 * v27) * v39;
        v41 = (1.5f - v40) * v39 * v26;
        v2->f0x0_f32 = v33 * v41 + v23;
        v2->f0x4_f32 = v34 * v41 + v24;
        v2->f0x8_f32 = v35 * v41 + v25;
        v38 = as_u32(v40);
    }
    return as_f32(v38);
}
