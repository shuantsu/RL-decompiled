/* sub_141726c70 @ 0x141726c70
 * 1939 bytes, 62 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141726d2c sub_1417257b0
 *   0x141726d42 sub_141722ab0
 *   0x141726d55 free (import)
 *   0x141726d80 realloc (import)
 *   0x141726dc5 sub_141726360
 * structure: 40 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141726c70(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x1d0_64, f0x1d8_64, f0x1e0_64, f0x26c_32, f0x274_32, f0x278_32, f0x290_32 */

// 0x141726c70 sub_141726c70 (1939 bytes)
// likely: the result (heuristic)
uint64_t sub_141726c70(struct ExtensionScreenSpaceSurface *a1)
{
    void *rax; // = rax at entry
    uint32_t v1, v4, v6, v9, v19, v20, v59, v60;
    bool v2, v18;
    int64_t v3, v5, v13, v16;
    void *v7, *v33, *v36, *v40, *v43, *v45, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v56, *v57,
        *v58, *v71, *v77, *v83;
    uint64_t v8, v10, v11, v12, v14, v15, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v34, v35, v37, v38, v39, v41, v42, v44, v46, v54, v61, v62, v63, v65, v68, v70, v74, v76,
        v80, v82, v86, v87, v88, v89, v91, v94;
    float v64, v66, v67, v69, v72, v73, v75, v78, v79, v81, v84, v85, v90, v92, v93;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x290_32;
    v2 = v1 == 0;
    if (v2) {
        return (uint64_t)rax;
    }
    v3 = a1->f0x10_64 - a1->f0x8_64;
    v4 = (uint32_t)((a1->f0x40_64 - a1->f0x38_64) >> 2) / 3;
    shadow_0 = v4;
    v5 = v3 / 12;
    if ((uint32_t)((a1->f0x1d8_64 - a1->f0x1d0_64) >> 2) == (uint32_t)v5) {
        v6 = v4;
    } else {
        v7 = (void *)a1->f0x1d8_64;
        v8 = a1->f0x1d0_64;
        *(uint32_u *)shadow_1 = 0;
        v9 = (uint32_t)(((uint64_t)v7 - v8) >> 2);
        if ((uint32_t)v5 <= v9) {
            if ((uint32_t)v5 < v9) {
                sub_141722ab0((void *)a1 + 464, v8 + ((uint64_t)(uint32_t)v5 << 2), v7);
            }
        } else {
            sub_1417257b0((void *)a1 + 464, v7, (uint32_t)v5 - v9, shadow_1);
        }
        v10 = a1->f0x1d0_64;
        if (v10 == a1->f0x1d8_64) {
            if (v10 != 0) {
                free(v10) /* likely */;
            }
            a1->f0x1d0_64 = 0;
            a1->f0x1d8_64 = 0;
            a1->f0x1e0_64 = 0;
        }
        v11 = a1->f0x1d8_64;
        if (a1->f0x1e0_64 > v11) {
            v12 = a1->f0x1d0_64;
            v13 = v11 - v12;
            v14 = realloc(v12, (uint64_t)(uint32_t)((uint64_t)v13 >> 2) << 2) /* likely */;
            a1->f0x1d0_64 = v14;
            v15 = v14 + (v13 >> 2 << 2);
            a1->f0x1d8_64 = v15;
            a1->f0x1e0_64 = v15;
        }
        v6 = shadow_0;
    }
    v16 = a1->f0x28_64 - a1->f0x20_64;
    if ((uint32_t)(v16 / 12) == (uint32_t)v5) {
        rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v16, 0x2aaaaaaaaaaaaaab) >> 1) >> 63);
    } else {
        rax = (void *)sub_141726360((void *)a1 + 32, (uint32_t)v5, local_48);
    }
    if (v2) {
        return (uint64_t)rax;
    }
    *(uint64_u *)shadow_1 = v1;
    v17 = v1;
    do {
        v18 = (uint32_t)v5 < 4;
        if (v18) {
            v19 = 0;
        } else {
            v20 = ((uint32_t)(v5 - 4) >> 2) + 1;
            v21 = 0;
            v22 = 0;
            v23 = v20;
            do {
                v21 = v21 + 48;
                v22 = v22 + 16;
                *(uint32_u *)(v22 + a1->f0x1d0_64 - 16) = 0;
                v24 = v21 + a1->f0x20_64;
                *(uint64_u *)(v24 - 44) = 0;
                *(uint32_u *)(v24 - 48) = 0;
                *(uint32_u *)(v22 + a1->f0x1d0_64 - 12) = 0;
                v25 = v21 + a1->f0x20_64;
                *(uint64_u *)(v25 - 32) = 0;
                *(uint32_u *)(v25 - 36) = 0;
                *(uint32_u *)(a1->f0x1d0_64 + v22 - 8) = 0;
                v26 = a1->f0x20_64 + v21;
                *(uint64_u *)(v26 - 20) = 0;
                *(uint32_u *)(v26 - 24) = 0;
                *(uint32_u *)(v22 + a1->f0x1d0_64 - 4) = 0;
                rax = (void *)a1->f0x20_64;
                v27 = v21 + (uint64_t)rax;
                *(uint64_u *)(v27 - 8) = 0;
                *(uint32_u *)(v27 - 12) = 0;
                v23 = v23 - 1;
            } while (v23 != 0);
            v19 = v20 << 2;
        }
        if (v19 < (uint32_t)v5) {
            v28 = v19;
            v29 = v28 * 12;
            v30 = v28 << 2;
            v31 = (uint32_t)v5 - v19;
            do {
                v29 = v29 + 12;
                v30 = v30 + 4;
                *(uint32_u *)(v30 + a1->f0x1d0_64 - 4) = 0;
                rax = (void *)a1->f0x20_64;
                v32 = v29 + (uint64_t)rax;
                *(uint64_u *)(v32 - 8) = 0;
                *(uint32_u *)(v32 - 12) = 0;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
        v33 = (void *)a1->f0x38_64;
        if (v6 == 0) {
            v34 = v17;
        } else {
            v35 = v6;
            do {
                v36 = (void *)a1->f0x20_64;
                v37 = *(uint32_u *)v33;
                v38 = *(uint32_u *)(v33 + 4);
                v39 = *(uint32_u *)(v33 + 8);
                v40 = (void *)a1->f0x8_64;
                v41 = a1->f0x1d0_64 + (v37 << 2);
                *(uint32_u *)v41 = *(uint32_u *)v41 + 2;
                v42 = a1->f0x1d0_64 + (v38 << 2);
                *(uint32_u *)v42 = *(uint32_u *)v42 + 2;
                rax = (void *)a1->f0x1d0_64;
                v43 = rax + (v39 << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 + 2;
                v44 = v38 * 12;
                v45 = v40 + v44;
                v46 = v37 * 12;
                v47 = v36 + v46;
                *(float_u *)v47 = *(float_u *)v45 + *(float_u *)v47;
                v48 = v40 + v46;
                v49 = v36 + v44;
                *(float_u *)v49 = *(float_u *)v48 + *(float_u *)v49;
                v50 = v47 + 4;
                v51 = v45 + 4;
                *(float_u *)v50 = *(float_u *)v50 + *(float_u *)v51;
                v52 = v48 + 4;
                v53 = v49 + 4;
                *(float_u *)v53 = *(float_u *)v52 + *(float_u *)v53;
                v54 = v39 * 12;
                v55 = v40 + v54;
                *(float_u *)v49 = *(float_u *)v55 + *(float_u *)v49;
                v56 = v36 + v54;
                *(float_u *)v56 = *(float_u *)v45 + *(float_u *)v56;
                v57 = v55 + 4;
                *(float_u *)v53 = *(float_u *)v53 + *(float_u *)v57;
                v58 = v56 + 4;
                *(float_u *)v58 = *(float_u *)v51 + *(float_u *)v58;
                *(float_u *)v56 = *(float_u *)v48 + *(float_u *)v56;
                *(float_u *)v47 = *(float_u *)v55 + *(float_u *)v47;
                *(float_u *)v58 = *(float_u *)v52 + *(float_u *)v58;
                *(float_u *)v50 = *(float_u *)v50 + *(float_u *)v57;
                v33 = v33 + 12;
                v35 = v35 - 1;
            } while (v35 != 0);
            v34 = *(uint64_u *)shadow_1;
            v6 = shadow_0;
        }
        if (v18) {
            v59 = 0;
        } else {
            v60 = ((uint32_t)(v5 - 4) >> 2) + 1;
            v61 = 0;
            v62 = 0;
            v63 = v60;
            rax = (void *)(uint64_t)v60;
            do {
                v64 = a1->f0x26c_f32;
                v65 = a1->f0x8_64 + v61;
                v66 = *(float_u *)v65;
                if (v66 >= v64) {
                    if (!(v66 > a1->f0x274_f32 - v64)) {
                        v67 = *(float_u *)(v65 + 4);
                        if (v67 >= v64) {
                            if (!(v67 > a1->f0x278_f32 - v64)) {
                                *(float_u *)v65 = (*(float_u *)(a1->f0x20_64 + v61) + *(float_u *)v65) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(a1->f0x1d0_64 + v62) + 1)));
                                rax = (void *)a1->f0x1d0_64;
                                v68 = a1->f0x8_64 + v61 + 4;
                                *(float_u *)v68 = (*(float_u *)(a1->f0x20_64 + v61 + 4) + *(float_u *)v68) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(rax + v62) + 1)));
                            }
                        }
                    }
                }
                v69 = a1->f0x26c_f32;
                v70 = a1->f0x8_64 + v61;
                v71 = (void *)(v70 + 12);
                v72 = *(float_u *)v71;
                if (v72 >= v69) {
                    if (!(v72 > a1->f0x274_f32 - v69)) {
                        v73 = *(float_u *)(v70 + 16);
                        if (v73 >= v69) {
                            if (!(v73 > a1->f0x278_f32 - v69)) {
                                *(float_u *)v71 = (*(float_u *)(a1->f0x20_64 + v61 + 12) + *(float_u *)v71) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(a1->f0x1d0_64 + v62 + 4) + 1)));
                                rax = (void *)a1->f0x1d0_64;
                                v74 = a1->f0x8_64 + v61 + 16;
                                *(float_u *)v74 = (*(float_u *)(a1->f0x20_64 + v61 + 16) + *(float_u *)v74) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(rax + v62 + 4) + 1)));
                            }
                        }
                    }
                }
                v75 = a1->f0x26c_f32;
                v76 = v61 + a1->f0x8_64;
                v77 = (void *)(v76 + 24);
                v78 = *(float_u *)v77;
                if (v78 >= v75) {
                    if (!(v78 > a1->f0x274_f32 - v75)) {
                        v79 = *(float_u *)(v76 + 28);
                        if (v79 >= v75) {
                            if (!(v79 > a1->f0x278_f32 - v75)) {
                                *(float_u *)v77 = (*(float_u *)(a1->f0x20_64 + v61 + 24) + *(float_u *)v77) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(v62 + a1->f0x1d0_64 + 8) + 1)));
                                rax = (void *)a1->f0x1d0_64;
                                v80 = a1->f0x8_64 + v61 + 28;
                                *(float_u *)v80 = (*(float_u *)(a1->f0x20_64 + v61 + 28) + *(float_u *)v80) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(rax + v62 + 8) + 1)));
                            }
                        }
                    }
                }
                v81 = a1->f0x26c_f32;
                v82 = v61 + a1->f0x8_64;
                v83 = (void *)(v82 + 36);
                v84 = *(float_u *)v83;
                if (!(v84 >= v81)) goto continue_b49;
                if (v84 > a1->f0x274_f32 - v81) goto continue_b49;
                v85 = *(float_u *)(v82 + 40);
                if (!(v85 >= v81)) goto continue_b49;
                if (!(v85 > a1->f0x278_f32 - v81)) {
                    *(float_u *)v83 = (*(float_u *)(a1->f0x20_64 + v61 + 36) + *(float_u *)v83) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(v62 + a1->f0x1d0_64 + 12) + 1)));
                    rax = (void *)a1->f0x1d0_64;
                    v86 = a1->f0x8_64 + v61 + 40;
                    *(float_u *)v86 = (*(float_u *)(a1->f0x20_64 + v61 + 40) + *(float_u *)v86) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(rax + v62 + 12) + 1)));
                }
            continue_b49:
                v61 = v61 + 48;
                v62 = v62 + 16;
                v63 = v63 - 1;
            } while (v63 != 0);
            v59 = v60 << 2;
        }
        if (v59 >= (uint32_t)v5) goto continue_b58;
        rax = (void *)(uint64_t)v59;
        v87 = (uint64_t)rax * 12;
        v88 = (uint64_t)rax << 2;
        v89 = (uint32_t)v5 - v59;
        do {
            v90 = a1->f0x26c_f32;
            v91 = v87 + a1->f0x8_64;
            v92 = *(float_u *)v91;
            if (!(v92 >= v90)) goto continue_b57;
            if (v92 > a1->f0x274_f32 - v90) goto continue_b57;
            v93 = *(float_u *)(v91 + 4);
            if (!(v93 >= v90)) goto continue_b57;
            if (!(v93 > a1->f0x278_f32 - v90)) {
                *(float_u *)v91 = (*(float_u *)(v87 + a1->f0x20_64) + *(float_u *)v91) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(v88 + a1->f0x1d0_64) + 1)));
                rax = (void *)a1->f0x1d0_64;
                v94 = v87 + a1->f0x8_64 + 4;
                *(float_u *)v94 = (*(float_u *)(v87 + a1->f0x20_64 + 4) + *(float_u *)v94) / as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(rax + v88) + 1)));
            }
        continue_b57:
            v87 = v87 + 12;
            v88 = v88 + 4;
            v89 = v89 - 1;
        } while (v89 != 0);
    continue_b58:
        v17 = v34 - 1;
        *(uint64_u *)shadow_1 = v17;
    } while (v34 != 1);
    return (uint64_t)rax;
}
