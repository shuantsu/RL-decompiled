/* class_141f1be88::vf5 @ 0x1410129a0
 * name: class_141f1be88::vf5 (vtable); C name class_141f1be88__vf5
 * 2364 bytes, 128 blocks, 596 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141012c31 sub_140faea00
 * structure: 66 ifs, 0 switches, 13 loops, 14 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142390038 g_142390038 read 4
 *   0x14239003c g_14239003c read 4
 *   0x142390040 g_142390040 read 4
 *   0x142390044 g_142390044 read 4
 *   0x142390048 g_142390048 read 4
 *   0x14239004c g_14239004c read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1be88 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1be88 vtable_141f1be88 [code]
 * interface:
 *   signature: f32@xmm0 class_141f1be88__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1be88; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x80_64, f0x88_64 */

struct s_1410129a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410129a0_2) == 208, "");

struct s_1410129a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410129a0_1) == 48, "");

// 0x1410129a0 class_141f1be88__vf5 (2364 bytes)
// likely: the result (heuristic)
float class_141f1be88__vf5(struct class_141f1be88 *this, struct s_1410129a0_1 *a2, struct s_1410129a0_2 *a3)
{
    void *v1, *v13, *v25, *v36, *v42, *v54, *v66, *v80, *v91, *v103;
    bool v2, v14, v26;
    uint8_t v3, v10, v15, v22, v28, v33, v44, v56, v68, v81, v92, v104;
    uint64_t v4, v6, v9, v11, v16, v18, v21, v23, v27, v29, v32, v34, v37, v38, v39, v45, v47, v50, v57,
        v59, v62, v69, v71, v74, v82, v84, v87, v93, v95, v98, v105, v107, v110;
    uint32_t v5, v7, v8, v12, v17, v19, v20, v24, v30, v31, v35, v46, v58, v70, v79, v83, v94, v106;
    int32_t v40, v41;
    float v43, v48, v49, v55, v60, v61, v67, v72, v73, v78, v85, v86, v96, v97, v100, v101, v102, v108,
        v109, v112, v113, v114, v115, v116;
    uint128_t v51, v63, v75, v88, v99, v111;
    double v52, v53, v64, v65, v76, v77, v89, v90;
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x80_64;
    shadow_0 = *(uint32_u *)&g_142390038;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        do {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == 10) {
                v6 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
                v7 = *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)&shadow_0);
                shadow_1 = *(uint32_u *)&g_14239003c;
                shadow_0 = v7;
                goto L_141012a2d;
            }
            v4 = v5;
        } while (v5 < v3);
    }
    v8 = shadow_0;
    shadow_1 = *(uint32_u *)&g_14239003c;
    shadow_0 = v8;
    if (v2) {
        v9 = 0;
        goto L_b9;
    }
L_141012a2d:
    v10 = *(uint8_t *)v1;
    v11 = 0;
    for (;;) {
        v12 = v11 + 1;
        if (*(uint8_t *)(v1 + v12) == 11) break;
        if (v12 >= v10) {
            v9 = 0;
            goto L_b9;
        }
        v11 = v12;
    }
    v9 = (((uint64_t)v10 + 4) & 0xfffffffc) + (uint64_t)v1 + (v11 << 2);
L_b9:
    shadow_1 = *(uint32_u *)(v9 != 0 ? v9 : (uint64_t)&shadow_1);
    a2->f0x20_32 = shadow_1;
    v13 = (void *)this->f0x80_64;
    shadow_1 = *(uint32_u *)&g_142390040;
    v14 = v13 == NULL;
    if (!v14) {
        v15 = *(uint8_t *)v13;
        v16 = 0;
        do {
            v17 = v16 + 1;
            if (*(uint8_t *)(v13 + v17) == 12) {
                v18 = (((uint64_t)v15 + 4) & 0xfffffffc) + (uint64_t)v13 + (v16 << 2);
                v19 = *(uint32_u *)(v18 != 0 ? v18 : (uint64_t)&shadow_1);
                shadow_2 = *(uint32_u *)&g_142390044;
                shadow_1 = v19;
                goto L_141012ac2;
            }
            v16 = v17;
        } while (v17 < v15);
    }
    v20 = shadow_1;
    shadow_2 = *(uint32_u *)&g_142390044;
    shadow_1 = v20;
    if (v14) {
        v21 = 0;
        goto L_b18;
    }
L_141012ac2:
    v22 = *(uint8_t *)v13;
    v23 = 0;
    for (;;) {
        v24 = v23 + 1;
        if (*(uint8_t *)(v13 + v24) == 13) break;
        if (v24 >= v22) {
            v21 = 0;
            goto L_b18;
        }
        v23 = v24;
    }
    v21 = (((uint64_t)v22 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v23 << 2) + this->f0x80_64;
L_b18:
    shadow_2 = *(uint32_u *)(v21 != 0 ? v21 : (uint64_t)&shadow_2);
    a2->f0x24_32 = shadow_2;
    v25 = (void *)this->f0x80_64;
    shadow_2 = *(uint32_u *)&g_142390048;
    v26 = v25 == NULL;
    if (v26) {
        v27 = 0;
    } else {
        v28 = *(uint8_t *)v25;
        v29 = 0;
        for (;;) {
            v30 = v29 + 1;
            if (*(uint8_t *)(v25 + v30) == 14) break;
            if (v30 >= v28) {
                v27 = 0;
                goto L_b23;
            }
            v29 = v30;
        }
        v27 = (((uint64_t)v28 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v29 << 2) + (uint64_t)v25;
    }
L_b23:
    v31 = *(uint32_u *)(v27 != 0 ? v27 : (uint64_t)&shadow_2);
    shadow_2 = *(uint32_u *)&g_14239004c;
    shadow_3 = v31;
    if (v26) {
        v32 = 0;
    } else {
        v33 = *(uint8_t *)v25;
        v34 = 0;
        for (;;) {
            v35 = v34 + 1;
            if (*(uint8_t *)(v25 + v35) == 15) break;
            if (v35 >= v33) {
                v32 = 0;
                goto L_b28;
            }
            v34 = v35;
        }
        v32 = (((uint64_t)v33 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v34 << 2) + (uint64_t)v25;
    }
L_b28:
    v36 = (void *)this->f0x48_64;
    local_e8 = 10;
    local_d8 = 11;
    local_c8 = 12;
    local_b8 = 13;
    local_a8 = 14;
    local_98 = 15;
    shadow_2 = *(uint32_u *)(v32 != 0 ? v32 : (uint64_t)&shadow_2);
    local_e0 = (uint64_t)&shadow_0;
    local_d0 = (uint64_t)&a2->f0x20_32;
    local_c0 = (uint64_t)&shadow_1;
    local_b0 = (uint64_t)&a2->f0x24_32;
    local_a0 = (uint64_t)&shadow_3;
    local_90 = (uint64_t)&shadow_2;
    v37 = this->f0x50_32;
    local_f8 = (uint64_t)v36;
    v38 = (uint64_t)&local_e8;
    v39 = v37 << 3;
    v40 = 0;
    do {
        sub_140faea00(*(uint64_u *)&g_pGameSyncMgr, &local_f8, v36 + v39, *(uint32_u *)v38, (void *)a3 + 8, *(uint64_u *)(v38 + 8));
        v36 = (void *)this->f0x48_64;
        v39 = (uint64_t)this->f0x50_32 << 3;
        if (local_f8 == (uint64_t)v36 + v39) break;
        v41 = v40 + 1;
        v38 = v38 + 16;
        v40 = v41;
    } while (v40 < 6);
    v42 = (void *)this->f0x88_64;
    if (v42 == NULL) {
        v43 = as_f32(shadow_0);
    } else {
        v44 = *(uint8_t *)v42;
        v45 = 0;
        for (;;) {
            v46 = v45 + 1;
            if (*(uint8_t *)(v42 + v46) == 10) break;
            if (v46 >= v44) {
                v43 = as_f32(shadow_0);
                goto L_b36;
            }
            v45 = v46;
        }
        v47 = (((uint64_t)v44 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v45 << 3) + (uint64_t)v42;
        if (v47 == 0) {
            v43 = as_f32(shadow_0);
        } else {
            v48 = *(float_u *)(v47 + 4) - *(float_u *)v47;
            if (!f32_lessgreater(v48, 0.0f)) {
                v49 = 0.0f;
            } else {
                v50 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v50;
                v51 = v_sitof32to64x2(v50 >> 33);
                v49 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v51, as_u64(as_f64((uint64_t)v51) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v48)))), 0, 64)));
            }
            v43 = v49 + *(float_u *)v47 + as_f32(shadow_0);
            shadow_0 = as_u32(v43);
            if (v43 >= 0.0f) {
                if (v43 > 3.4028235e38f) {
                    shadow_0 = 0x7f7fffff;
                    v43 = 3.4028235e38f;
                }
            } else {
                shadow_0 = 0;
                v43 = 0.0f;
            }
        }
    }
L_b36:
    v52 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v43;
    if (!(v52 > 0.0)) {
        v53 = -0.5;
    } else {
        v53 = 0.5;
    }
    a2->f0x1c_32 = f64_to_i32_trunc(v53 + v52);
    v54 = (void *)this->f0x88_64;
    if (v54 == NULL) {
        v55 = as_f32(shadow_1);
    } else {
        v56 = *(uint8_t *)v54;
        v57 = 0;
        for (;;) {
            v58 = v57 + 1;
            if (*(uint8_t *)(v54 + v58) == 12) break;
            if (v58 >= v56) {
                v55 = as_f32(shadow_1);
                goto L_b57;
            }
            v57 = v58;
        }
        v59 = (((uint64_t)v56 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v57 << 3) + (uint64_t)v54;
        if (v59 == 0) {
            v55 = as_f32(shadow_1);
        } else {
            v60 = *(float_u *)(v59 + 4) - *(float_u *)v59;
            if (!f32_lessgreater(v60, 0.0f)) {
                v61 = 0.0f;
            } else {
                v62 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v62;
                v63 = v_sitof32to64x2(v62 >> 33);
                v61 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v63, as_u64(as_f64((uint64_t)v63) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v60)))), 0, 64)));
            }
            v55 = v61 + *(float_u *)v59 + as_f32(shadow_1);
            shadow_1 = as_u32(v55);
            if (v55 >= 0.0f) {
                if (v55 > 3.4028235e38f) {
                    shadow_1 = 0x7f7fffff;
                    v55 = 3.4028235e38f;
                }
            } else {
                shadow_1 = 0;
                v55 = 0.0f;
            }
        }
    }
L_b57:
    v64 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v55;
    if (!(v64 > 0.0)) {
        v65 = -0.5;
    } else {
        v65 = 0.5;
    }
    a2->f0x28_32 = f64_to_i32_trunc(v65 + v64);
    v66 = (void *)this->f0x88_64;
    if (v66 == NULL) {
        v67 = as_f32(shadow_2);
    } else {
        v68 = *(uint8_t *)v66;
        v69 = 0;
        for (;;) {
            v70 = v69 + 1;
            if (*(uint8_t *)(v66 + v70) == 15) break;
            if (v70 >= v68) {
                v67 = as_f32(shadow_2);
                goto L_b72;
            }
            v69 = v70;
        }
        v71 = (((uint64_t)v68 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v69 << 3) + (uint64_t)v66;
        if (v71 == 0) {
            v67 = as_f32(shadow_2);
        } else {
            v72 = *(float_u *)(v71 + 4) - *(float_u *)v71;
            if (!f32_lessgreater(v72, 0.0f)) {
                v73 = 0.0f;
            } else {
                v74 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v74;
                v75 = v_sitof32to64x2(v74 >> 33);
                v73 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v75, as_u64(as_f64((uint64_t)v75) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v72)))), 0, 64)));
            }
            v67 = v73 + *(float_u *)v71 + as_f32(shadow_2);
            shadow_2 = as_u32(v67);
            if (v67 >= 0.0f) {
                if (v67 > 3.4028235e38f) {
                    shadow_2 = 0x7f7fffff;
                    v67 = 3.4028235e38f;
                }
            } else {
                shadow_2 = 0;
                v67 = 0.0f;
            }
        }
    }
L_b72:
    v76 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v67;
    if (!(v76 > 0.0)) {
        v77 = -0.5;
    } else {
        v77 = 0.5;
    }
    v78 = as_f32(shadow_3);
    a2->f0x2c_32 = f64_to_i32_trunc(v77 + v76);
    if (!(v78 >= 0.0f)) {
        v79 = 0x7fffffff;
    } else {
        v80 = (void *)this->f0x88_64;
        if (v80 != NULL) {
            v81 = *(uint8_t *)v80;
            v82 = 0;
            for (;;) {
                v83 = v82 + 1;
                if (*(uint8_t *)(v80 + v83) == 14) break;
                if (v83 >= v81) goto L_b95;
                v82 = v83;
            }
            v84 = (((uint64_t)v81 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v82 << 3) + (uint64_t)v80;
            if (v84 != 0) {
                v85 = *(float_u *)(v84 + 4) - *(float_u *)v84;
                if (!f32_lessgreater(v85, 0.0f)) {
                    v86 = 0.0f;
                } else {
                    v87 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                    *(uint64_u *)&g_142517c48 = v87;
                    v88 = v_sitof32to64x2(v87 >> 33);
                    v86 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v88, as_u64(as_f64((uint64_t)v88) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v85)))), 0, 64)));
                }
                v78 = v86 + *(float_u *)v84 + v78;
                shadow_3 = as_u32(v78);
                if (v78 >= 0.0f) {
                    if (v78 > 3.4028235e38f) {
                        shadow_3 = 0x7f7fffff;
                        v78 = 3.4028235e38f;
                    }
                } else {
                    shadow_3 = 0;
                    v78 = 0.0f;
                }
            }
        }
    L_b95:
        v89 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v78;
        if (v89 > 0.0) {
            v90 = 0.5;
        } else {
            v90 = -0.5;
        }
        v79 = f64_to_i32_trunc(v89 + v90) + a2->f0x28_32 + a2->f0x1c_32;
    }
    a2->f0x8_32 = v79;
    v91 = (void *)this->f0x88_64;
    if (v91 != NULL) {
        v92 = *(uint8_t *)v91;
        v93 = 0;
        for (;;) {
            v94 = v93 + 1;
            if (*(uint8_t *)(v91 + v94) == 13) break;
            if (v94 >= v92) goto L_b111;
            v93 = v94;
        }
        v95 = (((uint64_t)v92 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v93 << 3) + (uint64_t)v91;
        if (v95 != 0) {
            v96 = *(float_u *)(v95 + 4) - *(float_u *)v95;
            if (!f32_lessgreater(v96, 0.0f)) {
                v97 = 0.0f;
            } else {
                v98 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v98;
                v99 = v_sitof32to64x2(v98 >> 33);
                v97 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v99, as_u64(as_f64((uint64_t)v99) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v96)))), 0, 64)));
            }
            v100 = v97 + *(float_u *)v95 + a2->f0x24_f32;
            if (v100 >= 0.0f) {
                v101 = f32_min_x86(v100, 100.0f);
                a2->f0x24_f32 = v101;
            } else {
                v102 = 0.0f;
                a2->f0x24_f32 = v102;
            }
        }
    }
L_b111:
    a2->f0x24_f32 = a2->f0x24_f32 * 0.01f;
    v103 = (void *)this->f0x88_64;
    if (v103 != NULL) {
        v104 = *(uint8_t *)v103;
        v105 = 0;
        for (;;) {
            v106 = v105 + 1;
            if (*(uint8_t *)(v103 + v106) == 11) break;
            if (v106 >= v104) goto L_b123;
            v105 = v106;
        }
        v107 = (((uint64_t)v104 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v105 << 3) + this->f0x88_64;
        if (v107 != 0) {
            v108 = *(float_u *)(v107 + 4) - *(float_u *)v107;
            if (!f32_lessgreater(v108, 0.0f)) {
                v109 = 0.0f;
            } else {
                v110 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v110;
                v111 = v_sitof32to64x2(v110 >> 33);
                v109 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v111, as_u64(as_f64((uint64_t)v111) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v108)))), 0, 64)));
            }
            v112 = v109 + *(float_u *)v107 + a2->f0x20_f32;
            if (v112 >= 0.0f) {
                v113 = f32_min_x86(v112, 100.0f);
                a2->f0x20_f32 = v113;
            } else {
                v114 = 0.0f;
                a2->f0x20_f32 = v114;
            }
        }
    }
L_b123:
    v115 = a2->f0x20_f32 * 0.01f;
    a2->f0x20_f32 = v115;
    v116 = a3->f0xcc_f32;
    if (v116 >= 0.0f) {
        a2->f0x18_f32 = f32_min_x86(v116, 1.0f);
    } else {
        a2->f0x18_32 = 0;
    }
    return v115;
}
