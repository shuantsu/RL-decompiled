/* sub_1407e92a0 @ 0x1407e92a0
 * 1545 bytes, 32 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e932a sub_140324c10
 *   0x1407e933f memcpy (import)
 *   0x1407e94ad sqrt (import)
 *   0x1407e9578 sqrt (import)
 *   0x1407e9644 sqrt (import)
 *   0x1407e9715 sqrt (import)
 *   0x1407e9827 sqrt (import)
 *   0x1407e9850 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1407e92a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e92a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e92a0_0) == 120, "");

struct s_1407e92a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e92a0_32) == 104, "");

// 0x1407e92a0 sub_1407e92a0 (1545 bytes)
// likely: the result (heuristic)
float sub_1407e92a0(struct s_1407e92a0_0 *a1)
{
    uint64_t v1, v3, v8, v13, v15, v16, v19, v20, v21, v22, v27, v40, v41, v58, v59, v63, v76, v77, v81,
        v95, v96, v97, v98, v99, v104;
    void *v2, *v7, *v17, *v25, *v31, *v45, *v49, *v67, *v94, *v102;
    int32_t v4, v9, v14;
    struct s_1407e92a0_32 *v5;
    uint32_t v6;
    float v10, v11, v12, v18, v23, v24, v26, v28, v29, v30, v32, v33, v34, v35, v36, v37, v42, v43, v44,
        v46, v47, v48, v50, v51, v52, v53, v54, v55, v60, v61, v62, v64, v65, v66, v68, v69, v70, v71,
        v72, v73, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v93, v100, v101, v103, v105,
        v106, v107, v108, v109, v110, v111, v112, v113;
    uint128_t v38, v56, v74, v91, v92, v114, v115;
    double v39, v57, v75;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_e8 = 0;
    local_dc = 0;
    if ((void *)&local_e8 == a1) {
        v1 = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = a1->f0x8_32;
        if (v4 < 1) {
            v1 = 0;
            v2 = NULL;
            v3 = 0;
        } else {
            local_e0 = 0;
            local_dc = v4;
            v2 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            memcpy(v2, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
            v1 = a1->f0x8_32;
            v3 = v1;
        }
    }
    v5 = *(ptr_u *)a1->f0x70_64;
    if ((int32_t)v1 < 3) {
        v6 = 0;
    } else {
        v7 = (void *)v5->f0x60_64;
        v8 = (uint64_t)*(uint16_u *)v2 * 56 + (uint64_t)v7;
        *(uint64_u *)local_108 = *(uint64_u *)v8;
        local_100 = *(uint32_u *)(v8 + 8);
        v9 = v3 - 1;
        if (v9 < 2) {
            v6 = 0;
        } else {
            v10 = as_f32(local_100);
            v11 = *(float_u *)&local_108[4];
            v12 = *(float_u *)local_108;
            if (v9 - 1 < 4) {
                v13 = 1;
                v14 = 1;
                v6 = 0;
            } else {
                v15 = ((uint32_t)(v9 - 5) >> 2) + 1;
                v16 = (v15 << 2) + 1;
                shadow_0 = (uint32_t)v16;
                shadow_1 = v16;
                v17 = v2 + 6;
                v18 = 0.0f;
                do {
                    v19 = (uint64_t)*(uint16_u *)(v17 - 4) * 56;
                    v20 = v19 + (uint64_t)v7;
                    v21 = *(uint64_u *)v20;
                    v22 = (uint64_t)*(uint16_u *)(v17 - 2) * 56;
                    *(uint64_u *)local_108 = v21;
                    v23 = v12 - as_f32((uint32_t)v21);
                    v24 = v11 - *(float_u *)&local_108[4];
                    v25 = (void *)(v20 + 8);
                    v26 = v10 - *(float_u *)v25;
                    v27 = v22 + (uint64_t)v7;
                    v28 = as_f32((uint32_t)*(uint64_u *)v27) - as_f32((uint32_t)v21);
                    v29 = as_f32((uint32_t)(*(uint64_u *)v27 >> 32));
                    v30 = v29 - *(float_u *)&local_108[4];
                    v31 = (void *)(v27 + 8);
                    v32 = *(float_u *)v31 - *(float_u *)v25;
                    v33 = v30 * v23 - v28 * v24;
                    v34 = v28 * v26 - v32 * v23;
                    v35 = v32 * v24 - v30 * v26;
                    v36 = v33 * v33;
                    v37 = v35 * v35 + v34 * v34 + v36;
                    v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
                    if (0.0 > as_f64((uint64_t)v38)) {
                        v39 = as_f64((uint64_t)sqrt(v19, v38, insert128(((uint128_t)as_u32(v29) << 96) | (((uint128_t)as_u32(v29) << 64) | (((uint64_t)as_u32(v29) << 32) | as_u32(v29))), as_u32(v36), 0, 32), v37, v21) /* likely */);
                    } else {
                        v39 = as_f64((uint64_t)v_fsqrt64x2(v38));
                    }
                    v40 = *(uint64_u *)v27;
                    v41 = (uint64_t)*(uint16_u *)v17 * 56;
                    *(uint64_u *)local_108 = v40;
                    v42 = v12 - as_f32((uint32_t)v40);
                    v43 = v11 - *(float_u *)&local_108[4];
                    v44 = v10 - *(float_u *)v31;
                    v45 = v7 + v41;
                    v46 = as_f32((uint32_t)*(uint64_u *)v45) - as_f32((uint32_t)v40);
                    v47 = as_f32((uint32_t)(*(uint64_u *)v45 >> 32));
                    v48 = v47 - *(float_u *)&local_108[4];
                    v49 = v45 + 8;
                    v50 = *(float_u *)v49 - *(float_u *)v31;
                    v51 = v48 * v42 - v46 * v43;
                    v52 = v46 * v44 - v50 * v42;
                    v53 = v50 * v43 - v48 * v44;
                    v54 = v51 * v51;
                    v55 = v53 * v53 + v52 * v52 + v54;
                    v56 = v_fconvert32to64x2((uint64_t)as_u32(v55));
                    if (0.0 > as_f64((uint64_t)v56)) {
                        v57 = as_f64((uint64_t)sqrt(v56, v56, insert128(((uint128_t)as_u32(v47) << 96) | (((uint128_t)as_u32(v47) << 64) | (((uint64_t)as_u32(v47) << 32) | as_u32(v47))), as_u32(v54), 0, 32), v55, v40) /* likely */);
                    } else {
                        v57 = as_f64((uint64_t)v_fsqrt64x2(v56));
                    }
                    v58 = *(uint64_u *)v45;
                    v59 = (uint64_t)*(uint16_u *)(v17 + 2) * 56;
                    *(uint64_u *)local_108 = v58;
                    v60 = v12 - as_f32((uint32_t)v58);
                    v61 = v11 - *(float_u *)&local_108[4];
                    v62 = v10 - *(float_u *)v49;
                    v63 = v59 + (uint64_t)v7;
                    v64 = as_f32((uint32_t)*(uint64_u *)v63) - as_f32((uint32_t)v58);
                    v65 = as_f32((uint32_t)(*(uint64_u *)v63 >> 32));
                    v66 = v65 - *(float_u *)&local_108[4];
                    v67 = (void *)(v63 + 8);
                    v68 = *(float_u *)v67 - *(float_u *)v49;
                    v69 = v66 * v60 - v64 * v61;
                    v70 = v64 * v62 - v68 * v60;
                    v71 = v68 * v61 - v66 * v62;
                    v72 = v69 * v69;
                    v73 = v71 * v71 + v70 * v70 + v72;
                    v74 = v_fconvert32to64x2((uint64_t)as_u32(v73));
                    if (0.0 > as_f64((uint64_t)v74)) {
                        v75 = as_f64((uint64_t)sqrt(v74, v74, insert128(((uint128_t)as_u32(v65) << 96) | (((uint128_t)as_u32(v65) << 64) | (((uint64_t)as_u32(v65) << 32) | as_u32(v65))), as_u32(v72), 0, 32), v73, v58) /* likely */);
                    } else {
                        v75 = as_f64((uint64_t)v_fsqrt64x2(v74));
                    }
                    v76 = *(uint64_u *)v63;
                    v77 = (uint64_t)*(uint16_u *)(v17 + 4) * 56;
                    *(uint64_u *)local_108 = v76;
                    v78 = v12 - as_f32((uint32_t)v76);
                    v79 = v11 - *(float_u *)&local_108[4];
                    v80 = v10 - *(float_u *)v67;
                    v81 = v77 + (uint64_t)v7;
                    v82 = as_f32((uint32_t)*(uint64_u *)v81) - as_f32((uint32_t)v76);
                    v83 = as_f32((uint32_t)(*(uint64_u *)v81 >> 32));
                    v84 = v83 - *(float_u *)&local_108[4];
                    v85 = *(float_u *)(v81 + 8) - *(float_u *)v67;
                    v86 = v84 * v78 - v82 * v79;
                    v87 = v82 * v80 - v85 * v78;
                    v88 = v85 * v79 - v84 * v80;
                    v89 = v86 * v86;
                    v90 = v88 * v88 + v87 * v87 + v89;
                    v91 = v_fconvert32to64x2((uint64_t)as_u32(v90));
                    if (0.0 > as_f64((uint64_t)v91)) {
                        v92 = sqrt(v77, v91, insert128(((uint128_t)as_u32(v83) << 96) | (((uint128_t)as_u32(v83) << 64) | (((uint64_t)as_u32(v83) << 32) | as_u32(v83))), as_u32(v89), 0, 32), v90, v76) /* likely */;
                    } else {
                        v92 = v_fsqrt64x2(v91);
                    }
                    v93 = as_f32((uint32_t)((uint128_t)as_u32((float)as_f64((uint64_t)v92) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v18 = v93 + (as_f32(as_u32((float)v75 * 0.5f) & 0x7fffffff) + (v18 + as_f32(as_u32((float)v39 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v57 * 0.5f) & 0x7fffffff)));
                    v6 = as_u32(v18);
                    v17 = v17 + 8;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v14 = shadow_0;
                if (v14 >= v9) goto L_b29;
                v13 = shadow_1;
            }
            v94 = v2 + (v13 << 1);
            v95 = *(uint16_u *)v94;
            v96 = (uint32_t)(v9 - v14);
            do {
                v97 = (uint64_t)(uint16_t)v95 * 56;
                v98 = v97 + (uint64_t)v7;
                v99 = *(uint64_u *)v98;
                v94 = v94 + 2;
                v95 = *(uint16_u *)v94;
                *(uint64_u *)local_108 = v99;
                v100 = v12 - as_f32((uint32_t)v99);
                v101 = v11 - *(float_u *)&local_108[4];
                v102 = (void *)(v98 + 8);
                v103 = v10 - *(float_u *)v102;
                v104 = v95 * 56 + (uint64_t)v7;
                v105 = as_f32((uint32_t)*(uint64_u *)v104) - as_f32((uint32_t)v99);
                v106 = as_f32((uint32_t)(*(uint64_u *)v104 >> 32));
                v107 = v106 - *(float_u *)&local_108[4];
                v108 = *(float_u *)(v104 + 8) - *(float_u *)v102;
                v109 = v107 * v100 - v105 * v101;
                v110 = v105 * v103 - v108 * v100;
                v111 = v108 * v101 - v107 * v103;
                v112 = v109 * v109;
                v113 = v111 * v111 + v110 * v110 + v112;
                v114 = v_fconvert32to64x2((uint64_t)as_u32(v113));
                if (0.0 > as_f64((uint64_t)v114)) {
                    v115 = sqrt(v97, v114, insert128(((uint128_t)as_u32(v106) << 96) | (((uint128_t)as_u32(v106) << 64) | (((uint64_t)as_u32(v106) << 32) | as_u32(v106))), as_u32(v112), 0, 32), v113, v99) /* likely */;
                } else {
                    v115 = v_fsqrt64x2(v114);
                }
                v6 = as_u32(as_f32(v6) + as_f32((uint32_t)(insert128(v115, as_u32((float)as_f64((uint64_t)v115) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v96 = v96 - 1;
            } while (v96 != 0);
        }
    }
L_b29:
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return as_f32(v6);
}
