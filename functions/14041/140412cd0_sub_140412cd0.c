/* sub_140412cd0 @ 0x140412cd0
 * 735 bytes, 10 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140412e94 sqrt (import)
 *   0x140412f0c sqrt (import)
 *   0x140412f4b sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140412cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140412cd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412cd0_0) == 28, "");

struct s_140412cd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412cd0_2) == 28, "");

struct s_140412cd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412cd0_1) == 28, "");

// 0x140412cd0 sub_140412cd0 (735 bytes)
// likely: the result (heuristic)
struct s_140412cd0_1 *sub_140412cd0(struct s_140412cd0_0 *a1, struct s_140412cd0_1 *a2, struct s_140412cd0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42,
        v43, v46;
    uint128_t v34, v44, v47, v48;
    double v35, v45;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a3->f0x10_f32;
    v5 = a3->f0x14_f32;
    v6 = a3->f0xc_f32;
    v7 = v1 - a1->f0xc_f32;
    v8 = v1 + a1->f0xc_f32;
    v9 = v2 - a1->f0x10_f32;
    v10 = v3 - a1->f0x14_f32;
    v11 = v2 + a1->f0x10_f32;
    v12 = v3 + a1->f0x14_f32;
    v13 = a3->f0x0_f32;
    v14 = v13 - v6;
    v15 = a3->f0x4_f32;
    v16 = a3->f0x8_f32;
    v17 = v15 - v4;
    v18 = v6 + v13;
    v19 = v16 - v5;
    v20 = v4 + v15;
    v21 = v5 + v16;
    v22 = f32_min_x86(f32_min_x86(f32_min_x86(v7, v8), v14), v18);
    v23 = f32_min_x86(f32_min_x86(f32_min_x86(v9, v11), v17), v20);
    v24 = f32_min_x86(f32_min_x86(f32_min_x86(v10, v12), v19), v21);
    a2->f0xc_f32 = (f32_max_x86(f32_max_x86(f32_max_x86(v7, v8), v14), v18) - v22) * 0.5f;
    v25 = (f32_max_x86(f32_max_x86(f32_max_x86(v9, v11), v17), v20) - v23) * 0.5f;
    v26 = (f32_max_x86(f32_max_x86(f32_max_x86(v10, v12), v19), v21) - v24) * 0.5f;
    a2->f0x10_f32 = v25;
    v27 = v25 + v23;
    a2->f0x14_f32 = v26;
    v28 = v26 + v24;
    v29 = a2->f0xc_f32;
    v30 = v29 + v22;
    a2->f0x0_f32 = v30;
    a2->f0x4_f32 = v27;
    a2->f0x8_f32 = v28;
    v31 = a2->f0x10_f32;
    v32 = a2->f0x14_f32;
    v33 = v31 * v31 + v29 * v29 + v32 * v32;
    v34 = v_fconvert32to64x2((uint64_t)as_u32(v33));
    if (0.0 > as_f64((uint64_t)v34)) {
        v35 = as_f64((uint64_t)sqrt(v34, v33, v34, v16) /* likely */);
    } else {
        v35 = as_f64((uint64_t)v_fsqrt64x2(v34));
    }
    v36 = (float)v35;
    a2->f0x18_f32 = v36;
    v37 = a1->f0x0_f32 - v30;
    v38 = a1->f0x4_f32 - v27;
    v39 = a1->f0x8_f32 - v28;
    v40 = a3->f0x0_f32 - v30;
    v41 = a3->f0x4_f32 - v27;
    v42 = a3->f0x8_f32 - v28;
    v43 = v38 * v38 + v37 * v37 + v39 * v39;
    v44 = v_fconvert32to64x2((uint64_t)as_u32(v43));
    if (0.0 > as_f64((uint64_t)v44)) {
        v45 = as_f64((uint64_t)sqrt(v44, v44, v43) /* likely */);
    } else {
        v45 = as_f64((uint64_t)v_fsqrt64x2(v44));
    }
    v46 = (float)v45 + a1->f0x18_f32;
    v47 = v_fconvert32to64x2((uint64_t)as_u32(v41 * v41 + v40 * v40 + v42 * v42));
    if (0.0 > as_f64((uint64_t)v47)) {
        v48 = sqrt(v47) /* likely */;
    } else {
        v48 = v_fsqrt64x2(v47);
    }
    a2->f0x18_f32 = f32_min_x86(v36, f32_max_x86(v46, (float)as_f64((uint64_t)v48) + a3->f0x18_f32));
    return a2;
}
