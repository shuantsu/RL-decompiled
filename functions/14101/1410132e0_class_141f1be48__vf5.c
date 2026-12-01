/* class_141f1be48::vf5 @ 0x1410132e0
 * name: class_141f1be48::vf5 (vtable); C name class_141f1be48__vf5
 * 2520 bytes, 137 blocks, 631 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410135f0 sub_140faea00
 *   0x141013ba6 sub_1410154c0
 *   0x141013c80 fmodf (import)
 * structure: 69 ifs, 0 switches, 14 loops, 14 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142390018 g_142390018 read 4
 *   0x14239001c g_14239001c read 4
 *   0x142390020 g_142390020 read 4
 *   0x142390024 g_142390024 read 4
 *   0x142390028 g_142390028 read 4
 *   0x14239002c g_14239002c read 4
 *   0x142390030 g_142390030 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1be48 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1be48 vtable_141f1be48 [code]
 * interface:
 *   signature: i64@rax class_141f1be48__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1be48; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x80_64, f0x88_64 */

struct s_1410132e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410132e0_1) == 72, "");

// 0x1410132e0 class_141f1be48__vf5 (2520 bytes)
// likely: the result (heuristic)
uint64_t class_141f1be48__vf5(struct class_141f1be48 *this, struct s_1410132e0_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v18, *v30, *v35, *v41, *v47, *v58, *v69, *v80, *v91, *v103, *v115, *v119;
    uint8_t v2, v8, v14, v21, v26, v31, v36, v48, v59, v70, v81, v92, v104;
    uint64_t v3, v5, v9, v11, v15, v17, v22, v24, v27, v29, v32, v34, v37, v39, v42, v43, v44, v49, v51,
        v54, v60, v62, v65, v71, v73, v76, v82, v84, v87, v93, v95, v98, v105, v107, v110, v114, v116,
        v128;
    uint32_t v4, v10, v12, v13, v16, v19, v23, v25, v28, v33, v38, v40, v50, v61, v72, v83, v94, v106,
        v118;
    bool v7, v20;
    int32_t v45, v46;
    float v52, v53, v56, v57, v63, v64, v67, v68, v74, v75, v78, v79, v85, v86, v89, v90, v96, v97, v100,
        v108, v109, v112, v113, v117, v121, v122, v123, v125, v126, v127;
    uint128_t v55, v66, v77, v88, v99, v111, v120, v124, v129, v130;
    double v101, v102;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x80_64;
    shadow_0 = *(uint32_u *)&g_142390018;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == 2) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + (v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    shadow_0 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
    a2->f0x18_32 = shadow_0;
    v6 = (void *)this->f0x80_64;
    shadow_0 = *(uint32_u *)&g_14239001c;
    v7 = v6 == NULL;
    if (!v7) {
        v8 = *(uint8_t *)v6;
        v9 = 0;
        do {
            v10 = v9 + 1;
            if (*(uint8_t *)(v6 + v10) == 3) {
                v11 = (((uint64_t)v8 + 4) & 0xfffffffc) + (uint64_t)v6 + (v9 << 2);
                v12 = *(uint32_u *)(v11 != 0 ? v11 : (uint64_t)&shadow_0);
                shadow_1 = *(uint32_u *)&g_142390020;
                shadow_0 = v12;
                goto L_1410133c2;
            }
            v9 = v10;
        } while (v10 < v8);
    }
    v13 = shadow_0;
    shadow_1 = *(uint32_u *)&g_142390020;
    shadow_0 = v13;
    if (!v7) {
    L_1410133c2:
        v14 = *(uint8_t *)v6;
        v15 = 0;
        do {
            v16 = v15 + 1;
            if (*(uint8_t *)(v6 + v16) == 4) {
                v17 = (((uint64_t)v14 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v15 << 2) + this->f0x80_64;
                goto L_b14;
            }
            v15 = v16;
        } while (v16 < v14);
    }
    v17 = 0;
L_b14:
    shadow_1 = *(uint32_u *)(v17 != 0 ? v17 : (uint64_t)&shadow_1);
    a2->f0x28_32 = shadow_1;
    v18 = (void *)this->f0x80_64;
    v19 = *(uint32_u *)&g_142390024;
    *(uint32_u *)shadow_3 = v19;
    v20 = v18 == NULL;
    if (!v20) {
        v21 = *(uint8_t *)v18;
        v22 = 0;
        do {
            v23 = v22 + 1;
            if (*(uint8_t *)(v18 + v23) == 5) {
                shadow_1 = *(uint32_u *)&g_142390028;
                v24 = (((uint64_t)v21 + 4) & 0xfffffffc) + (uint64_t)v18 + (v22 << 2);
                v25 = *(uint32_u *)(v24 != 0 ? v24 : (uint64_t)shadow_3);
                goto L_b19;
            }
            v22 = v23;
        } while (v23 < v21);
    }
    shadow_1 = *(uint32_u *)&g_142390028;
    if (v20) {
        v25 = v19;
    } else {
        v25 = v19;
    L_b19:
        v26 = *(uint8_t *)v18;
        v27 = 0;
        do {
            v28 = v27 + 1;
            if (*(uint8_t *)(v18 + v28) == 6) {
                v29 = (((uint64_t)v26 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v27 << 2) + this->f0x80_64;
                goto L_b23;
            }
            v27 = v28;
        } while (v28 < v26);
    }
    v29 = 0;
L_b23:
    shadow_1 = *(uint32_u *)(v29 != 0 ? v29 : (uint64_t)&shadow_1);
    a2->f0x2c_32 = shadow_1;
    v30 = (void *)this->f0x80_64;
    shadow_1 = *(uint32_u *)&g_14239002c;
    if (v30 != NULL) {
        v31 = *(uint8_t *)v30;
        v32 = 0;
        do {
            v33 = v32 + 1;
            if (*(uint8_t *)(v30 + v33) == 7) {
                v34 = (((uint64_t)v31 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v32 << 2) + (uint64_t)v30;
                goto L_b28;
            }
            v32 = v33;
        } while (v33 < v31);
    }
    v34 = 0;
L_b28:
    shadow_1 = *(uint32_u *)(v34 != 0 ? v34 : (uint64_t)&shadow_1);
    a2->f0x30_32 = shadow_1;
    v35 = (void *)this->f0x80_64;
    shadow_1 = *(uint32_u *)&g_142390030;
    if (v35 != NULL) {
        v36 = *(uint8_t *)v35;
        v37 = 0;
        do {
            v38 = v37 + 1;
            if (*(uint8_t *)(v35 + v38) == 8) {
                v39 = (((uint64_t)v36 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v37 << 2) + (uint64_t)v35;
                goto L_b33;
            }
            v37 = v38;
        } while (v38 < v36);
    }
    v39 = 0;
L_b33:
    local_c8 = 2;
    local_60 = (uint64_t)&a2->f0x20_32;
    local_b8 = 3;
    local_a8 = 4;
    local_98 = 5;
    shadow_1 = *(uint32_u *)(v39 != 0 ? v39 : (uint64_t)&shadow_1);
    v40 = shadow_1;
    local_c0 = (uint64_t)&a2->f0x18_32;
    local_b0 = (uint64_t)&shadow_0;
    local_a0 = (uint64_t)&a2->f0x28_32;
    local_90 = (uint64_t)&shadow_1;
    a2->f0x20_32 = v40;
    v41 = (void *)this->f0x48_64;
    local_80 = (uint64_t)&a2->f0x2c_32;
    v42 = this->f0x50_32;
    shadow_1 = v_sitof32x4((uint128_t)v25);
    local_88 = 6;
    local_78 = 7;
    local_70 = (uint64_t)&a2->f0x30_32;
    local_68 = 8;
    *(ptr_u *)shadow_3 = v41;
    v43 = (uint64_t)&local_c8;
    v44 = v42 << 3;
    v45 = 0;
    do {
        sub_140faea00(*(uint64_u *)&g_pGameSyncMgr, shadow_3, v41 + v44, *(uint32_u *)v43, a3 + 8, *(uint64_u *)(v43 + 8));
        v41 = (void *)this->f0x48_64;
        v44 = (uint64_t)this->f0x50_32 << 3;
        if (*(uint64_u *)shadow_3 == (uint64_t)v41 + v44) break;
        v46 = v45 + 1;
        v43 = v43 + 16;
        v45 = v46;
    } while (v45 < 7);
    a2->f0x24_32 = f32_to_i32_trunc(as_f32(shadow_1));
    v47 = (void *)this->f0x88_64;
    if (v47 != NULL) {
        v48 = *(uint8_t *)v47;
        v49 = 0;
        for (;;) {
            v50 = v49 + 1;
            if (*(uint8_t *)(v47 + v50) == 2) break;
            if (v50 >= v48) goto L_b55;
            v49 = v50;
        }
        v51 = (((uint64_t)v48 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v49 << 3) + (uint64_t)v47;
        if (v51 != 0) {
            v52 = *(float_u *)(v51 + 4) - *(float_u *)v51;
            if (!f32_lessgreater(v52, 0.0f)) {
                v53 = 0.0f;
            } else {
                v54 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v54;
                v55 = v_sitof32to64x2(v54 >> 33);
                v53 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v55, as_u64(as_f64((uint64_t)v55) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v52)))), 0, 64)));
            }
            v56 = v53 + *(float_u *)v51 + a2->f0x18_f32;
            if (v56 >= 0.0f) {
                v57 = f32_min_x86(v56, 100.0f);
            } else {
                v57 = 0.0f;
            }
            a2->f0x18_f32 = v57;
        }
    }
L_b55:
    a2->f0x18_f32 = a2->f0x18_f32 * 0.01f;
    v58 = (void *)this->f0x88_64;
    if (v58 != NULL) {
        v59 = *(uint8_t *)v58;
        v60 = 0;
        for (;;) {
            v61 = v60 + 1;
            if (*(uint8_t *)(v58 + v61) == 4) break;
            if (v61 >= v59) goto L_b67;
            v60 = v61;
        }
        v62 = (((uint64_t)v59 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v60 << 3) + (uint64_t)v58;
        if (v62 != 0) {
            v63 = *(float_u *)(v62 + 4) - *(float_u *)v62;
            if (!f32_lessgreater(v63, 0.0f)) {
                v64 = 0.0f;
            } else {
                v65 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v65;
                v66 = v_sitof32to64x2(v65 >> 33);
                v64 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v66, as_u64(as_f64((uint64_t)v66) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v63)))), 0, 64)));
            }
            v67 = v64 + *(float_u *)v62 + a2->f0x28_f32;
            if (v67 >= 0.0f) {
                v68 = f32_min_x86(v67, 20000.0f);
            } else {
                v68 = 0.0f;
            }
            a2->f0x28_f32 = v68;
        }
    }
L_b67:
    v69 = (void *)this->f0x88_64;
    if (v69 != NULL) {
        v70 = *(uint8_t *)v69;
        v71 = 0;
        for (;;) {
            v72 = v71 + 1;
            if (*(uint8_t *)(v69 + v72) == 7) break;
            if (v72 >= v70) goto L_b79;
            v71 = v72;
        }
        v73 = (((uint64_t)v70 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v71 << 3) + (uint64_t)v69;
        if (v73 != 0) {
            v74 = *(float_u *)(v73 + 4) - *(float_u *)v73;
            if (!f32_lessgreater(v74, 0.0f)) {
                v75 = 0.0f;
            } else {
                v76 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v76;
                v77 = v_sitof32to64x2(v76 >> 33);
                v75 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v77, as_u64(as_f64((uint64_t)v77) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v74)))), 0, 64)));
            }
            v78 = v75 + *(float_u *)v73 + a2->f0x30_f32;
            if (v78 >= 0.0f) {
                v79 = f32_min_x86(v78, 100.0f);
            } else {
                v79 = 0.0f;
            }
            a2->f0x30_f32 = v79;
        }
    }
L_b79:
    a2->f0x30_f32 = a2->f0x30_f32 * 0.01f;
    v80 = (void *)this->f0x88_64;
    if (v80 != NULL) {
        v81 = *(uint8_t *)v80;
        v82 = 0;
        for (;;) {
            v83 = v82 + 1;
            if (*(uint8_t *)(v80 + v83) == 6) break;
            if (v83 >= v81) goto L_b91;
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
            v89 = v86 + *(float_u *)v84 + a2->f0x2c_f32;
            if (v89 >= 0.0f) {
                v90 = f32_min_x86(v89, 100.0f);
            } else {
                v90 = 0.0f;
            }
            a2->f0x2c_f32 = v90;
        }
    }
L_b91:
    a2->f0x2c_f32 = a2->f0x2c_f32 * 0.01f;
    v91 = (void *)this->f0x88_64;
    if (v91 != NULL) {
        v92 = *(uint8_t *)v91;
        v93 = 0;
        do {
            v94 = v93 + 1;
            if (*(uint8_t *)(v91 + v94) != 3) goto continue_1410139f2;
            v95 = (((uint64_t)v92 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v93 << 3) + (uint64_t)v91;
            if (v95 == 0) break;
            v96 = *(float_u *)(v95 + 4) - *(float_u *)v95;
            if (!f32_lessgreater(v96, 0.0f)) {
                v97 = 0.0f;
            } else {
                v98 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v98;
                v99 = v_sitof32to64x2(v98 >> 33);
                v97 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v99, as_u64(as_f64((uint64_t)v99) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v96)))), 0, 64)));
            }
            v100 = v97 + *(float_u *)v95 + as_f32(shadow_0);
            shadow_0 = as_u32(v100);
            if (!(v100 >= 0.0f)) {
                shadow_0 = 0;
                v100 = 0.0f;
                goto L_b96;
            }
            if (!(v100 > 3.4028235e38f)) goto L_b96;
            shadow_0 = 0x7f7fffff;
            v100 = 3.4028235e38f;
            goto L_b96;
        continue_1410139f2:
            v93 = v94;
        } while (v94 < v92);
    }
    v100 = as_f32(shadow_0);
L_b96:
    v101 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v100;
    if (!(v101 > 0.0)) {
        v102 = -0.5;
    } else {
        v102 = 0.5;
    }
    a2->f0x1c_32 = f64_to_i32_trunc(v101 + v102);
    v103 = (void *)this->f0x88_64;
    if (v103 != NULL) {
        v104 = *(uint8_t *)v103;
        v105 = 0;
        do {
            v106 = v105 + 1;
            if (*(uint8_t *)(v103 + v106) != 8) goto continue_141013af0;
            v107 = (((uint64_t)v104 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v105 << 3) + this->f0x88_64;
            if (v107 == 0) break;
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
            if (!(v112 >= -180.0f)) {
                v113 = -180.0f;
            } else {
                v113 = f32_min_x86(v112, 180.0f);
            }
            a2->f0x20_f32 = v113;
            break;
        continue_141013af0:
            v105 = v106;
        } while (v106 < v104);
    }
    v114 = *(uint32_u *)&g_14238fe74;
    v115 = (void *)a2 + 56;
    v116 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v116;
    v117 = a2->f0x20_f32;
    sub_1410154c0(v115, v114, (void *)a2 + 36);
    v118 = a2->f0x24_32;
    v119 = (void *)a2 + 72;
    v120 = *(uint128_u *)v119;
    *(uint128_u *)local_e8 = *(uint128_u *)v115;
    *(uint128_u *)local_d8 = v120;
    if (v118 != 0) {
        v121 = 1.0f;
    } else {
        v121 = 6.2831855f;
    }
    v122 = v121 * v117 * 0.0027777778f;
    v123 = v122;
    *(float_u *)&local_e8[12] = v122;
    if ((uint32_t)(v120 >> 32) != 1) {
        if ((uint32_t)(v120 >> 32) != 3) {
            if ((uint32_t)(v120 >> 32) != 5) {
                v124 = v120;
            } else {
                *(uint64_u *)&local_d8[8] = (v116 >> 33) * 0x5851f42d4c957f2d + 1;
                v124 = *(uint128_u *)local_d8;
            }
        } else {
            v125 = v122 + 0.5f;
            *(float_u *)&local_e8[12] = v125;
            v123 = v125;
            v124 = v120;
        }
    } else {
        v126 = v122 + 0.25f;
        *(float_u *)&local_e8[12] = v126;
        v123 = v126;
        v124 = v120;
    }
    if (!(v123 >= 0.0f)) {
        v127 = v123 + v121;
        *(float_u *)&local_e8[12] = v127;
        v123 = v127;
    }
    if (v123 >= v121) {
        *(float_u *)&local_e8[12] = v123 - v121;
    }
    v128 = (uint64_t)v120 >> 32;
    *(uint128_u *)v115 = *(uint128_u *)local_e8;
    *(uint128_u *)v119 = v124;
    if ((uint32_t)(v120 >> 32) != 0) {
        if ((uint32_t)(v120 >> 32) == 5) {
            a2->f0x8_32 = 0x7fffffff;
            return v128;
        }
        v129 = 0x3f800000;
    } else {
        v128 = v120;
        v129 = 0x40c90fdb;
    }
    v128 = fmodf(v128, v129, v124, 6.2831855f, /*out xmm0*/ &v130) /* likely */;
    a2->f0x44_32 = v130;
    a2->f0x8_32 = 0x7fffffff;
    return v128;
}
