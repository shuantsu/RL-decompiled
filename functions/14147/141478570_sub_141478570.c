/* sub_141478570 @ 0x141478570
 * 2804 bytes, 149 blocks, 698 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141478668 sub_1414775b0
 *   0x14147868f sub_141479a50
 *   0x1414787f8 sub_141478420
 *   0x141478946 (indirect)
 *   0x1414789d9 sub_141476fe0
 *   0x141478ad5 sqrtf (import)
 *   0x141478aef sqrtf (import)
 *   0x141478b15 sub_141476450
 *   0x141478b3b sub_141466550
 *   0x141478b83 sub_141477a40
 *   0x141478b93 sub_1414770e0
 *   0x141478ba3 sub_14147a220
 *   0x141478bdc sub_1414766d0
 *   0x141478c04 sub_141476730
 *   0x141478c10 sub_141476520
 *   0x141478cc8 sub_141476640
 *   0x141478cff sub_1414797a0
 *   0x141478d0b sub_141479840
 *   0x141478d20 sub_141479730
 *   0x141478dae sub_1414765c0
 *   0x141478e40 sub_141476340
 *   0x141478f1d sub_141476640
 *   0x141478f8c sub_1414765c0
 *   0x141478f9d sub_14135f720
 *   0x141478fae sub_14135f700
 *   0x14147900c __security_check_cookie
 * structure: 62 ifs, 2 switches, 2 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 17 loads from read-only memory folded
 * strings:
 *   0x142016158 "An image in TextLayout is NULL"
 * interface:
 *   signature: void sub_141478570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141478570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_0) == 69, "");

struct s_1414775b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141478570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_1) == 96, "");

struct s_141478570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_32) == 20, "");

struct s_141478570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_33) == 20, "");

struct s_141478570_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_34) == 28, "");

struct s_141478570_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[10];
            uint16_t f0x26_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_35) == 40, "");

struct s_141478570_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_36) == 14, "");

struct s_141478570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_37) == 2, "");

struct s_141478570_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_38) == 72, "");

struct s_141478570_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_39) == 56, "");

struct s_141478570_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_40) == 12, "");

struct s_141478570_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_41) == 96, "");

struct s_141476450_0; /* likely: accessed elsewhere (types.h) */

struct s_141476520_0; /* likely: accessed elsewhere (types.h) */

struct s_141479730_0; /* likely: accessed elsewhere (types.h) */

struct s_1414797a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141479840_0; /* likely: accessed elsewhere (types.h) */

struct s_141478570_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478570_42) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141478570 sub_141478570 (2804 bytes)
// likely: that there is no result (heuristic)
void sub_141478570(struct s_141478570_0 *a1, struct s_141478570_1 *a2, struct s_1414775b0_0 *a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2, v9, v10, v11, v12, v15, v20, v21, v22, v23, v24, v35, v42, v45, v46, v49, v51, v68, v71,
        v72, v74, v75, v76, v77, v78, v96, v98, v102, v108, v109, v110, v111, v112, v119, v120;
    uint64_t v3, v6, v17, v40, v69, v79, v80, v99;
    void *v4, *v25, *v56, *v88;
    uint8_t v5, v8, v13, v18, v33, v41, v47, v57, v94, v95, v97;
    uint128_t v7, v27, v28, v29, v37, v43, v53, v60, v81, v106, v107;
    float v14, v16, v30, v32, v38, v44, v52, v55, v58, v61, v63, v64, v65, v66, v67, v82, v83, v84, v85,
        v86, v87, v89, v90, v91, v92, v100, v101, v103, v104, v105, v113, v114, v115, v116;
    struct s_141478570_34 *v19;
    struct s_141478570_35 *v26;
    uint16_t v31, v36, v48;
    bool v34;
    struct s_141478570_36 *v39;
    struct s_141478570_38 *v50;
    struct s_141478570_39 *v54;
    struct s_141478570_37 *v59;
    struct s_141478570_41 *v62;
    struct s_141476520_0 *v70;
    struct s_141479730_0 *v73;
    struct s_141478570_42 *v93;
    struct s_14135f720_0 *v117;
    struct s_14135f700_0 *v118;
    uint8_t local_228;
    uint8_t local_227;
    uint8_t local_226;
    uint8_t local_225;
    uint32_t local_224;
    uint32_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a0[88];
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;

    v1 = a1->f0x20_32;
    local_1c8 = a4;
    local_1d0 = (uint64_t)a3;
    local_218 = (uint64_t)a2;
    local_204 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_64;
        if ((uint32_t)v1 >= v3 || v1 < 0 || v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x0_64;
            v2 = *(uint32_u *)(*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v1 << 3)) + 16) - *(uint32_u *)(*(uint64_u *)v4 + 16);
        }
    }
    v5 = (a1->f0x44_8 >> 2) & 1;
    v6 = v2;
    local_225 = v5;
    local_f8 = 0;
    local_228 = 0;
    v7 = (uint128_t)as_u32((float)(int64_t)v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_200 = v7;
    if (a3 != NULL) {
        v6 = sub_1414775b0(a3);
        local_228 = v6;
    }
    v8 = a1->f0x44_8 & 0x24;
    local_1e0 = 0;
    if (v8 != 0) {
        local_227 = 0;
    } else {
        v6 = sub_141479a50(a1, v7);
        if ((uint8_t)v6 == 0) {
            local_227 = 0;
        } else {
            v9 = a1->f0x3c_32;
            v10 = a1->f0x38_32;
            v11 = a1->f0x30_32;
            a2->f0x54_32 = a1->f0x34_32;
            a2->f0x58_32 = v10;
            a2->f0x5c_32 = v9;
            a2->f0x50_32 = v11;
            local_227 = 1;
            v6 = v11;
        }
    }
    v12 = v1;
    v13 = v5;
    v14 = as_f32((uint32_t)v7);
    v15 = 0;
    v16 = 0.0f;
    for (;;) {
        v17 = v12;
        local_1d8 = v17;
        if (v17 >= a1->f0x8_64) {
            v18 = 0;
        } else if ((int32_t)v12 < 0) {
            v18 = 0;
        } else if (v13 == 0) {
            v19 = *(ptr_u *)(a1->f0x0_64 + (v17 << 3));
            v20 = a1->f0x20_32;
            if (v12 != v20) {
                if (v12 <= v20) {
                    v18 = 0;
                    v17 = local_1d8;
                } else {
                    v21 = v19->f0x10_32;
                    if ((uint8_t)(v19->f0x0_32 >> 31) == 0) {
                        v22 = v19->f0x18_32;
                    } else {
                        v22 = v19->f0x16_16;
                    }
                    v23 = v22 + v21;
                    if (!(a1->f0x3c_f32 - a1->f0x34_f32 + 20.0f >= as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) + v14)) {
                        v18 = 0;
                        v17 = local_1d8;
                    } else {
                        v18 = 1;
                        v17 = local_1d8;
                    }
                }
            } else {
                v24 = v19->f0x10_32;
                v18 = a1->f0x3c_f32 - a1->f0x34_f32 + 20.0f >= as_f32((uint32_t)v_sitof32x4((uint128_t)v24)) + v14;
                v17 = local_1d8;
            }
        } else {
            v18 = 1;
        }
        if (v18 == 0) {
            v25 = (void *)local_1c8;
            *(uint128_u *)a2 = *(uint128_u *)v25;
            *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)(v25 + 16);
            *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)(v25 + 32);
            *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)(v25 + 48);
            return;
        }
        v26 = *(ptr_u *)(a1->f0x0_64 + (v17 << 3));
        local_1e8 = (uint64_t)v26;
        v27 = v_sitof32x4((uint128_t)v26->f0xc_32);
        v28 = v_sitof32x4((uint128_t)v26->f0x10_32);
        v29 = insert128(v27, as_u32(as_f32((uint32_t)v27) + a1->f0x30_f32), 0, 32);
        v30 = as_f32((uint32_t)v28) + a1->f0x34_f32;
        if ((uint8_t)(v26->f0x0_32 >> 31) == 0) {
            v31 = v26->f0x26_16;
        } else {
            v31 = v26->f0x1a_16;
        }
        v32 = v30 + (as_f32((uint32_t)v_sitof32x4((uint128_t)v31)) + v14);
        sub_141478420(v26, &local_1b8, a3);
        local_20c = 0;
        local_220 = 0;
        local_226 = 1;
        *(uint128_u *)local_118 = 0;
        v33 = v26->f0x0_32 >> 31;
        local_210 = 0;
        v34 = v33 == 0;
        if (v34) {
            v35 = v26->f0x18_32;
        } else {
            v35 = v26->f0x16_16;
        }
        if (v34) {
            v36 = v26->f0x26_16;
        } else {
            v36 = v26->f0x1a_16;
        }
        v37 = v_sitof32x4((uint128_t)v35);
        v38 = as_f32((uint32_t)v37) - as_f32((uint32_t)v_sitof32x4((uint128_t)v36));
        v39 = (struct s_141478570_36 *)local_1b8;
        v40 = 0;
        v41 = 1;
        v42 = 0;
        v43 = 0;
        v44 = 0.0f;
        v45 = 0;
        for (; v39 != NULL; v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v_sitof32x4((uint128_t)v46))), 0, 32), v41 = local_226) {
            if ((uint64_t)v39 >= local_1b0) break;
            v47 = v39->f0x6_16;
            local_1f8 = (uint64_t)&v39->f0x6_16;
            if (((v47 >> 6) & 1) != 0) {
                local_224 = -(uint32_t)v39->f0x2_16;
            } else {
                local_224 = v39->f0x2_16;
            }
            v48 = v39->f0x0_16;
            if (v48 > 0xfffe) {
                v49 = 0xffffffff;
            } else {
                v49 = v48;
            }
            v50 = (struct s_141478570_38 *)local_130;
            v51 = local_13c;
            local_208 = v49;
            local_1f0 = 0;
            if (v50 == NULL) {
                v52 = (float)(int64_t)(uint64_t)((uint32_t)v39->f0x4_16 & 0xfff);
                if ((v47 & 0x10) == 0) {
                    v53 = (uint128_t)as_u32(v52);
                } else {
                    v53 = (uint128_t)as_u32(v52 * 0.0625f);
                }
                v54 = (struct s_141478570_39 *)local_138;
                v55 = as_f32((uint32_t)v53) * 20.0f;
                if (v54 == NULL) {
                    v56 = NULL;
                } else {
                    v56 = (void *)v54->f0x30_64;
                }
                v57 = a1->f0x44_8 & 4;
                local_1f0 = (uint64_t)v56;
                if (v57 != 0) {
                    v58 = 0.0f;
                } else {
                    v58 = v55 * 0.0009765625f * *(float_u *)(VCALL(v56, 7)(v56, v49, &local_f8) /* likely */ + 8);
                    v41 = local_226;
                    v39 = (struct s_141478570_36 *)local_1b8;
                }
                v59 = (struct s_141478570_37 *)local_1f8;
                v50 = NULL;
                v60 = insert128(v53, as_u32(v55), 0, 32);
            } else {
                v58 = v50->f0x20_f32;
                v59 = (void *)v39 + 6;
                v60 = 0xbf800000;
            }
            v61 = as_f32((uint32_t)v29) - (float)(int64_t)(uint64_t)a1->f0x40_32;
            if ((a1->f0x44_8 & 4) == 0) {
                if (v49 != -1) {
                    if (a1->f0x30_f32 >= v61 + v58) {
                        v46 = local_224;
                        v40 = local_220;
                        goto L_b81;
                    }
                }
                if ((int32_t)f32_to_i32_trunc(v61) >= (int32_t)f32_to_i32_trunc(a1->f0x38_f32)) {
                    v40 = local_220;
                    break;
                }
            }
            if (local_128 == 0) {
                local_228 = 0;
            } else if ((v59->f0x1_8 & 1) == 0) {
                local_228 = 1;
            }
            if (v41 != 0) {
                sub_141476fe0(local_218, insert128(v29, as_u32(v61), 0, 32), insert128(v28, as_u32(v32), 0, 32));
                local_226 = 0;
            }
            if (((uint8_t)(*(uint16_u *)local_1f8 >> 9) & 1) != 0) {
                v62 = (struct s_141478570_41 *)local_218;
            } else if (local_227 != 0) {
                v62 = (struct s_141478570_41 *)local_218;
            } else if ((a1->f0x44_8 & 0x24) != 0) {
                v62 = (struct s_141478570_41 *)local_218;
            } else {
                v63 = a1->f0x30_f32;
                if (!(v63 > v61) || !(v61 + v58 > v63)) {
                    v64 = a1->f0x38_f32;
                    if (!(v64 > v61)) {
                        v62 = (struct s_141478570_41 *)local_218;
                        goto L_b75;
                    }
                    if (!(v61 + v58 > v64)) {
                        v62 = (struct s_141478570_41 *)local_218;
                        goto L_b75;
                    }
                }
                v65 = a1->f0x38_f32 + 0.0f;
                v62 = (struct s_141478570_41 *)local_218;
                v66 = a1->f0x34_f32 + -40.0f;
                v67 = a1->f0x3c_f32 + 40.0f;
                local_227 = 1;
                v62->f0x50_f32 = v63 + 0.0f;
                v62->f0x58_f32 = v65;
                v62->f0x54_f32 = v66;
                v62->f0x5c_f32 = v67;
            }
        L_b75:
            if (v50 == NULL) {
                v68 = local_148;
                if (v68 != v15) {
                    sub_1414766d0(v62, v68);
                }
                v69 = local_1f0;
                if (v69 == local_1e0) {
                    if (!f32_unordered(as_f32((uint32_t)v60), v16) && !f32_lessgreater(as_f32((uint32_t)v60), v16)) {
                        v70 = (struct s_141476520_0 *)local_218;
                        goto L_b98;
                    }
                }
                v70 = (struct s_141476520_0 *)local_218;
                sub_141476730(v70, v69, v60);
                sub_141476520(v70, local_138);
            L_b98:
                v71 = local_140;
                v72 = local_220;
                if (v42 != v71 || v72 != local_128) {
                    if (v42 == 0) {
                        v73 = (struct s_141479730_0 *)(uint64_t)v72;
                    } else {
                        v74 = v72 - 1;
                        if (v74 > 5) {
                            v75 = 0;
                        } else {
                            switch ((int64_t)(int32_t)v74) {
                            case 0:
                                v75 = 0;
                                break;
                            case 1:
                                v75 = 1;
                                break;
                            case 2:
                                v75 = 2;
                                break;
                            case 3:
                                v75 = 3;
                                break;
                            case 4:
                                v75 = 4;
                                break;
                            case 5:
                                v75 = 5;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        sub_141476640(v70, insert128(v43, as_u32(as_f32((uint32_t)v43) - (float)(int64_t)(uint64_t)a1->f0x40_32), 0, 32), insert128(v37, as_u32(v38 * 0.5f + v44), 0, 32), v_sitof32x4((uint128_t)local_210), v75, v42);
                        v73 = (struct s_141479730_0 *)__clobbered_rcx;
                    }
                    v76 = local_224;
                    local_210 = v76;
                    local_20c = as_u32(v32);
                    v77 = v76;
                    v43 = v29;
                } else {
                    v78 = local_224;
                    if (v71 == 0) {
                        v77 = v78;
                        v73 = (struct s_141479730_0 *)(uint64_t)v72;
                    } else {
                        local_210 = local_210 + v78;
                        v77 = v78;
                        v73 = (struct s_141479730_0 *)(uint64_t)v72;
                    }
                }
                if (local_13c != 0 || v45 != 0) {
                    v79 = sub_1414797a0(local_1e8);
                    v80 = sub_141479840(local_1e8);
                    v73 = (struct s_141479730_0 *)local_1e8;
                    sub_141479730(v73, /*out xmm0*/ &v81);
                    v82 = as_f32((uint32_t)v_sitof32x4((uint128_t)v77)) + as_f32((uint32_t)v29);
                    v83 = v32 - as_f32((uint32_t)v81);
                    v84 = as_f32((uint32_t)v29) + 0.0f;
                    v85 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v79 + (uint32_t)v80))) + v83;
                    v86 = v83 + 0.0f;
                    if (v51 == v45) {
                        if (v51 == 0) goto L_b122;
                        v84 = f32_min_x86(v84, *(float_u *)local_118);
                        v86 = f32_min_x86(v86, *(float_u *)&local_118[4]);
                        v87 = f32_max_x86(*(float_u *)&local_118[12], v85);
                        *(float_u *)&local_118[8] = f32_max_x86(*(float_u *)&local_118[8], v82);
                        *(float_u *)&local_118[12] = v87;
                    } else {
                        if (v45 != 0) {
                            v88 = (void *)local_218;
                            v89 = as_f32(as_u32((float)(int64_t)(uint64_t)a1->f0x40_32) ^ 0x80000000);
                            v90 = v89 + *(float_u *)&local_118[8];
                            local_108 = as_u32(v89 + *(float_u *)local_118);
                            v91 = *(float_u *)&local_118[4] + -0.0f;
                            local_100 = as_u32(v90);
                            v92 = *(float_u *)&local_118[12] + -0.0f;
                            local_104 = as_u32(v91);
                            local_fc = as_u32(v92);
                            sub_1414765c0(v88, &local_108, v45);
                            v73 = (struct s_141479730_0 *)__clobbered_rcx;
                        }
                        *(float_u *)&local_118[8] = v82;
                        *(float_u *)&local_118[12] = v85;
                    }
                    *(float_u *)&local_118[4] = v86;
                    *(float_u *)local_118 = v84;
                }
            L_b122:
                v93 = (struct s_141478570_42 *)local_138;
                if (v93 == NULL) {
                    v94 = 0;
                    v95 = 0;
                } else {
                    v96 = v93->f0x18_32;
                    v94 = v93->f0x18_8 & 1;
                    v95 = (uint8_t)(v96 >> 1) & 1;
                }
                sub_141476340(local_218, (uint16_t)local_208, v_sitof32x4((uint128_t)v77), (uint8_t)(*(uint16_u *)local_1f8 >> 9) & 1, v95, v94);
                v97 = local_228;
                v39 = (struct s_141478570_36 *)local_1b8;
                v44 = as_f32(local_20c);
                v46 = local_224;
                local_1e0 = v69;
                if (v97 == 0) {
                    local_220 = 0;
                    v40 = 0;
                    v15 = v68;
                    v16 = as_f32((uint32_t)v60);
                    v42 = 0;
                    v45 = v51;
                } else {
                    v98 = local_128;
                    v42 = local_140;
                    local_220 = v98;
                    v40 = v98;
                    v15 = v68;
                    v16 = as_f32((uint32_t)v60);
                    v45 = v51;
                }
            } else {
                v99 = v50->f0x10_64;
                if (v99 == 0) {
                    local_208 = 0x21000;
                    sub_141466550(&local_208, "An image in TextLayout is NULL") /* likely */;
                    v39 = (struct s_141478570_36 *)local_1b8;
                    v46 = local_224;
                } else {
                    v100 = v50->f0x44_f32;
                    v101 = v50->f0x34_f32;
                    v102 = local_224;
                    v103 = v50->f0x40_f32;
                    v104 = v50->f0x30_f32;
                    v105 = v100 * v100;
                    v106 = sqrtf(v101 * v101 + v105, v105) /* likely */;
                    v107 = sqrtf(v104 * v104 + v103 * v103) /* likely */;
                    sub_141476450(local_218, v99, v107, v106, v50->f0x1c_32, (uint32_t)v_sitof32x4((uint128_t)v102));
                    v39 = (struct s_141478570_36 *)local_1b8;
                    v46 = v102;
                    v44 = as_f32(local_20c);
                }
                v40 = local_220;
            }
        L_b81:
            if (v39 == NULL || (uint64_t)v39 >= local_1b0) continue;
            v108 = local_124;
            if (v108 != 0) {
                v109 = v108;
            } else {
                v110 = (uint32_t)v39->f0x4_16 >> 12;
                local_124 = v110;
                v109 = v110;
            }
            local_1b8 = (uint64_t)v39 + 8;
            if ((v39->f0xc_16 & 0xf000) != 0 && v109 != 0) {
                if ((uint8_t)sub_141477a40(local_1a0) == 0) {
                    sub_1414770e0(local_1a0, local_124);
                    local_124 = 0;
                }
            }
            sub_14147a220(&local_1b8);
            v39 = (struct s_141478570_36 *)local_1b8;
        }
        if (v42 == 0) {
            a2 = (struct s_141478570_1 *)local_218;
        } else {
            v111 = v40 - 1;
            if (v111 > 5) {
                v112 = 0;
            } else {
                switch ((int64_t)(int32_t)v111) {
                case 0:
                    v112 = 0;
                    break;
                case 1:
                    v112 = 1;
                    break;
                case 2:
                    v112 = 2;
                    break;
                case 3:
                    v112 = 3;
                    break;
                case 4:
                    v112 = 4;
                    break;
                case 5:
                    v112 = 5;
                    break;
                default:
                    __unreachable();
                }
            }
            a2 = (struct s_141478570_1 *)local_218;
            sub_141476640(a2, insert128(v43, as_u32(as_f32((uint32_t)v43) - (float)(int64_t)(uint64_t)a1->f0x40_32), 0, 32), insert128(v37, as_u32(v38 * 0.5f + v44), 0, 32), v_sitof32x4((uint128_t)local_210), v112, v42);
        }
        if (v45 != 0) {
            v113 = as_f32((uint32_t)((uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x40_32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v114 = *(float_u *)&local_118[8] + v113;
            *(float_u *)local_118 = *(float_u *)local_118 + v113;
            v115 = *(float_u *)&local_118[4] + -0.0f;
            *(float_u *)&local_118[8] = v114;
            v116 = *(float_u *)&local_118[12] + -0.0f;
            *(float_u *)&local_118[4] = v115;
            *(float_u *)&local_118[12] = v116;
            sub_1414765c0(a2, local_118, v45);
        }
        v117 = (struct s_14135f720_0 *)local_130;
        if (v117 != NULL) {
            sub_14135f720(v117);
        }
        v118 = (struct s_14135f700_0 *)local_138;
        if (v118 != NULL) {
            sub_14135f700(v118);
        }
        v6 = local_1d8;
        v14 = as_f32(local_200);
        v119 = local_204;
        v13 = local_225;
        a3 = (struct s_1414775b0_0 *)local_1d0;
        if (v6 >= a1->f0x8_64) {
            v12 = v119;
        } else {
            v120 = v119 + 1;
            local_204 = v120;
            v12 = v120;
        }
    }
}
