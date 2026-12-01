/* sub_1409a3120 @ 0x1409a3120
 * 2969 bytes, 94 blocks, 654 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a31b1 (indirect)
 *   0x1409a324a sub_14099d090
 *   0x1409a32ac sub_1403728b0
 *   0x1409a341b sub_14036c500
 *   0x1409a3656 (indirect)
 *   0x1409a3670 sub_1402d7bd0
 *   0x1409a368a sub_140324c10
 *   0x1409a36a7 sub_1402d7bd0
 *   0x1409a36c1 sub_140324c10
 *   0x1409a36e3 (indirect)
 *   0x1409a36fc (indirect)
 *   0x1409a3705 (indirect)
 *   0x1409a38dc sub_140979080
 *   0x1409a3973 sub_140978fa0
 *   0x1409a39b2 sub_140978fa0
 *   0x1409a3a0f sub_140983f60
 *   0x1409a3a57 sub_140978fa0
 *   0x1409a3c43 (indirect)
 *   0x1409a3c52 sub_140324820
 *   0x1409a3c60 sub_140324820
 * structure: 53 ifs, 0 switches, 2 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a3120(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x4fc_8, f0x4fc_32, f0x544_32, f0x544_64, f0x548_32, f0x54c_32, f0x550_32, f0x554_32, f0x558_32, f0x56c_32, f0x570_32, f0x574_32, f0x578_32, f0x57c_32, f0x580_32, … (29 in all) */

struct s_1409a3120_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[56];
            uint64_t f0xe0_64; /* struct s_1409a3120_32 * */
            uint8_t _pad_0xe8[16];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[175];
            uint64_t f0x1a8_64;
            uint32_t f0x1b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3120_32) == 436, "");

struct s_1409a3120_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3120_33) == 12, "");

struct s_1409a3120_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3120_34) == 12, "");

// 0x1409a3120 sub_1409a3120 (2969 bytes)
// likely: that there is no result (heuristic)
void sub_1409a3120(struct class_141cdf598 *a1, float a2)
{
    void *v1, *v48, *v50, *v63, *v72, *v74;
    float v2, v3, v4, v6, v7, v8, v9, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v52, v55,
        v56, v57, v58, v60, v61, v62, v64, v68, v69, v70, v71, v73, v75, v76, v78, v79, v80, v81, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    struct s_1409a3120_32 *v5, *v10, *v16;
    bool v11, v47;
    uint64_t v12, v20, v24, v46, v49, v51, v59, v66, v67;
    uint32_t v53, v54;
    int32_t v65;
    uint8_t v77;
    struct s_1409a3120_33 *v82;
    struct s_1409a3120_34 *v85;
    uint8_t local_218[8];
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    v1 = (void *)a1->f0x5a0_64;
    local_120 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x4fc_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 89)(v1) /* likely */ != 0) {
        return;
    }
    v2 = a1->f0x650_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = a1->f0x654_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = a1->f0x658_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) goto L_1409a324f;
        }
    }
    v5 = (struct s_1409a3120_32 *)a1->f0x90_64;
    v6 = a1->f0x658_f32 - v5->f0x98_f32;
    v7 = a1->f0x654_f32 - v5->f0x94_f32;
    v8 = v2 - v5->f0x90_f32;
    v9 = a1->f0x64c_f32;
    if (v8 * v8 + v7 * v7 + v6 * v6 > v9 * v9) {
        sub_14099d090(a1);
    }
L_1409a324f:
    v10 = (struct s_1409a3120_32 *)a1->f0x90_64;
    v11 = v10 == NULL;
    if (v11) {
        *(uint64_u *)local_218 = 0;
        local_210 = 0;
        v12 = (uint64_t)local_218;
    } else {
        *(uint64_u *)local_1f8 = v10->f0x90_64;
        local_1f0 = v10->f0x98_32;
        v12 = (uint64_t)local_1f8;
    }
    a1->f0x650_64 = *(uint64_u *)v12;
    a1->f0x658_32 = *(uint32_u *)(v12 + 8);
    if ((uint32_t)sub_1403728b0((void *)a1 + 1348) != 0 && (a1->f0x4fc_32 & 0x420) == 0) {
        return;
    }
    *(uint32_u *)local_218 = 0;
    *(uint32_u *)&local_218[4] = 0;
    local_210 = 0;
    if (v11) {
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        v16 = v10;
        while ((v16->f0xf8_8 & 1) == 0) {
            *(uint64_u *)local_218 = v16->f0x1a8_64;
            local_210 = v16->f0x1b0_32;
            v16 = (struct s_1409a3120_32 *)v16->f0xe0_64;
            if (v16 == NULL) break;
        }
        v13 = *(float_u *)local_218;
        v14 = *(float_u *)&local_218[4];
        v15 = as_f32(local_210);
    }
    v17 = a1->f0x558_f32;
    v18 = a1->f0x554_f32;
    v19 = a1->f0x550_f32;
    local_180 = as_u32((v13 - v19) * 0.02f);
    local_184 = as_u32((v14 - v18) * 0.02f);
    local_188 = as_u32((v15 - v17) * 0.02f);
    local_17c = as_u32((v13 + v19) * 0.02f);
    local_178 = as_u32((v14 + v18) * 0.02f);
    local_174 = as_u32((v15 + v17) * 0.02f);
    if (v11) {
        *(uint64_u *)local_208 = 0;
        local_200 = 0;
        v20 = (uint64_t)local_208;
        v21 = 0.0f;
        v22 = 0.0f;
        v23 = 0.0f;
    } else {
        v24 = v10->f0x90_64;
        *(uint64_u *)local_1f8 = v10->f0x9c_64;
        local_1f0 = v10->f0xa4_32;
        v23 = v10->f0x98_f32;
        *(uint64_u *)local_160 = v24;
        v20 = (uint64_t)local_1f8;
        v21 = *(float_u *)local_160;
        v22 = as_f32((uint32_t)(v24 >> 32));
    }
    sub_14036c500(&local_1c8, v20);
    v25 = a1->f0x574_f32;
    v26 = a1->f0x570_f32;
    v27 = a1->f0x56c_f32;
    v28 = as_f32(local_198) * 0.0f;
    v29 = as_f32(local_1c8) * v27 + as_f32(local_1b8) * v26 + as_f32(local_1a8) * v25 + v28;
    v30 = as_f32(local_194) * 0.0f;
    v31 = as_f32(local_1c4) * v27 + as_f32(local_1b4) * v26 + as_f32(local_1a4) * v25 + v30;
    v32 = as_f32(local_190) * 0.0f;
    v33 = as_f32(local_1c0) * v27 + as_f32(local_1b0) * v26 + as_f32(local_1a0) * v25 + v32;
    v34 = a1->f0x580_f32;
    v35 = a1->f0x57c_f32;
    v36 = a1->f0x578_f32;
    shadow_0 = as_u32(v36 * as_f32(local_1c8) + v35 * as_f32(local_1b8));
    shadow_0 = as_u32(as_f32(shadow_0) + v34 * as_f32(local_1a8) + v28);
    v37 = v36 * as_f32(local_1c4) + v35 * as_f32(local_1b4) + v34 * as_f32(local_1a4) + v30;
    shadow_2 = as_u32(v37);
    v38 = v34 * as_f32(local_1a0);
    v39 = v36 * as_f32(local_1c0) + v35 * as_f32(local_1b0) + v38 + v32;
    v40 = as_f32(shadow_0);
    v41 = (v40 - v29) * 0.5f + v21;
    local_170 = as_u32(v41);
    v42 = (v37 - v31) * 0.5f + v22;
    local_16c = as_u32(v42);
    local_164 = as_u32((v39 - v33) * 0.5f + v23);
    v43 = (v39 + v33) * 0.5f;
    local_168 = as_u32(v43);
    v44 = (as_f32(shadow_2) + v31) * 0.5f;
    shadow_2 = as_u32(v44);
    v45 = (v40 + v29) * 0.5f;
    shadow_0 = as_u32(v45);
    if ((a1->f0x4fc_32 & 0x400) == 0) {
        local_1e4 = 0;
    } else if (f32_unordered(v45, 0.0f)) {
        local_1e4 = 1;
    } else if (f32_lessgreater(v45, 0.0f)) {
        local_1e4 = 1;
    } else if (f32_unordered(v44, 0.0f)) {
        local_1e4 = 1;
    } else if (f32_lessgreater(v44, 0.0f)) {
        local_1e4 = 1;
    } else if (f32_unordered(v43, 0.0f)) {
        local_1e4 = 1;
    } else if (!f32_lessgreater(v43, 0.0f)) {
        local_1e4 = 0;
    } else {
        local_1e4 = 1;
    }
    local_150 = 0;
    *(uint64_u *)local_148 = 0;
    local_140 = 0;
    *(uint64_u *)local_138 = 0;
    v46 = VCALL(v1, 64)(v1, v20, v45, v38) /* likely */;
    *(uint32_u *)local_148 = v46;
    v47 = (int32_t)v46 < 1;
    if (v47) {
        v48 = NULL;
    } else {
        v49 = sub_1402d7bd0((uint32_t)v46, 0, 12);
        *(uint32_u *)&local_148[4] = v49;
        if ((int32_t)v49 < 1) {
            v48 = NULL;
        } else {
            v48 = (void *)sub_140324c10(0, (uint32_t)(v49 * 3) << 2, 8) /* likely */;
            local_150 = (uint64_t)v48;
        }
    }
    *(uint32_u *)local_138 = v46;
    if (v47) {
        v50 = NULL;
    } else {
        v51 = sub_1402d7bd0((uint32_t)v46, 0, 12);
        *(uint32_u *)&local_138[4] = v51;
        if ((int32_t)v51 < 1) {
            v50 = NULL;
        } else {
            v50 = (void *)sub_140324c10(0, (uint32_t)(v51 * 3) << 2, 8) /* likely */;
            local_140 = (uint64_t)v50;
        }
    }
    VCALL(v1, 60)(v1, v48, 12) /* likely */;
    VCALL(v1, 56)(v1, v50, 12) /* likely */;
    VCALL(v1, 101)(v1) /* likely */;
    *(uint64_u *)local_208 = a1->f0x544_64;
    local_200 = a1->f0x54c_32;
    if ((a1->f0x4fc_32 & 0x800) == 0) {
        v52 = as_f32(local_200);
        v53 = *(uint32_u *)&local_208[4];
        shadow_3 = v53;
        v54 = v53;
        v55 = *(float_u *)local_208;
    } else {
        v56 = a1->f0x54c_f32;
        v57 = a1->f0x548_f32;
        v58 = a1->f0x544_f32;
        *(float_u *)local_1e0 = v58 * as_f32(local_1c8) + v57 * as_f32(local_1b8) + v56 * as_f32(local_1a8) + v28;
        shadow_3 = as_u32(v58 * as_f32(local_1c4) + v57 * as_f32(local_1b4) + v56 * as_f32(local_1a4) + as_f32(local_194) * 0.0f);
        v52 = v58 * as_f32(local_1c0) + v57 * as_f32(local_1b0) + v56 * as_f32(local_1a0) + as_f32(local_190) * 0.0f;
        v54 = shadow_3;
        v55 = *(float_u *)local_1e0;
    }
    local_1e8 = as_u32(v52);
    *(uint64_u *)local_1e0 = (int32_t)v46;
    if (!v47) {
        v59 = 0xfffffffffffffff8 - (uint64_t)v48;
        *(uint64_u *)local_208 = v59;
        v60 = as_f32(local_188);
        v61 = as_f32(local_184);
        v62 = as_f32(local_180);
        v63 = v48 + 8;
        v64 = as_f32(v54);
        v65 = 0;
        v66 = *(uint64_u *)local_1e0;
        do {
            v67 = v59 + (uint64_t)v63 + a1->f0x5c0_64;
            v68 = *(float_u *)(v67 + 8);
            v69 = *(float_u *)v67;
            v70 = *(float_u *)(v67 + 4);
            v71 = v70 * v64 + v69 * v55 + v68 * v52;
            *(float_u *)local_1e0 = v71 * v69 * 0.01f;
            *(float_u *)&local_1e0[4] = v71 * v70 * 0.01f;
            local_1d8 = as_u32(v71 * v68 * 0.01f);
            sub_140979080(&local_130, local_1e0);
            v72 = v63 - 8;
            v73 = as_f32(local_130) + *(float_u *)v72;
            *(float_u *)v72 = v73;
            v74 = v63 - 4;
            v75 = as_f32(local_12c) + *(float_u *)v74;
            *(float_u *)v74 = v75;
            v76 = as_f32(local_128) + *(float_u *)v63;
            *(float_u *)v63 = v76;
            v77 = a1->f0x4fc_32;
            if ((v77 & 0x20) == 0) {
                if ((v77 & 0x40) != 0) {
                    sub_140978fa0(local_118, v72);
                    v78 = as_f32(shadow_1);
                    v79 = v78 * a1->f0x558_f32;
                    v80 = v78 * a1->f0x554_f32;
                    v81 = v78 * a1->f0x550_f32;
                    v82 = (struct s_1409a3120_33 *)sub_140978fa0(local_10c, v48 + (int64_t)v65 * 12);
                    v83 = v82->f0x8_f32;
                    v84 = v82->f0x4_f32;
                    *(float_u *)local_160 = (*(float_u *)local_218 - v82->f0x0_f32) * v81 + v82->f0x0_f32;
                    *(float_u *)&local_160[4] = (*(float_u *)&local_218[4] - v84) * v80 + v84;
                    local_158 = as_u32((as_f32(local_210) - v83) * v79 + v83);
                    v85 = (struct s_1409a3120_34 *)sub_140983f60(local_100, local_160);
                    *(uint32_u *)v72 = v85->f0x0_32;
                    *(uint32_u *)v74 = v85->f0x4_32;
                    *(uint32_u *)v63 = v85->f0x8_32;
                    v41 = as_f32(local_170);
                    v42 = as_f32(local_16c);
                    v52 = as_f32(local_1e8);
                }
            } else {
                if (!(v62 > v73)) {
                    v86 = f32_min_x86(v73, as_f32(local_17c));
                } else {
                    v86 = v62;
                }
                *(float_u *)v72 = v86;
                if (!(v61 > v75)) {
                    v87 = f32_min_x86(v75, as_f32(local_178));
                } else {
                    v87 = v61;
                }
                *(float_u *)v74 = v87;
                if (!(v60 > v76)) {
                    *(float_u *)v63 = f32_min_x86(v76, as_f32(local_174));
                } else {
                    *(float_u *)v63 = v60;
                }
            }
            if (local_1e4 == 0) goto continue_b87;
            sub_140978fa0(local_1f8, v50 + (int64_t)v65 * 12);
            v88 = as_f32(shadow_0);
            if (f32_unordered(v88, 0.0f) || f32_lessgreater(v88, 0.0f)) {
                v89 = *(float_u *)local_1f8;
                if (v89 > v41) {
                    v90 = *(float_u *)v72;
                    if (v90 > 0.0f) {
                        v91 = v90;
                        goto L_b63;
                    }
                }
                if (!(v41 > v89)) goto L_b67;
                v92 = *(float_u *)v72;
                if (!(0.0f > v92)) goto L_b67;
                v91 = v92;
            L_b63:
                v93 = as_f32(as_u32(v89 - v41) & 0x7fffffff) / v88;
                if (!(0.0f > v93)) {
                    v94 = f32_min_x86(v93, 1.0f);
                } else {
                    v94 = 0.0f;
                }
                v95 = a1->f0x584_f32;
                v96 = (a1->f0x590_f32 - v95) * v94 + v95;
                *(float_u *)v72 = v96 * v91;
                *(float_u *)v74 = v96 * *(float_u *)v74;
                *(float_u *)v63 = v96 * *(float_u *)v63;
            }
        L_b67:
            v97 = as_f32(shadow_2);
            if (f32_unordered(v97, 0.0f) || f32_lessgreater(v97, 0.0f)) {
                v98 = *(float_u *)&local_1f8[4];
                if (v98 > v42) {
                    v99 = *(float_u *)v74;
                    if (v99 > 0.0f) {
                        v100 = v99;
                        goto L_b73;
                    }
                }
                if (!(v42 > v98)) goto L_b77;
                v101 = *(float_u *)v74;
                if (!(0.0f > v101)) goto L_b77;
                v100 = v101;
            L_b73:
                v102 = as_f32(as_u32(v98 - v42) & 0x7fffffff) / v97;
                if (!(0.0f > v102)) {
                    v103 = f32_min_x86(v102, 1.0f);
                } else {
                    v103 = 0.0f;
                }
                v104 = a1->f0x588_f32;
                v105 = (a1->f0x594_f32 - v104) * v103 + v104;
                *(float_u *)v72 = v105 * *(float_u *)v72;
                *(float_u *)v74 = v100 * v105;
                *(float_u *)v63 = v105 * *(float_u *)v63;
            }
        L_b77:
            v106 = as_f32(local_168);
            if (!f32_unordered(v106, 0.0f) && !f32_lessgreater(v106, 0.0f)) goto continue_b87;
            v107 = as_f32(local_1f0);
            v108 = as_f32(local_164);
            if (v107 > v108) {
                v109 = *(float_u *)v63;
                if (v109 > 0.0f) {
                    v110 = v109;
                    goto L_b83;
                }
            }
            if (!(v108 > v107)) goto continue_b87;
            v111 = *(float_u *)v63;
            if (!(0.0f > v111)) goto continue_b87;
            v110 = v111;
        L_b83:
            v112 = as_f32(as_u32(v107 - v108) & 0x7fffffff) / v106;
            if (!(0.0f > v112)) {
                v113 = f32_min_x86(v112, 1.0f);
            } else {
                v113 = 0.0f;
            }
            v114 = a1->f0x58c_f32;
            v115 = (a1->f0x598_f32 - v114) * v113 + v114;
            *(float_u *)v72 = v115 * *(float_u *)v72;
            *(float_u *)v74 = v115 * *(float_u *)v74;
            *(float_u *)v63 = v110 * v115;
        continue_b87:
            v59 = *(uint64_u *)local_208;
            v63 = v63 + 12;
            v64 = as_f32(shadow_3);
            v65 = v65 + 1;
            v66 = v66 - 1;
        } while (v66 != 0);
        v1 = (void *)local_120;
    }
    VCALL(v1, 58)(v1, v48, 12) /* likely */;
    if (v50 != NULL) {
        sub_140324820(v50) /* likely */;
    }
    if (v48 != NULL) {
        sub_140324820(v48) /* likely */;
    }
    return;
}
