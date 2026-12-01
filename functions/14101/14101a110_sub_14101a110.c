/* sub_14101a110 @ 0x14101a110
 * 1283 bytes, 64 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14101a110(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101a110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a110_0) == 48, "");

struct s_14101a110_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a110_2) == 20, "");

// 0x14101a110 sub_14101a110 (1283 bytes)
// likely: that there is no result (heuristic)
void sub_14101a110(struct s_14101a110_0 *a1, uint32_t a2, struct s_14101a110_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v19, v20, v22, v23, v26, v27, v29,
        v30, v33, v34, v37, v46, v47, v48, v49, v51, v56, v57, v62, v65, v66;
    float v3, v10, v17, v18, v21, v24, v25, v28, v31, v32, v35, v36, v38, v39, v40, v41, v42, v43, v44,
        v45, v50, v52, v53, v54, v55, v58, v63, v64, v67;
    uint64_t v9;
    int32_t v59, v60;
    int64_t v61;

    a3->f0x8_32 = 0xffffffff;
    a3->f0x10_32 = a1->f0x18_32;
    v1 = a1->f0x4_32 & 0xfffffffc;
    v2 = a1->f0x8_32 + v1;
    v3 = a1->f0x18_f32;
    v4 = a1->f0xc_32 - a2;
    v5 = a1->f0x28_32;
    v6 = a1->f0x2c_32;
    v7 = a1->f0x1c_32 >> 1;
    if (!(v3 > 0.0f)) {
        v8 = v4;
        v9 = v2;
    } else {
        v10 = a1->f0x20_f32;
        if (v3 >= v10 || !(v10 > 0.0f)) {
            v11 = (uint32_t)f32_to_i64_trunc((v3 - v10) / (1.0f - v10) * (float)(int64_t)(uint64_t)v7) + v7;
        } else {
            v11 = f32_to_i64_trunc(v3 / v10 * (float)(int64_t)(uint64_t)v7);
        }
        v8 = v4 + v11;
        v9 = v2 + v11;
    }
    if (v8 != 0) {
        v3 = a1->f0x10_f32;
    }
    if (v8 >= v1) {
        v12 = a2;
    } else {
        v13 = v1 - v8;
        v14 = v13 < a2 ? v13 : a2;
        a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, 0.0f);
        v8 = v8 + v14;
        v12 = a2 - v14;
    }
    v15 = v7 + v1;
    v16 = v15 < (uint32_t)v9 ? v15 : (uint32_t)v9;
    if (v8 < v16) {
        v17 = (float)(int64_t)(uint64_t)v7;
        if (v17 > -0.0f) {
            v18 = a1->f0x20_f32 / v17;
        } else {
            v18 = 0.0f;
        }
        v19 = v16 - v8;
        v20 = v12 < v19 ? v12 : v19;
        v21 = (float)(int64_t)(uint64_t)v20 * v18 + v3;
        a3->f0x10_f32 = f32_max_x86(f32_max_x86(v21, v3), a3->f0x10_f32);
        v8 = v8 + v20;
        v12 = v12 - v20;
        v3 = v21;
    }
    v22 = v1 + ((uint64_t)v7 << 1);
    v23 = v22 < (uint32_t)v9 ? v22 : (uint32_t)v9;
    if (v8 < v23) {
        v24 = (float)(int64_t)(uint64_t)v7;
        if (v24 > -0.0f) {
            v25 = (1.0f - a1->f0x20_f32) / v24;
        } else {
            v25 = 0.0f;
        }
        v26 = v23 - v8;
        v27 = v12 < v26 ? v12 : v26;
        v28 = (float)(int64_t)(uint64_t)v27 * v25 + v3;
        a3->f0x10_f32 = f32_max_x86(f32_max_x86(v28, v3), a3->f0x10_f32);
        v8 = v8 + v27;
        v12 = v12 - v27;
        v3 = v28;
    }
    v29 = v23 + v5;
    v30 = v29 < (uint32_t)v9 ? v29 : (uint32_t)v9;
    if (v8 < v30) {
        v31 = (float)(int64_t)(uint64_t)v5;
        if (v31 > -0.0f) {
            v32 = (a1->f0x24_f32 - 1.0f) / v31;
        } else {
            v32 = 0.0f;
        }
        v33 = v30 - v8;
        v34 = v12 < v33 ? v12 : v33;
        v35 = (float)(int64_t)(uint64_t)v34 * v32 + v3;
        a3->f0x10_f32 = f32_max_x86(f32_max_x86(v35, v3), a3->f0x10_f32);
        v8 = v8 + v34;
        v12 = v12 - v34;
        v3 = v35;
    }
    v36 = a1->f0x24_f32;
    if (v29 <= (uint32_t)v9) {
        v37 = 0;
    } else {
        if (v7 == 0) {
            v38 = 1.0f;
        } else {
            v39 = (float)(int64_t)(uint64_t)v7;
            if (v39 > -0.0f) {
                v40 = (1.0f - a1->f0x20_f32) / v39;
                v41 = a1->f0x20_f32 / v39;
            } else {
                v40 = 0.0f;
                v41 = 0.0f;
            }
            v38 = (float)(int64_t)(uint64_t)(v23 - v16) * v40 + (float)(int64_t)(uint64_t)(v16 - v1) * v41;
        }
        v42 = v38 - v36;
        if (!(v42 > 0.0f)) {
            v37 = 0;
        } else {
            v43 = (float)(int64_t)(uint64_t)v5;
            if (v43 > -0.0f) {
                v44 = v36 - 1.0f;
                v45 = v44 / v43;
                if (!f32_lessgreater(v45, 0.0f)) {
                    v46 = 0;
                } else {
                    v46 = f32_to_i64_trunc(as_f32(as_u32(v42 * v43 / v44) ^ 0x80000000));
                }
            } else {
                v46 = 0;
                v45 = 0.0f;
            }
            v47 = v29 - (uint32_t)v9;
            if (v6 >= (v47 >= v46 ? v46 : v47)) {
                v48 = v47 < v46 ? v47 : v46;
            } else {
                v48 = v6;
            }
            v49 = v48 >> 1;
            v50 = (float)(int64_t)(uint64_t)v6;
            v51 = v49 + v30;
            if (v50 > -0.0f) {
                v52 = as_f32((uint32_t)((uint128_t)as_u32(v36 / v50) ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v52 = 0.0f;
            }
            v53 = (float)(int64_t)(uint64_t)v49;
            v54 = v53 * v52;
            if (v8 < v51) {
                if (v53 > -0.0f) {
                    v55 = (v54 - (((float)(int64_t)(uint64_t)v30 - (float)(int64_t)(uint64_t)v23) * v45 + v42)) / v53;
                } else {
                    v55 = 0.0f;
                }
                v56 = v51 - v8;
                v57 = v12 < v56 ? v12 : v56;
                v58 = (float)(int64_t)(uint64_t)v57 * v55 + v3;
                a3->f0x10_f32 = f32_max_x86(f32_max_x86(v58, v3), a3->f0x10_f32);
                v8 = v8 + v57;
                v12 = v12 - v57;
                v3 = v58;
            }
            v37 = v49;
            v38 = v36 - v54;
        }
        v36 = v38;
    }
    v59 = (uint32_t)v9 - v8;
    if ((int32_t)((int32_t)v12 >= v59 ? (uint32_t)v59 : v12) >= 0) {
        v60 = (int32_t)v12 < v59 ? v12 : (uint32_t)v59;
        if (v60 != 0) {
            v3 = a1->f0x24_f32;
            a3->f0x10_f32 = f32_max_x86(v3, a3->f0x10_f32);
            v8 = v8 + v60;
            v12 = v12 - v60;
        }
    }
    v61 = v6 - v37;
    v62 = v9 + v61;
    if (v8 < v62) {
        v63 = (float)v61;
        if (v63 > -0.0f) {
            v64 = as_f32(as_u32(v36 / v63) ^ 0x80000000);
        } else {
            v64 = 0.0f;
        }
        v65 = v62 - v8;
        v66 = v12 < v65 ? v12 : v65;
        v67 = (float)(int64_t)(uint64_t)v66 * v64 + v3;
        a3->f0x10_f32 = f32_max_x86(f32_max_x86(v67, v3), a3->f0x10_f32);
        v12 = v12 - v66;
        v8 = v8 + v66;
        v3 = v67;
    }
    if (v12 == 0 || v8 < v62) {
        a3->f0xc_f32 = v3;
        return;
    }
    a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, 0.0f);
    a3->f0xc_32 = 0;
    a3->f0x8_32 = 3;
    return;
}
