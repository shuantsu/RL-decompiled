/* sub_1407f0530 @ 0x1407f0530
 * 2484 bytes, 55 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f05ca sub_1402d7bd0
 *   0x1407f05e6 sub_140324c10
 *   0x1407f0721 sub_1407d9720
 *   0x1407f094c sub_14080a340
 *   0x1407f097a sub_14080a340
 *   0x1407f0ad8 sqrt (import)
 *   0x1407f0ae6 sub_14080a340
 *   0x1407f0b97 sub_14080a340
 *   0x1407f0be4 sub_1407a7630
 *   0x1407f0d0f sub_140779f00
 *   0x1407f0d51 sub_140324c10
 *   0x1407f0d67 memcpy (import)
 *   0x1407f0d8e sub_140324820
 *   0x1407f0dab sub_140324820
 *   0x1407f0e24 sub_14030d350
 *   0x1407f0e44 sub_1403a7600
 *   0x1407f0e8b sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422dc07c g_1422dc07c read 4
 *   0x1422dc080 g_1422dc080 read 4
 * interface:
 *   signature: void sub_1407f0530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f0530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f0530_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_1) == 28, "");

struct s_1407f0530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_0) == 924, "");

struct s_1407f0530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_32) == 860, "");

struct s_1407f0530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_33) == 1372, "");

struct s_1407f0530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_34) == 1372, "");

struct s_1407f0530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_35) == 1372, "");

struct s_1407f0530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0530_36) == 1388, "");

// 0x1407f0530 sub_1407f0530 (2484 bytes)
// likely: that there is no result (heuristic)
void sub_1407f0530(struct s_1407f0530_0 *a1, struct s_1407f0530_1 *a2)
{
    uint64_t v1, v3, v6, v8, v12, v13, v14, v17, v23, v24, v28, v38, v39, v40, v78, v80, v85, v86, v89,
        v90;
    void *v2, *v21, *v22, *v79, *v81, *v84, *v87, *v92;
    int32_t v4, v15, v16, v18, v19, v88, v91, v95, v96, v97, v98, v99;
    struct s_1407f0530_32 *v5, *v20;
    uint16_t v7, v75, v93;
    float v9, v10, v11, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v62, v63, v68, v69, v70,
        v71, v72, v73, v74, v76, v77, v82, v83;
    uint128_t v59, v60, v61, v64, v65, v66, v67;
    int64_t v94;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_104[8];
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    *(uint64_u *)local_198 = 0;
    local_190 = 0;
    local_170 = 0;
    *(uint64_u *)local_168 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_168[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        local_170 = (uint64_t)v2;
    }
    *(ptr_u *)v2 = a2;
    local_120 = 0;
    local_118 = 0;
    shadow_3 = 0;
    if ((int32_t)a2->f0x18_32 < 1) {
        sub_140324820(v2) /* likely */;
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_1407f0530_32 *)a2->f0x0_64;
        v6 = v3 << 1;
        v7 = *(uint16_u *)(a2->f0x10_64 + v6);
        v8 = (uint64_t)v7 * 56 + v5->f0x60_64;
        if (v5->f0x2bc_32 != 0) {
            v9 = *(float_u *)(v8 + 8);
            v10 = *(float_u *)(v8 + 4);
            v11 = *(float_u *)v8;
            local_188 = as_u32(v10 * v5->f0x330_f32 + v11 * v5->f0x320_f32 + v9 * v5->f0x340_f32 + v5->f0x350_f32);
            v12 = (uint64_t)as_u32(v11 * v5->f0x324_f32 + v10 * v5->f0x334_f32 + v9 * v5->f0x344_f32 + v5->f0x354_f32);
            local_184 = as_u32(v11 * v5->f0x328_f32 + v10 * v5->f0x338_f32 + v9 * v5->f0x348_f32 + v5->f0x358_f32);
        } else {
            v13 = *(uint64_u *)v8;
            local_184 = *(uint32_u *)(v8 + 8);
            *(uint64_u *)local_110 = v13;
            local_188 = *(uint32_u *)local_110;
            v12 = ((uint64_t)(uint32_t)(v13 >> 32) << 32) | (uint32_t)(v13 >> 32);
        }
        local_160 = v12;
        v14 = sub_1407d9720(v7, a1, &local_170, 0);
        if ((uint32_t)v14 != 0) goto continue_b52;
        local_178 = 0;
        v15 = a2->f0x18_32;
        if (v15 < 1) goto continue_b52;
        v16 = v15;
        v17 = 0;
        do {
            v18 = (uint32_t)v14 + 1;
            local_180 = v18;
            v19 = v18 % v16;
            if (v17 == v3 || v19 == v4) goto continue_b51;
            v20 = (struct s_1407f0530_32 *)a2->f0x0_64;
            v21 = (void *)a2->f0x10_64;
            v22 = (void *)v20->f0x60_64;
            v23 = (uint64_t)*(uint16_u *)(v21 + (v17 << 1)) * 56 + (uint64_t)v22;
            v24 = (uint64_t)*(uint16_u *)(v21 + ((int64_t)v19 << 1)) * 56;
            if (v20->f0x2bc_32 != 0) {
                v25 = *(float_u *)(v23 + 8);
                v26 = *(float_u *)(v23 + 4);
                v27 = *(float_u *)v23;
                v28 = v24 + (uint64_t)v22;
                v29 = *(float_u *)(v28 + 8);
                v30 = *(float_u *)(v28 + 4);
                v31 = *(float_u *)v28;
                v32 = v26 * v20->f0x330_f32 + v27 * v20->f0x320_f32 + v25 * v20->f0x340_f32 + v20->f0x350_f32;
                v33 = v30 * v20->f0x330_f32 + v31 * v20->f0x320_f32 + v29 * v20->f0x340_f32 + v20->f0x350_f32;
                v34 = v27 * v20->f0x324_f32 + v26 * v20->f0x334_f32 + v25 * v20->f0x344_f32 + v20->f0x354_f32;
                v35 = v31 * v20->f0x324_f32 + v30 * v20->f0x334_f32 + v29 * v20->f0x344_f32 + v20->f0x354_f32;
                v36 = v27 * v20->f0x328_f32 + v26 * v20->f0x338_f32 + v25 * v20->f0x348_f32 + v20->f0x358_f32;
                v37 = v31 * v20->f0x328_f32 + v30 * v20->f0x338_f32 + v29 * v20->f0x348_f32 + v20->f0x358_f32;
            } else {
                v38 = *(uint64_u *)v23;
                v39 = v24 + (uint64_t)v22;
                v40 = *(uint64_u *)v39;
                v36 = *(float_u *)(v23 + 8);
                *(uint64_u *)local_104 = v38;
                v32 = *(float_u *)local_104;
                v37 = *(float_u *)(v39 + 8);
                *(uint64_u *)local_f8 = v40;
                v33 = *(float_u *)local_f8;
                v34 = as_f32((uint32_t)(v38 >> 32));
                v35 = as_f32((uint32_t)(v40 >> 32));
            }
            v41 = v32 - v33;
            v42 = v34 - v35;
            v43 = v36 - v37;
            v44 = *(float_u *)(sub_14080a340() + 1368) * 0.5f;
            if (v44 * *(float_u *)(sub_14080a340() + 1368) * 0.5f >= v42 * v42 + v41 * v41 + v43 * v43) goto continue_b51;
            v45 = v35 - v34;
            v46 = as_f32((uint32_t)local_160);
            v47 = v46 - v34;
            v48 = as_f32(local_188);
            v49 = v48 - v32;
            v50 = v33 - v32;
            v51 = v50 * v49 + v47 * v45 + 0.0f;
            if (!(0.0f >= v51)) {
                v52 = v50 * v50 + v45 * v45 + 0.0f;
                if (!(v51 >= v52)) {
                    v53 = v51 / v52;
                    v54 = v53 * v50 + v32;
                    v55 = v53 * v45 + v34;
                    v56 = v53 * 0.0f + 0.0f;
                    *(float_u *)local_198 = v54;
                    *(float_u *)&local_198[4] = v55;
                    local_190 = as_u32(v56);
                    v57 = 0.0f - v56;
                    v58 = v46 - v55;
                    v59 = (uint128_t)as_u32(v48 - v54);
                    v60 = (uint128_t)as_u32(v57 * v57);
                    v61 = insert128(v59, as_u32(as_f32((uint32_t)v59) * as_f32((uint32_t)v59) + v58 * v58), 0, 32);
                } else {
                    *(float_u *)local_198 = v33;
                    *(float_u *)&local_198[4] = v35;
                    local_190 = 0;
                    v62 = v46 - v35;
                    v63 = v48 - v33;
                    v61 = (uint128_t)as_u32(v63 * v63 + v62 * v62);
                    v60 = 0;
                    v53 = 1.0f;
                }
            } else {
                *(float_u *)local_198 = v32;
                *(float_u *)&local_198[4] = v34;
                local_190 = 0;
                v64 = (uint128_t)as_u32(v49);
                v60 = 0;
                v53 = 0.0f;
                v61 = insert128(v64, as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v64) + v47 * v47), 0, 32);
            }
            v65 = insert128(v61, as_u32(as_f32((uint32_t)v61) + as_f32((uint32_t)v60)), 0, 32);
            v66 = v_fconvert32to64x2((uint64_t)v65);
            if (0.0 > as_f64((uint64_t)v66)) {
                v67 = sqrt(v66, v66, v60, v65) /* likely */;
            } else {
                v67 = v_fsqrt64x2(v66);
            }
            v68 = (float)as_f64((uint64_t)v67);
            if (!(*(float_u *)(sub_14080a340() + 1368) * 0.5f > v68) || !(v53 > 0.0001f)) goto continue_b51;
            if (!(0.9999f > v53)) goto continue_b51;
            v69 = v50 * v53 + v32;
            v70 = v45 * v53 + v34;
            v71 = (v37 - v36) * v53 + v36;
            *(float_u *)local_198 = v69;
            *(float_u *)&local_198[4] = v70;
            local_190 = as_u32(v71);
            v72 = v71 - as_f32(local_184);
            if (!(0.1f > v68)) {
                v73 = *(float_u *)&g_1422dc080;
            } else {
                v73 = *(float_u *)&g_1422dc07c;
            }
            v74 = as_f32(as_u32(v72) & 0x7fffffff);
            if (!(v74 > v73)) goto continue_b51;
            if (!(*(float_u *)(sub_14080a340() + 1384) > v74)) goto continue_b51;
            *(uint16_u *)shadow_2 = *(uint16_u *)(a2->f0x10_64 + v6);
            v75 = (uint16_t)sub_1407a7630(a1, local_198, 1, -1.0f, 0, 0xbf800000);
            if (a1->f0x2bc_32 != 0) {
                v76 = v70 * a1->f0x374_f32 + v69 * a1->f0x364_f32 + v71 * a1->f0x384_f32 + a1->f0x394_f32;
                v77 = v70 * a1->f0x378_f32 + v69 * a1->f0x368_f32 + v71 * a1->f0x388_f32 + a1->f0x398_f32;
                v69 = v70 * a1->f0x370_f32 + v69 * a1->f0x360_f32 + v71 * a1->f0x380_f32 + a1->f0x390_f32;
            } else {
                v76 = v70;
                v77 = v71;
            }
            v78 = (uint64_t)v75 * 56;
            v79 = (void *)a1->f0x60_64;
            v80 = v78 + (uint64_t)v79;
            *(float_u *)v80 = v69;
            *(float_u *)(v80 + 4) = v76;
            v81 = (void *)(v80 + 8);
            *(float_u *)v81 = v77;
            v82 = v69 * 0.2f;
            v83 = v76 * 0.2f;
            v84 = (void *)(v80 + 48);
            *(uint32_u *)v84 = ((f32_to_i32_nearest(v83 + v83 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v82 + v82 + 0.5f) >> 1);
            local_158 = *(uint64_u *)v80;
            local_150 = *(uint32_u *)v81;
            sub_140779f00(&local_148, v79 + 16 + v78);
            local_e8 = (uint64_t)&local_138;
            v85 = (uint64_t)v79 + 32 + v78;
            local_138 = 0;
            *(uint64_u *)local_130 = 0;
            if ((uint64_t)&local_138 == v85) {
                v86 = 0;
            } else {
                v87 = (void *)(v85 + 8);
                v88 = *(uint32_u *)v87;
                *(uint32_u *)local_130 = 0;
                if (v88 < 1) {
                    v86 = 0;
                } else {
                    *(uint32_u *)&local_130[4] = v88;
                    v89 = sub_140324c10(0, (uint32_t)(v88 << 1), 8) /* likely */;
                    local_138 = v89;
                    memcpy(v89, *(uint64_u *)v85, (int64_t)*(int32_u *)v87 << 1) /* likely */;
                    *(uint32_u *)local_130 = *(uint32_u *)v87;
                    v86 = local_138;
                }
            }
            local_128 = *(uint32_u *)v84;
            *(uint64_u *)local_130 = 0;
            if (v86 != 0) {
                sub_140324820(v86) /* likely */;
                local_138 = 0;
            }
            local_140 = 0;
            v90 = local_148;
            if (v90 != 0) {
                sub_140324820(v90) /* likely */;
            }
            if (v75 != *(uint16_u *)shadow_2) {
                v91 = a2->f0x18_32;
                if (v91 >= 1) {
                    v92 = (void *)a2->f0x10_64;
                    v93 = *(uint16_u *)(v92 + v6);
                    v94 = 0;
                    v95 = 0;
                    for (;;) {
                        if (*(uint16_u *)(v92 + (v94 << 1)) == v93) {
                            v96 = v95 + 1;
                            if (v96 > 1) goto L_b49;
                            v95 = v96;
                        }
                        v94 = v94 + 1;
                        if (v94 >= v91) {
                            if (v95 > 1) goto L_b49;
                            break;
                        }
                    }
                }
                *(ptr_u *)shadow_2 = a2;
                sub_14030d350(*(uint64_u *)(a2->f0x0_64 + 96) + 16 + (uint64_t)*(uint16_u *)(a2->f0x10_64 + v6) * 56, shadow_2);
            L_b49:
                *(uint16_u *)(a2->f0x10_64 + v6) = v75;
                sub_1403a7600(a1->f0x60_64 + 16 + v78, &shadow_1);
            }
            v17 = local_178;
            v4 = shadow_3;
        continue_b51:
            v17 = v17 + 1;
            local_178 = v17;
            v97 = a2->f0x18_32;
            v98 = local_180;
            v14 = (uint32_t)v98;
            v16 = v97;
        } while (v98 < v16);
    continue_b52:
        v99 = v4 + 1;
        shadow_3 = v99;
        v3 = v3 + 1;
        v4 = v99;
    } while (v4 < (int32_t)a2->f0x18_32);
    v2 = (void *)local_170;
    sub_140324820(v2) /* likely */;
    return;
}
