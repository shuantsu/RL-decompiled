/* sub_140f1cd40 @ 0x140f1cd40
 * 1259 bytes, 30 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1cdb1 sub_14036c520
 *   0x140f1d053 acosf (import)
 *   0x140f1d17a sub_14036f8c0
 *   0x140f1d190 acosf (import)
 *   0x140f1d1b0 sub_14036f8c0
 * tail calls:
 *   sub_140f1cb90
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_140f1cd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f1cd40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f1cb90_1; /* likely: accessed elsewhere (types.h) */

struct s_140f1cd40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cd40_2) == 64, "");

struct s_140f1cd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cd40_0) == 2180, "");

struct s_14036f8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1cd40 sub_140f1cd40 (1259 bytes)
// likely: the result (heuristic)
int32_t sub_140f1cd40(struct s_140f1cd40_0 *a1, struct s_140f1cb90_1 *a2, struct s_140f1cd40_2 *a3, struct s_14036f8c0_0 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46;
    uint32_t v3, v47;
    uint128_t v7, v19, v29, v31, v32, v44, v45;
    uint8_t local_f8[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = (void *)a3 + 16;
    sub_14036c520(&local_e8, v1, &g_1423e7980);
    v2 = as_f32(local_e8);
    v3 = a6;
    v4 = as_f32(local_e4);
    v5 = as_f32(local_e0);
    if (v3 == 0) {
        v6 = v4;
        v7 = (uint128_t)as_u32(v2);
        v8 = v5;
    } else {
        v6 = as_f32(as_u32(v4) ^ 0x80000000);
        v7 = (uint128_t)as_u32(v2) ^ 0x80000000;
        v8 = as_f32(as_u32(v5) ^ 0x80000000);
    }
    v9 = a1->f0x87c_f32 - as_f32(local_b4);
    v10 = a1->f0x880_f32 - as_f32(local_b0);
    v11 = a1->f0x878_f32 - as_f32(local_b8);
    v12 = as_f32(local_c8);
    v13 = a3->f0x34_f32 - (v9 * v4 + v2 * v11 + v10 * v5 + a3->f0x4_f32);
    v14 = a3->f0x38_f32 - (as_f32(local_d4) * v9 + as_f32(local_d8) * v11 + v10 * as_f32(local_d0) + a3->f0x8_f32);
    v15 = a3->f0x3c_f32 - (as_f32(local_c4) * v9 + v12 * v11 + v10 * as_f32(local_c0) + a3->f0xc_f32);
    v16 = v14 * v14 + v13 * v13 + v15 * v15;
    if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
        if (!(1e-8f > v16)) {
            v17 = 1.0f / f32_sqrt(v16);
            v13 = v13 * v17;
            v14 = v14 * v17;
            v15 = v15 * v17;
            v18 = v14;
            v19 = (uint128_t)as_u32(v15);
            v20 = v13;
        } else {
            v13 = 0.0f;
            v18 = 0.0f;
            v19 = 0;
            v14 = 0.0f;
            v20 = 0.0f;
            v15 = 0.0f;
        }
    } else {
        *(float_u *)local_f8 = v13;
        *(float_u *)&local_f8[4] = v14;
        v18 = v14;
        v19 = (uint128_t)as_u32(v15);
        v20 = *(float_u *)local_f8;
    }
    v21 = as_f32(local_c4);
    v22 = v12 * v13 + v21 * v18 + as_f32(local_c0) * as_f32((uint32_t)v19);
    if (!(0.0f > v22)) {
        v23 = v22 / 1.01f;
    } else {
        v23 = v22 * 1.01f;
    }
    v24 = v13 - as_f32(local_c8) * v23;
    v25 = v18 - v21 * v23;
    v26 = as_f32((uint32_t)v19) - as_f32(local_c0) * v23;
    v27 = v25 * v25 + v24 * v24 + v26 * v26;
    if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
        if (!(1e-8f > v27)) {
            v28 = 1.0f / f32_sqrt(v27);
            v25 = v25 * v28;
            v24 = v24 * v28;
            v29 = insert128(v19, as_u32(v26 * v28), 0, 32);
        } else {
            v25 = 0.0f;
            v24 = 0.0f;
            v29 = 0;
        }
    } else {
        v29 = insert128(v19, as_u32(v26), 0, 32);
    }
    v30 = as_f32((uint32_t)v7) * v24 + v25 * v6 + v8 * as_f32((uint32_t)v29);
    if (!(-1.0f > v30)) {
        v31 = insert128(v7, as_u32(f32_min_x86(v30, 1.0f)), 0, 32);
    } else {
        v31 = 0xbf800000;
    }
    v32 = acosf(v31, v1, &g_1423e7980, v29) /* likely */;
    v33 = as_f32(local_d4);
    v34 = as_f32(local_d8);
    v35 = as_f32(local_d0);
    v36 = v33 * v14 + v34 * v20 + v35 * v15;
    if (!(0.0f > v36)) {
        v37 = v36 / 1.01f;
    } else {
        v37 = v36 * 1.01f;
    }
    v38 = v15 - v35 * v37;
    v39 = v14 - v33 * v37;
    v40 = v20 - v34 * v37;
    v41 = v39 * v39 + v40 * v40 + v38 * v38;
    if (f32_unordered(v41, 1.0f) || f32_lessgreater(v41, 1.0f)) {
        if (!(1e-8f > v41)) {
            v42 = 1.0f / f32_sqrt(v41);
            v40 = v40 * v42;
            v39 = v39 * v42;
            v38 = v38 * v42;
        } else {
            v40 = 0.0f;
            v39 = 0.0f;
            v38 = 0.0f;
        }
    }
    v43 = as_f32((uint32_t)v7) * v40 + v6 * v39 + v8 * v38;
    if (-1.0f > v43) {
        v44 = 0xbf800000;
    } else {
        v44 = insert128(v7, as_u32(f32_min_x86(v43, 1.0f)), 0, 32);
    }
    a6 = 0;
    v45 = sub_14036f8c0(a4, as_f32((uint32_t)v32) * 57.29578f, &a6, 0);
    a6 = 0;
    v46 = as_f32((uint32_t)acosf(v44, __noarg, __noarg, 0) /* likely */) * 57.29578f;
    v47 = (uint32_t)sub_14036f8c0(a5, v46, &a6, 0);
    return sub_140f1cb90(__noarg, a2, a3, v45, v47, v3);
}
