/* sub_1408fd990 @ 0x1408fd990
 * 1941 bytes, 116 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408fddff sub_140847680
 *   0x1408fde5e sub_140847680
 *   0x1408fdf3e sub_140847680
 *   0x1408fdf8e sub_140847680
 *   0x1408fe06e sub_140847680
 *   0x1408fe0be sub_140847680
 * structure: 57 ifs, 0 switches, 17 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408fd990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408fd990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd990_1) == 204, "");

struct s_1408fd990_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd990_2) == 12, "");

struct s_1408fd990_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd990_0) == 28, "");

struct s_1408fd990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd990_32) == 204, "");

// 0x1408fd990 sub_1408fd990 (1941 bytes)
// likely: that there is no result (heuristic)
void sub_1408fd990(struct s_1408fd990_0 *a1, struct s_1408fd990_1 *a2, struct s_1408fd990_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v19, v24, v25, v37, v42, v43, v56, v60, v61, v70, v72, v79, v82, v84, v86, v88,
        v91, v93, v96, v98;
    int64_t v2, v20, v38, v57;
    int32_t v3, v4, v11, v12, v15, v16, v18, v21, v22, v29, v30, v33, v34, v36, v39, v40, v47, v48, v51,
        v52, v54, v58, v67, v68, v75, v77, v78, v101, v102;
    void *v5, *v8, *v9, *v10, *v14, *v23, *v26, *v27, *v28, *v32, *v41, *v44, *v45, *v46, *v50, *v59,
        *v62, *v63, *v64, *v65, *v73, *v76, *v80, *v81, *v85, *v89, *v90, *v94, *v95, *v99, *v100;
    float v13, v17, v31, v35, v49, v53;
    uint32_t v55, v74;
    struct s_1408fd990_32 *v66;
    uint8_t v69;
    uint16_t v71, v83, v87, v92, v97;
    uint32_t local_88;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_3 = 0;
    if (a4 != 4) {
        if (a4 != 1) {
            if (a4 != 2) {
                if (a4 != 3 || (int32_t)a2->f0x8_32 < 1) {
                    return;
                }
                v1 = 0;
                v2 = 0;
                v3 = 0;
                v4 = 0;
                do {
                    v5 = (void *)a2->f0x10_64;
                    v6 = a2->f0x0_64 + v1;
                    v7 = *(uint16_u *)(v6 + 2);
                    if (a7 != 0 && v2 >= 1) {
                        if (*(uint16_u *)(v6 - 16) != *(uint16_u *)v6) {
                            v3 = 0;
                        } else {
                            v8 = v5 + (uint64_t)*(uint16_u *)(v6 - 14) * 72;
                            v3 = v3 + (*(uint32_u *)(v8 + 60) + *(uint32_u *)(v8 + 56));
                        }
                        shadow_3 = v3;
                    }
                    v9 = v5 + v7 * 72;
                    v10 = v9 + 56;
                    if (v3 < *(int32_u *)v10) {
                        v11 = v3;
                        do {
                            local_88 = a1->f0x10_32;
                            sub_140847680(&local_88, local_68);
                            v12 = v11 + 1;
                            v13 = (as_f32(local_5c) + 1.0f) * 0.5f;
                            a1->f0x14_f32 = v13;
                            a1->f0x18_f32 = v13;
                            a1 = (void *)a1 + 28;
                            v11 = v12;
                        } while (v11 < *(int32_u *)v10);
                        v3 = shadow_3;
                        a2 = (struct s_1408fd990_1 *)shadow_1;
                    }
                    v14 = v9 + 60;
                    if (v3 >= *(int32_u *)v14) goto continue_b113;
                    v15 = v3;
                    do {
                        local_88 = a1->f0x10_32;
                        sub_140847680(&local_88, local_78);
                        v16 = v15 + 1;
                        v17 = (as_f32(local_6c) + 1.0f) * 0.5f;
                        a1->f0x14_f32 = v17;
                        a1->f0x18_f32 = v17;
                        a1 = (void *)a1 + 28;
                        v15 = v16;
                    } while (v15 < *(int32_u *)v14);
                    a2 = (struct s_1408fd990_1 *)shadow_1;
                    v3 = shadow_3;
                continue_b113:
                    v18 = v4 + 1;
                    v1 = v1 + 16;
                    v2 = v2 + 1;
                    v4 = v18;
                } while (v4 < (int32_t)a2->f0x8_32);
            } else {
                if ((int32_t)a2->f0x8_32 < 1) {
                    return;
                }
                v19 = 0;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = (void *)a2->f0x10_64;
                    v24 = v19 + a2->f0x0_64;
                    v25 = *(uint16_u *)(v24 + 2);
                    if (v20 >= 1) {
                        if (*(uint16_u *)(v24 - 16) != *(uint16_u *)v24) {
                            v21 = 0;
                        } else {
                            v26 = v23 + (uint64_t)*(uint16_u *)(v24 - 14) * 72;
                            v21 = v21 + (*(uint32_u *)(v26 + 60) + *(uint32_u *)(v26 + 56));
                        }
                        shadow_3 = v21;
                    }
                    v27 = v23 + v25 * 72;
                    v28 = v27 + 56;
                    if (v21 < *(int32_u *)v28) {
                        v29 = v21;
                        do {
                            local_88 = a1->f0x10_32;
                            sub_140847680(&local_88, local_68);
                            v30 = v29 + 1;
                            v31 = (as_f32(local_60) + 1.0f) * 0.5f;
                            a1->f0x14_f32 = v31;
                            a1->f0x18_f32 = v31;
                            a1 = (void *)a1 + 28;
                            v29 = v30;
                        } while (v29 < *(int32_u *)v28);
                        v21 = shadow_3;
                        a2 = (struct s_1408fd990_1 *)shadow_1;
                    }
                    v32 = v27 + 60;
                    if (v21 >= *(int32_u *)v32) goto continue_b94;
                    v33 = v21;
                    do {
                        local_88 = a1->f0x10_32;
                        sub_140847680(&local_88, local_78);
                        v34 = v33 + 1;
                        v35 = (as_f32(local_70) + 1.0f) * 0.5f;
                        a1->f0x14_f32 = v35;
                        a1->f0x18_f32 = v35;
                        a1 = (void *)a1 + 28;
                        v33 = v34;
                    } while (v33 < *(int32_u *)v32);
                    a2 = (struct s_1408fd990_1 *)shadow_1;
                    v21 = shadow_3;
                continue_b94:
                    v36 = v22 + 1;
                    v19 = v19 + 16;
                    v20 = v20 + 1;
                    v22 = v36;
                } while (v22 < (int32_t)a2->f0x8_32);
            }
        } else {
            if ((int32_t)a2->f0x8_32 < 1) {
                return;
            }
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            do {
                v41 = (void *)a2->f0x10_64;
                v42 = v37 + a2->f0x0_64;
                v43 = *(uint16_u *)(v42 + 2);
                if (a7 != 0 && v38 >= 1) {
                    if (*(uint16_u *)(v42 - 16) != *(uint16_u *)v42) {
                        v39 = 0;
                    } else {
                        v44 = v41 + (uint64_t)*(uint16_u *)(v42 - 14) * 72;
                        v39 = v39 + (*(uint32_u *)(v44 + 60) + *(uint32_u *)(v44 + 56));
                    }
                    shadow_3 = v39;
                }
                v45 = v41 + v43 * 72;
                v46 = v45 + 56;
                if (v39 < *(int32_u *)v46) {
                    v47 = v39;
                    do {
                        local_88 = a1->f0xc_32;
                        sub_140847680(&local_88, local_68);
                        v48 = v47 + 1;
                        v49 = (*(float_u *)&local_68[4] + 1.0f) * 0.5f;
                        a1->f0x14_f32 = (*(float_u *)local_68 + 1.0f) * 0.5f;
                        a1->f0x18_f32 = v49;
                        a1 = (void *)a1 + 28;
                        v47 = v48;
                    } while (v47 < *(int32_u *)v46);
                    v39 = shadow_3;
                    a2 = (struct s_1408fd990_1 *)shadow_1;
                }
                v50 = v45 + 60;
                if (v39 >= *(int32_u *)v50) goto continue_b76;
                v51 = v39;
                do {
                    local_88 = a1->f0xc_32;
                    sub_140847680(&local_88, local_78);
                    v52 = v51 + 1;
                    v53 = (*(float_u *)&local_78[4] + 1.0f) * 0.5f;
                    a1->f0x14_f32 = (*(float_u *)local_78 + 1.0f) * 0.5f;
                    a1->f0x18_f32 = v53;
                    a1 = (void *)a1 + 28;
                    v51 = v52;
                } while (v51 < *(int32_u *)v50);
                a2 = (struct s_1408fd990_1 *)shadow_1;
                v39 = shadow_3;
            continue_b76:
                v54 = v40 + 1;
                v37 = v37 + 16;
                v38 = v38 + 1;
                v40 = v54;
            } while (v40 < (int32_t)a2->f0x8_32);
        }
    } else {
        local_88 = 0;
        if ((int32_t)a2->f0x8_32 < 1) {
            return;
        }
        v55 = a5;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)local_68 = 0;
        v56 = 0;
        v57 = 0;
        v58 = 0;
        do {
            v59 = (void *)a2->f0x10_64;
            v60 = v56 + a2->f0x0_64;
            v61 = *(uint16_u *)(v60 + 2);
            if (a7 != 0 && v57 >= 1) {
                if (*(uint16_u *)(v60 - 16) != *(uint16_u *)v60) {
                    v58 = 0;
                } else {
                    v62 = v59 + (uint64_t)*(uint16_u *)(v60 - 14) * 72;
                    v58 = v58 + (*(uint32_u *)(v62 + 60) + *(uint32_u *)(v62 + 56));
                }
                shadow_3 = v58;
            }
            v63 = v59 + v61 * 72;
            v64 = *(ptr_u *)(v63 + 40);
            v65 = v63 + 56;
            if (v58 < *(int32_u *)v65) {
                v66 = (struct s_1408fd990_32 *)shadow_1;
                v67 = v58;
                do {
                    v68 = *(uint32_u *)v63 + v67;
                    if (v55 == 0) {
                        v69 = *(uint8_t *)(v68 * v66->f0xc8_32 + v66->f0xc0_64 + 8);
                    } else {
                        v69 = *(uint8_t *)(*(uint64_u *)a6 + ((int64_t)v68 << 3) + 4);
                    }
                    v70 = a3->f0x0_64;
                    v71 = *(uint16_u *)(v64 + ((uint64_t)v69 << 1));
                    v72 = v70 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
                    v73 = (void *)v70;
                    while ((uint64_t)v73 < v72) {
                        if (*(uint32_u *)v73 != v71) goto continue_1408fdab8;
                        if ((uint32_t)(((uint64_t)v73 - v70) >> 2) == -1) break;
                        v74 = 0x3f800000;
                        goto continue_b19;
                    continue_1408fdab8:
                        v73 = v73 + 4;
                    }
                    v74 = 0;
                continue_b19:
                    a1->f0x14_32 = v74;
                    v75 = v67 + 1;
                    a1->f0x18_32 = v74;
                    a1 = (void *)a1 + 28;
                    v67 = v75;
                } while (v67 < *(int32_u *)v65);
                v58 = shadow_3;
                a2 = (struct s_1408fd990_1 *)shadow_1;
                v56 = *(uint64_u *)local_78;
            }
            v76 = v63 + 60;
            if (v58 < *(int32_u *)v76) {
                v77 = v58;
                do {
                    v78 = *(uint32_u *)v65 + *(uint32_u *)v63 + v77;
                    v79 = v78 * a2->f0xc8_32 + a2->f0xc0_64;
                    a1->f0x14_64 = 0;
                    if (v55 == 0) {
                        v80 = (void *)(v79 + 8);
                        v81 = (void *)(v79 + 12);
                    } else {
                        v81 = (void *)(*(uint64_u *)a6 + ((int64_t)v78 << 3));
                        v80 = v81 + 4;
                    }
                    v82 = a3->f0x0_64;
                    v83 = *(uint16_u *)(v64 + ((uint64_t)*(uint8_t *)v80 << 1));
                    v84 = v82 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
                    if (v82 < v84) {
                        v85 = (void *)v82;
                        while (*(uint32_u *)v85 != v83) {
                            v85 = v85 + 4;
                            if ((uint64_t)v85 >= v84) goto L_b34;
                        }
                        if ((uint32_t)(((uint64_t)v85 - v82) >> 2) != -1) {
                            a1->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v81)) * 0.003921569f + 0.0f;
                            a1->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v81)) * 0.003921569f + 0.0f;
                        }
                    }
                L_b34:
                    v86 = a3->f0x0_64;
                    v87 = *(uint16_u *)(v64 + ((uint64_t)*(uint8_t *)(v80 + 1) << 1));
                    v88 = v86 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
                    if (v86 < v88) {
                        v89 = (void *)v86;
                        while (*(uint32_u *)v89 != v87) {
                            v89 = v89 + 4;
                            if ((uint64_t)v89 >= v88) goto L_b41;
                        }
                        if ((uint32_t)(((uint64_t)v89 - v86) >> 2) != -1) {
                            v90 = v81 + 1;
                            a1->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v90)) * 0.003921569f + a1->f0x14_f32;
                            a1->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v90)) * 0.003921569f + a1->f0x18_f32;
                        }
                    }
                L_b41:
                    v91 = a3->f0x0_64;
                    v92 = *(uint16_u *)(v64 + ((uint64_t)*(uint8_t *)(v80 + 2) << 1));
                    v93 = v91 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
                    if (v91 < v93) {
                        v94 = (void *)v91;
                        while (*(uint32_u *)v94 != v92) {
                            v94 = v94 + 4;
                            if ((uint64_t)v94 >= v93) goto L_b48;
                        }
                        if ((uint32_t)(((uint64_t)v94 - v91) >> 2) != -1) {
                            v95 = v81 + 2;
                            a1->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v95)) * 0.003921569f + a1->f0x14_f32;
                            a1->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v95)) * 0.003921569f + a1->f0x18_f32;
                        }
                    }
                L_b48:
                    v96 = a3->f0x0_64;
                    v97 = *(uint16_u *)(v64 + ((uint64_t)*(uint8_t *)(v80 + 3) << 1));
                    v98 = v96 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
                    if (v96 >= v98) goto continue_b55;
                    v99 = (void *)v96;
                    while (*(uint32_u *)v99 != v97) {
                        v99 = v99 + 4;
                        if ((uint64_t)v99 >= v98) goto continue_b55;
                    }
                    if ((uint32_t)(((uint64_t)v99 - v96) >> 2) != -1) {
                        v100 = v81 + 3;
                        a1->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v100)) * 0.003921569f + a1->f0x14_f32;
                        a1->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v100)) * 0.003921569f + a1->f0x18_f32;
                    }
                continue_b55:
                    a2 = (struct s_1408fd990_1 *)shadow_1;
                    v101 = v77 + 1;
                    a1 = (void *)a1 + 28;
                    v77 = v101;
                } while (v77 < *(int32_u *)v76);
                v56 = *(uint64_u *)local_78;
                v58 = shadow_3;
            }
            v56 = v56 + 16;
            v102 = local_88 + 1;
            v57 = *(uint64_u *)local_68 + 1;
            local_88 = v102;
            *(uint64_u *)local_68 = v57;
            *(uint64_u *)local_78 = v56;
        } while (v102 < (int32_t)a2->f0x8_32);
    }
    return;
}
