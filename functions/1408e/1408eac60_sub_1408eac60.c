/* sub_1408eac60 @ 0x1408eac60
 * 1427 bytes, 18 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408eb180 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1408eac60(i64 a0@rcx, i64 a1@rdx, i16 a2@r8 (likely))  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408eac60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408eac60_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1408eac60_34 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[32];
    uint64_t f0x8c_64;
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eac60_0) == 164, "");

struct s_1408eac60_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eac60_1) == 6, "");

struct s_1408eac60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1408eac60_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eac60_32) == 20, "");

struct s_1408eac60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eac60_33) == 504, "");

struct s_1408eac60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eac60_34) == 64, "");

// 0x1408eac60 sub_1408eac60 (1427 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1408eac60(struct s_1408eac60_0 *a1, struct s_1408eac60_1 *a2, uint16_t a3)
{
    struct s_1408eac60_32 *v1;
    float v2, v3, v9, v11, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57;
    uint64_t v4, v6, v29, v35, v61;
    void *v5, *v7, *v8, *v10, *v12, *v13, *v14, *v17, *v18, *v20, *v60;
    uint128_t v58, v59;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = (struct s_1408eac60_32 *)a1->f0x0_64;
    v2 = a1->f0x40_f32;
    v3 = a1->f0x44_f32;
    v4 = a2->f0x0_16;
    v5 = *(ptr_u *)(*(uint64_u *)(v1->f0x8_64 + 496) + (int64_t)(int32_t)v1->f0x10_32 * 80 + 64);
    v6 = a2->f0x2_16;
    v7 = v5 + v4 * 12;
    v8 = v7 + 8;
    v9 = *(float_u *)v8;
    v10 = v7 + 4;
    v11 = *(float_u *)v10;
    v12 = v5 + v6 * 12;
    v13 = v12 + 4;
    v14 = v12 + 8;
    v15 = *(float_u *)v7;
    v16 = *(float_u *)v12;
    v17 = v5 + (uint64_t)a2->f0x4_16 * 12;
    v18 = v17 + 8;
    v19 = *(float_u *)v14 - *(float_u *)v18;
    v20 = v17 + 4;
    v21 = *(float_u *)v13 - *(float_u *)v20;
    v22 = v16 - *(float_u *)v17;
    v23 = v11 - *(float_u *)v20;
    v24 = v9 - *(float_u *)v18;
    v25 = v15 - *(float_u *)v17;
    v26 = v24 * v21 - v23 * v19;
    local_d8 = as_u32(v24);
    v27 = a1->f0x48_f32;
    local_d4 = as_u32(v25);
    local_d0 = as_u32(v26);
    v28 = v25 * v19 - v24 * v22;
    v29 = *(uint64_u *)v7;
    v30 = v23 * v22 - v25 * v21;
    v31 = v28 * as_f32((uint32_t)(v29 >> 32)) + v26 * as_f32((uint32_t)v29) + v30 * v9;
    v32 = v3 * v28 + v2 * v26 + v27 * v30 - v31;
    v33 = v28 * a1->f0x50_f32 + v26 * a1->f0x4c_f32 + v30 * a1->f0x54_f32 - v31;
    if (-0.001f > v32 && -0.001f > v33) {
        return 0;
    }
    if (v32 > 0.001f && v33 > 0.001f) {
        return 0;
    }
    v34 = v32 / (v32 - v33);
    local_cc = as_u32(v34);
    if (!(v34 >= 0.0f)) {
        return 0;
    }
    v35 = a1->f0x20_64 + 40;
    if (!(*(float_u *)v35 > v34)) {
        return 0;
    }
    v36 = *(float_u *)v13;
    v37 = v16 - v15;
    v38 = v34 * a1->f0x60_f32 + v2;
    v39 = v34 * a1->f0x64_f32 + v3;
    v40 = v36 - v11;
    v41 = v34 * a1->f0x68_f32 + v27;
    v42 = *(float_u *)v14;
    v43 = v42 - v9;
    v44 = *(float_u *)v20 - v36;
    v45 = v28 * v43 - v30 * v40;
    v46 = *(float_u *)v18 - v42;
    v47 = v30 * v37 - v26 * v43;
    v48 = *(float_u *)v17 - *(float_u *)v12;
    v49 = v26 * v40 - v28 * v37;
    v50 = v28 * v46 - v30 * v44;
    v51 = v30 * v48 - v26 * v46;
    v52 = v26 * v44 - v28 * v48;
    v53 = v26 * v23 - v25 * v28;
    v54 = v28 * v24 - v30 * v23;
    v55 = v25 * v30 - v26 * v24;
    if ((v51 * v39 + v50 * v38 + v52 * v41 - (v51 * *(float_u *)v13 + *(float_u *)v12 * v50 + v52 * *(float_u *)v14) >= 0.001f ? 1 : (v54 * v38 + v55 * v39 + v53 * v41 - (v55 * *(float_u *)v20 + v54 * *(float_u *)v17 + v53 * *(float_u *)v18) >= 0.001f) | (uint32_t)(v47 * v39 + v45 * v38 + v49 * v41 - (*(float_u *)v7 * v45 + *(float_u *)v10 * v47 + *(float_u *)v8 * v49) >= 0.001f)) != 0) {
        return 0;
    }
    v56 = v28 * v28 + v26 * v26 + v30 * v30;
    if (f32_unordered(v56, 1.0f) || f32_lessgreater(v56, 1.0f)) {
        if (!(1e-8f > v56)) {
            v57 = 1.0f / f32_sqrt(v56);
            v58 = (uint128_t)as_u32(v26 * v57);
            v59 = (uint128_t)as_u32(v28 * v57);
            v30 = v30 * v57;
        } else {
            v58 = 0;
            v59 = 0;
            v30 = 0.0f;
        }
    } else {
        v58 = (uint128_t)as_u32(v26);
        v59 = (uint128_t)as_u32(v28);
    }
    a1->f0x8c_64 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
    a1->f0x94_f32 = v30;
    *(float_u *)v35 = v34;
    v60 = *(ptr_u *)a1->f0x0_64;
    v61 = VCALL(v60, 168)(v60, a3, v6 * 3, v4 * 3) /* likely */;
    *(uint64_u *)(a1->f0x20_64 + 48) = v61;
    *(uint32_u *)(a1->f0x20_64 + 44) = 0;
    *(uint64_u *)(a1->f0x20_64 + 56) = 0;
    if (a1->f0xa0_32 != 0) {
        a1->f0x98_64 = 0;
    }
    return 1;
}
