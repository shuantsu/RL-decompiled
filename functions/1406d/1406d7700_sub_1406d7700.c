/* sub_1406d7700 @ 0x1406d7700
 * 1418 bytes, 26 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d7a08 sqrt (import)
 *   0x1406d7a58 sqrt (import)
 *   0x1406d7aa4 sqrt (import)
 *   0x1406d7af0 sqrt (import)
 *   0x1406d7be9 sqrt (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1406d7700(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d7700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7700_0) == 252, "");

// 0x1406d7700 sub_1406d7700 (1418 bytes)
// likely: the result (heuristic)
float sub_1406d7700(struct s_1406d7700_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v14, v48;
    float v4, v6, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v5, *v7, *v15, *v47;
    int64_t v12;
    uint32_t v13;
    uint128_t v16, v39, v40, v41, v43, v45, v57;
    double v42, v44, v46, v58;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = a1->f0xf8_32;
    if (v1 <= 2) {
        return 0.0f;
    }
    v2 = a1->f0xf0_64;
    v3 = (v2 == 0 ? (uint64_t)a1 + 48 : 0) | v2;
    v4 = *(float_u *)v3;
    v5 = (void *)(v3 + 4);
    v6 = *(float_u *)v5;
    v7 = (void *)(v3 + 8);
    v8 = *(float_u *)v7;
    v9 = *(float_u *)(v3 + 12) - v4;
    v10 = *(float_u *)(v3 + 16) - v6;
    v11 = *(float_u *)(v3 + 20) - v8;
    local_e8 = as_u32(v6);
    if (v1 < 3) {
        return 0.0f;
    }
    if (v1 < 6) {
        v12 = 2;
        v13 = 0;
    } else {
        v14 = ((uint64_t)((int64_t)v1 - 6) >> 2) + 1;
        v12 = (v14 << 2) + 2;
        v15 = (void *)(v3 + 32);
        v16 = (uint128_t)as_u32(v11);
        v17 = 0.0f;
        do {
            v18 = *(float_u *)v15 - v8;
            v19 = *(float_u *)(v15 + 8) - v6;
            v20 = *(float_u *)(v15 - 4) - v6;
            v21 = *(float_u *)(v15 - 8) - v4;
            v22 = v18 * v10 - as_f32((uint32_t)v16) * v20;
            v23 = as_f32((uint32_t)v16) * v21 - v18 * v9;
            v24 = v9 * v20 - v10 * v21;
            v25 = *(float_u *)(v15 + 4) - v4;
            v26 = *(float_u *)(v15 + 12) - *(float_u *)v7;
            v9 = *(float_u *)(v15 + 28) - *(float_u *)v3;
            v27 = v26 * v20 - v18 * v19;
            v28 = v18 * v25 - v26 * v21;
            local_e4 = as_u32(v27);
            v29 = *(float_u *)(v15 + 24) - *(float_u *)v7;
            v30 = *(float_u *)(v15 + 20) - v6;
            v31 = v19 * v21 - v25 * v20;
            local_e0 = as_u32(v31);
            v32 = *(float_u *)(v15 + 16) - v4;
            v33 = v29 * v19 - v30 * v26;
            v34 = v32 * v26 - v29 * v25;
            local_dc = as_u32(v33);
            v10 = *(float_u *)(v15 + 32) - *(float_u *)v5;
            v35 = v30 * v25 - v32 * v19;
            local_d8 = as_u32(v35);
            v11 = *(float_u *)(v15 + 36) - *(float_u *)v7;
            v36 = v11 * v30 - v10 * v29;
            v37 = v9 * v29 - v11 * v32;
            v38 = v10 * v32 - v9 * v30;
            local_d4 = as_u32(v37);
            local_d0 = as_u32(v38);
            v39 = v_fconvert32to64x2((uint64_t)insert128(v16, as_u32(v23 * v23 + v22 * v22 + v24 * v24), 0, 32));
            if (0.0 > as_f64((uint64_t)v39)) {
                v40 = sqrt(v39, v39, v29, v10) /* likely */;
            } else {
                v40 = v_fsqrt64x2(v39);
            }
            v41 = v_fconvert32to64x2((uint64_t)as_u32(v28 * v28 + v27 * v27 + v31 * v31));
            if (0.0 > as_f64((uint64_t)v41)) {
                v42 = as_f64((uint64_t)sqrt(v41) /* likely */);
            } else {
                v42 = as_f64((uint64_t)v_fsqrt64x2(v41));
            }
            v43 = v_fconvert32to64x2((uint64_t)as_u32(v34 * v34 + v33 * v33 + v35 * v35));
            if (0.0 > as_f64((uint64_t)v43)) {
                v44 = as_f64((uint64_t)sqrt(v43) /* likely */);
            } else {
                v44 = as_f64((uint64_t)v_fsqrt64x2(v43));
            }
            v45 = v_fconvert32to64x2((uint64_t)as_u32(v36 * v36 + v37 * v37 + v38 * v38));
            if (0.0 > as_f64((uint64_t)v45)) {
                v46 = as_f64((uint64_t)sqrt(v45) /* likely */);
            } else {
                v46 = as_f64((uint64_t)v_fsqrt64x2(v45));
            }
            v17 = (float)as_f64((uint64_t)v40) * 0.5f + v17 + (float)v42 * 0.5f + (float)v44 * 0.5f + (float)v46 * 0.5f;
            v13 = as_u32(v17);
            v15 = v15 + 48;
            v16 = (uint128_t)as_u32(v11);
            v14 = v14 - 1;
        } while (v14 != 0);
        if (v12 >= v1) {
            return as_f32(v13);
        }
    }
    v47 = (void *)(v3 + v12 * 12);
    v48 = v1 - v12;
    for (;;) {
        v49 = *(float_u *)(v47 + 4) - v6;
        v50 = *(float_u *)(v47 + 8) - v8;
        v51 = *(float_u *)v47 - v4;
        v52 = v50 * v10 - v49 * v11;
        v53 = v51 * v11 - v50 * v9;
        v54 = v49 * v9 - v51 * v10;
        v55 = v54 * v54;
        v56 = v52 * v52 + v53 * v53 + v55;
        v57 = v_fconvert32to64x2((uint64_t)as_u32(v56));
        if (0.0 > as_f64((uint64_t)v57)) {
            v58 = as_f64((uint64_t)sqrt(v57, v55, v57, v56) /* likely */);
        } else {
            v58 = as_f64((uint64_t)v_fsqrt64x2(v57));
        }
        v13 = as_u32(as_f32(v13) + (float)v58 * 0.5f);
        if (v48 == 1) {
            return as_f32(v13);
        }
        v47 = v47 + 12;
        v11 = v50;
        v10 = v49;
        v9 = v51;
        v48 = v48 - 1;
    }
}
