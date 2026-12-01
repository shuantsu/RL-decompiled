/* sub_141759ec0 @ 0x141759ec0
 * 1400 bytes, 12 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141759f97 sub_14141d0a0
 *   0x14175a0c5 sub_14141d0a0
 *   0x14175a2ad sub_14141d0a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * globals:
 *   0x142557930 g_142557930 write 4
 *   0x142557934 g_142557934 write 4
 *   0x142557938 g_142557938 write 4
 *   0x142557940 g_142557940 read|write 4
 *   0x142557944 g_142557944 read|write 4
 *   0x142557948 g_142557948 read|write 4
 * interface:
 *   signature: v128@xmm0 sub_141759ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141759ec0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_3) == 12, "");

struct s_141759ec0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_1) == 12, "");

struct s_141759ec0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_2) == 12, "");

struct s_141759ec0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_0) == 12, "");

struct s_141759ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_32) == 12, "");

struct s_141759ec0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759ec0_33) == 12, "");

// 0x141759ec0 sub_141759ec0 (1400 bytes)
// likely: the result (heuristic)
uint128_t sub_141759ec0(struct s_141759ec0_0 *a1, struct s_141759ec0_1 *a2, struct s_141759ec0_2 *a3, struct s_141759ec0_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_141759ec0_32 *v11;
    uint128_t v16, v17;
    struct s_141759ec0_33 *v41;
    uint32_t local_b0;

    v1 = a4->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a4->f0x8_f32;
    v5 = v3 * a4->f0x4_f32 - v1 * a2->f0x4_f32;
    v6 = v4 * a2->f0x4_f32 - v2 * a4->f0x4_f32;
    v7 = v5 * v5;
    v8 = v2 * v1 - v4 * v3;
    v9 = v8 * v8 + v6 * v6 + v7;
    v10 = f32_sqrt(v9);
    if (!f32_lessgreater(v10, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v7, v9, v3) /* likely */;
        v10 = 0.1f;
    }
    v11 = (struct s_141759ec0_32 *)a5;
    v12 = 1.0f / v10;
    v13 = v5 * v12;
    v14 = v8 * v12;
    v15 = v12 * v6;
    *(float_u *)&g_142557948 = v13;
    *(float_u *)&g_142557944 = v14;
    *(float_u *)&g_142557940 = v15;
    v16 = insert128(0x3f800000, as_u32(v15 * a3->f0x0_f32 + v14 * a3->f0x4_f32 + v13 * a3->f0x8_f32 - (v15 * a1->f0x0_f32 + v14 * a1->f0x4_f32 + v13 * a1->f0x8_f32)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v11 == NULL) {
        v17 = insert128(0x3f800000, as_u32(v15), 0, 32);
    } else {
        v18 = a4->f0x8_f32;
        v19 = a4->f0x0_f32;
        v20 = a4->f0x4_f32;
        v21 = v18 * v15 - v19 * v13;
        v22 = v20 * v13 - v18 * v14;
        v23 = v19 * v14 - v20 * v15;
        v24 = v23 * v23;
        v25 = v22 * v22 + v21 * v21 + v24;
        v26 = f32_sqrt(v25);
        if (!f32_lessgreater(v26, 0.0f)) {
            sub_14141d0a0("Cant normalize ZERO vector\n", v24, v25, v26) /* likely */;
            v26 = 0.1f;
        }
        v27 = a2->f0x4_f32 + a1->f0x4_f32 - a1->f0x4_f32;
        v28 = 1.0f / v26;
        v29 = a1->f0x0_f32 + a2->f0x0_f32 - a1->f0x0_f32;
        v30 = a2->f0x8_f32 + a1->f0x8_f32 - a1->f0x8_f32;
        v31 = v23 * v28;
        v32 = v22 * v28;
        v33 = v21 * v28;
        v34 = v32 * a3->f0x0_f32;
        v35 = v31 * a3->f0x8_f32;
        v36 = v33 * a3->f0x4_f32;
        *(float_u *)&g_142557930 = v29;
        *(float_u *)&g_142557934 = v27;
        *(float_u *)&g_142557938 = v30;
        v37 = a1->f0x4_f32;
        v38 = a1->f0x0_f32;
        v39 = a1->f0x8_f32;
        v40 = (v38 * v32 + v37 * v33 + v39 * v31 + as_f32(as_u32(v36 + v34 + v35) ^ 0x80000000)) * (-1.0f / (v29 * v32 + v27 * v33 + v30 * v31));
        v11->f0x0_64 = ((uint64_t)as_u32(v37 + v27 * v40) << 32) | as_u32(v38 + v29 * v40);
        local_b0 = as_u32(v39 + v30 * v40);
        v11->f0x8_32 = local_b0;
        v13 = *(float_u *)&g_142557948;
        v17 = *(uint32_u *)&g_142557940;
        v14 = *(float_u *)&g_142557944;
    }
    v41 = (struct s_141759ec0_33 *)a6;
    if (v41 != NULL) {
        v42 = a2->f0x8_f32;
        v43 = a2->f0x0_f32;
        v44 = a2->f0x4_f32;
        v45 = v42 * as_f32((uint32_t)v17) - v43 * v13;
        v46 = v44 * v13 - v42 * v14;
        v47 = v43 * v14 - v44 * as_f32((uint32_t)v17);
        v48 = v47 * v47;
        v49 = v46 * v46 + v45 * v45 + v48;
        v50 = f32_sqrt(v49);
        if (!f32_lessgreater(v50, 0.0f)) {
            sub_14141d0a0("Cant normalize ZERO vector\n", v48, v49, v17) /* likely */;
            v50 = 0.1f;
        }
        v51 = 1.0f / v50;
        v52 = a3->f0x0_f32 + a4->f0x0_f32 - a3->f0x0_f32;
        v53 = a3->f0x4_f32 + a4->f0x4_f32 - a3->f0x4_f32;
        v54 = v45 * v51;
        v55 = v46 * v51;
        v56 = v47 * v51;
        v57 = a3->f0x8_f32 + a4->f0x8_f32 - a3->f0x8_f32;
        v58 = v55 * a1->f0x0_f32 + v54 * a1->f0x4_f32 + v56 * a1->f0x8_f32;
        *(float_u *)&g_142557930 = v52;
        *(float_u *)&g_142557934 = v53;
        *(float_u *)&g_142557938 = v57;
        v59 = a3->f0x0_f32;
        v60 = a3->f0x4_f32;
        v61 = a3->f0x8_f32;
        v62 = -1.0f / (v52 * v55 + v53 * v54 + v57 * v56) * (v59 * v55 + v60 * v54 + v61 * v56 + as_f32(as_u32(v58) ^ 0x80000000));
        v41->f0x0_64 = ((uint64_t)as_u32(v60 + v53 * v62) << 32) | as_u32(v59 + v52 * v62);
        local_b0 = as_u32(v61 + v57 * v62);
        v41->f0x8_32 = local_b0;
    }
    return v16;
}
