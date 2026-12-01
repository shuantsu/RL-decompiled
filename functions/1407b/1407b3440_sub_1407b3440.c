/* sub_1407b3440 @ 0x1407b3440
 * 1659 bytes, 27 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b37f6 sqrt (import)
 *   0x1407b3856 sqrt (import)
 *   0x1407b38a9 sqrt (import)
 *   0x1407b3900 sqrt (import)
 *   0x1407b3a12 sqrt (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1407b3440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b3440_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407b3440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3440_0) == 12, "");

struct s_1407b3440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3440_1) == 104, "");

// 0x1407b3440 sub_1407b3440 (1659 bytes)
// likely: the result (heuristic)
float sub_1407b3440(struct s_1407b3440_0 *a1, struct s_1407b3440_1 *a2)
{
    int32_t v1, v7;
    void *v2, *v3, *v11, *v14, *v20, *v27, *v44, *v79, *v85;
    uint64_t v4, v5, v10, v13, v16, v19, v23, v26, v37, v41, v46, v56, v57, v60, v61, v80, v81, v82, v83,
        v84, v89, v91;
    float v6, v12, v15, v17, v18, v21, v22, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38,
        v39, v40, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v62, v63, v64,
        v65, v66, v67, v69, v72, v86, v87, v88, v90, v92, v93, v94, v95, v96, v97;
    int64_t v8;
    uint32_t v9;
    uint128_t v68, v70, v71, v73, v75;
    double v74, v76, v77, v78, v98, v99;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;

    v1 = a1->f0x8_32;
    if (v1 <= 2) {
        return 0.0f;
    }
    v2 = (void *)a2->f0x60_64;
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)*(uint16_u *)v3 * 56 + (uint64_t)v2;
    v5 = *(uint64_u *)v4;
    v6 = *(float_u *)(v4 + 8);
    local_e0 = as_u32(v6);
    v7 = v1 - 1;
    local_e8 = v5;
    if (v7 < 2) {
        return 0.0f;
    }
    if (v7 < 5) {
        v8 = 1;
        v9 = 0;
    } else {
        v10 = ((uint64_t)((int64_t)v7 - 5) >> 2) + 1;
        v8 = (v10 << 2) + 1;
        v11 = v3 + 6;
        v12 = 0.0f;
        do {
            v13 = (uint64_t)*(uint16_u *)(v11 - 4) * 56 + (uint64_t)v2;
            v14 = (void *)(v13 + 8);
            v15 = v6 - *(float_u *)v14;
            v16 = *(uint64_u *)v13;
            v17 = as_f32((uint32_t)v5) - as_f32((uint32_t)v16);
            v18 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v16 >> 32));
            v19 = (uint64_t)*(uint16_u *)(v11 - 2) * 56 + (uint64_t)v2;
            v20 = (void *)(v19 + 8);
            v21 = *(float_u *)v20 - *(float_u *)v14;
            v22 = as_f32((uint32_t)*(uint64_u *)v19) - as_f32((uint32_t)v16);
            v23 = *(uint64_u *)v19;
            v24 = v22 * v15 - v21 * v17;
            v25 = as_f32((uint32_t)(*(uint64_u *)v19 >> 32)) - as_f32((uint32_t)(v16 >> 32));
            v26 = (uint64_t)*(uint16_u *)v11 * 56 + (uint64_t)v2;
            v27 = (void *)(v26 + 8);
            v28 = *(float_u *)v27 - *(float_u *)v20;
            v29 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v23 >> 32));
            v30 = as_f32((uint32_t)v5) - as_f32((uint32_t)v23);
            v31 = v25 * v17 - v22 * v18;
            v32 = v21 * v18 - v25 * v15;
            v33 = as_f32((uint32_t)*(uint64_u *)v26) - as_f32((uint32_t)v23);
            v34 = v6 - *(float_u *)v20;
            v35 = as_f32((uint32_t)(*(uint64_u *)v26 >> 32));
            v36 = v35 - as_f32((uint32_t)(v23 >> 32));
            v37 = (uint64_t)*(uint16_u *)(v11 + 2) * 56;
            v38 = v28 * v29 - v36 * v34;
            v39 = v6 - *(float_u *)v27;
            v40 = v36 * v30 - v33 * v29;
            v41 = v37 + (uint64_t)v2;
            v42 = as_f32((uint32_t)*(uint64_u *)v41);
            v43 = v33 * v34 - v28 * v30;
            v44 = (void *)(v41 + 8);
            v45 = *(float_u *)v44 - *(float_u *)v27;
            local_108 = insert128(((uint128_t)as_u32(v35) << 96) | (((uint128_t)as_u32(v35) << 64) | (((uint64_t)as_u32(v35) << 32) | as_u32(v35))), as_u32(v40), 0, 32);
            v46 = *(uint64_u *)v26;
            v47 = as_f32((uint32_t)v5) - as_f32((uint32_t)v46);
            v48 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v46 >> 32));
            v49 = v42 - as_f32((uint32_t)v46);
            v50 = as_f32((uint32_t)(*(uint64_u *)v41 >> 32));
            v51 = v50 - as_f32((uint32_t)(v46 >> 32));
            v52 = v45 * v48 - v51 * v39;
            v53 = v6 - *(float_u *)v44;
            v54 = v51 * v47 - v49 * v48;
            v55 = v49 * v39 - v45 * v47;
            v56 = (uint64_t)*(uint16_u *)(v11 + 4) * 56;
            local_100 = insert128(((uint128_t)as_u32(v50) << 96) | (((uint128_t)as_u32(v50) << 64) | (((uint64_t)as_u32(v50) << 32) | as_u32(v50))), as_u32(v54), 0, 32);
            v57 = *(uint64_u *)v41;
            v58 = as_f32((uint32_t)v5) - as_f32((uint32_t)v57);
            v59 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v57 >> 32));
            v60 = v56 + (uint64_t)v2;
            v61 = *(uint64_u *)v60;
            v62 = as_f32((uint32_t)v61) - as_f32((uint32_t)v57);
            v63 = *(float_u *)(v60 + 8) - *(float_u *)v44;
            v64 = as_f32((uint32_t)(v61 >> 32)) - as_f32((uint32_t)(v57 >> 32));
            v65 = v63 * v59 - v64 * v53;
            v66 = v63 * v58;
            v67 = v64 * v58 - v62 * v59;
            v68 = insert128(((uint128_t)(uint32_t)(v61 >> 32) << 96) | (((uint128_t)(uint32_t)(v61 >> 32) << 64) | (((uint64_t)(uint32_t)(v61 >> 32) << 32) | (uint32_t)(v61 >> 32))), as_u32(v67), 0, 32);
            v69 = v62 * v53 - v66;
            v70 = v_fconvert32to64x2((uint64_t)as_u32(v32 * v32 + v24 * v24 + v31 * v31));
            local_f8 = v68;
            if (0.0 > as_f64((uint64_t)v70)) {
                v71 = sqrt(v56, v37, v66, v68) /* likely */;
            } else {
                v71 = v_fsqrt64x2(v70);
            }
            v72 = as_f32((uint32_t)(insert128(v71, as_u32((float)as_f64((uint64_t)v71) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v73 = v_fconvert32to64x2((uint64_t)as_u32(v38 * v38 + v43 * v43 + v40 * v40));
            if (0.0 > as_f64((uint64_t)v73)) {
                v74 = as_f64((uint64_t)sqrt(v73) /* likely */);
            } else {
                v74 = as_f64((uint64_t)v_fsqrt64x2(v73));
            }
            v75 = v_fconvert32to64x2((uint64_t)as_u32(v52 * v52 + v55 * v55 + v54 * v54));
            if (0.0 > as_f64((uint64_t)v75)) {
                v76 = as_f64((uint64_t)sqrt(v75) /* likely */);
            } else {
                v76 = as_f64((uint64_t)v_fsqrt64x2(v75));
            }
            v77 = (double)(v69 * v69 + v65 * v65 + v67 * v67);
            if (0.0 > v77) {
                v78 = as_f64((uint64_t)sqrt(v77) /* likely */);
            } else {
                v78 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v77)));
            }
            v12 = v72 + v12 + as_f32(as_u32((float)v74 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v76 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v78 * 0.5f) & 0x7fffffff);
            v9 = as_u32(v12);
            v11 = v11 + 8;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v8 >= v7) {
            return as_f32(v9);
        }
    }
    v79 = v3 + (v8 << 1);
    v80 = *(uint16_u *)v79;
    v81 = v7 - v8;
    for (;;) {
        v79 = v79 + 2;
        v82 = (uint64_t)(uint16_t)v80 * 56;
        v80 = *(uint16_u *)v79;
        v83 = v82 + (uint64_t)v2;
        v84 = *(uint64_u *)v83;
        v85 = (void *)(v83 + 8);
        v86 = v6 - *(float_u *)v85;
        local_d8 = v84;
        v87 = as_f32((uint32_t)v5) - as_f32((uint32_t)v84);
        v88 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v84 >> 32));
        v89 = v80 * 56 + (uint64_t)v2;
        v90 = *(float_u *)(v89 + 8) - *(float_u *)v85;
        v91 = *(uint64_u *)v89;
        v92 = as_f32((uint32_t)v91) - as_f32((uint32_t)v84);
        v93 = as_f32((uint32_t)(*(uint64_u *)v89 >> 32)) - as_f32((uint32_t)(v84 >> 32));
        v94 = v92 * v86 - v90 * v87;
        v95 = v90 * v88 - v93 * v86;
        v96 = v93 * v87 - v92 * v88;
        v97 = v94 * v94 + v95 * v95 + v96 * v96;
        v98 = (double)v97;
        if (0.0 > v98) {
            v99 = as_f64((uint64_t)sqrt(v82, insert128((uint128_t)v91, as_u32(v97), 0, 32), v98, v86) /* likely */);
        } else {
            v99 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v98)));
        }
        v9 = as_u32(as_f32(v9) + as_f32(as_u32((float)v99 * 0.5f) & 0x7fffffff));
        if (v81 == 1) {
            return as_f32(v9);
        }
        v81 = v81 - 1;
    }
}
