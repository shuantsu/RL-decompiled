/* sub_14027b440 @ 0x14027b440
 * 2253 bytes, 37 blocks, 517 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027b4d6 sub_14028a010
 *   0x14027b8ed sqrtf (import)
 *   0x14027b987 sqrtf (import)
 *   0x14027b9e7 sqrtf (import)
 *   0x14027ba55 sqrtf (import)
 *   0x14027bbb2 (indirect)
 *   0x14027bc26 (indirect)
 *   0x14027bc73 (indirect)
 *   0x14027bc8a (indirect)
 *   0x14027bca1 (indirect)
 *   0x14027bcb7 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14027b440(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027b440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_14027b440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b440_0) == 120, "");

struct s_14027b440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64; /* struct s_14027b440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b440_32) == 88, "");

struct s_14027b440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b440_33) == 128, "");

struct s_14027b440_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b440_34) == 44, "");

// 0x14027b440 sub_14027b440 (2253 bytes)
// likely: that there is no result (heuristic)
void sub_14027b440(struct s_14027b440_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14027b440_32 *v1;
    uint8_t v2, v3, v4;
    uint64_t v5, v15, v16, v18;
    struct s_14027b440_33 *v6;
    int32_t v7, v8, v10, v14;
    uint32_t v9, v11, v12, v17;
    void *v13, *v96, *v110, *v114, *v115, *v118, *v120, *v121, *v122;
    struct s_14027b440_34 *v19;
    float v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v116, v117, v119;
    uint128_t v111, v112, v113;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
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
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)shadow_1 = a2;
    v1 = (struct s_14027b440_32 *)a1->f0x70_64;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    if (v1 != NULL) {
        if (v1->f0x8_32 == 21) {
            v5 = sub_14028a010(a3, a4);
            v6 = (struct s_14027b440_33 *)v1->f0x50_64;
            v7 = ~((uint32_t)v5 << 15) + (uint32_t)v5;
            v8 = ((v7 >> 10) ^ v7) * 9;
            v9 = (v8 >> 6) ^ v8;
            v10 = ~(v9 << 11) + v9;
            v11 = ((v10 >> 16) ^ v10) & (v6->f0x50_32 - 1);
            if (v11 < v6->f0xc_32) {
                v12 = *(uint32_u *)(v6->f0x18_64 + ((int64_t)(int32_t)v11 << 2));
                if (v12 != -1) {
                    v13 = (void *)v6->f0x78_64;
                    v14 = v12;
                    for (;;) {
                        v15 = v14;
                        v16 = v15 << 2;
                        if ((uint32_t)v5 == *(uint32_u *)(v13 + v16)) break;
                        v17 = *(uint32_u *)(v6->f0x38_64 + v16);
                        if (v17 == -1) goto L_b10;
                        v14 = v17;
                    }
                    v18 = (v15 << 4) + v6->f0x58_64;
                    if (v18 != 0) {
                        v2 = 6.2831855f > *(float_u *)(v18 + 4);
                        v3 = 6.2831855f > *(float_u *)(v18 + 8);
                        v4 = 6.2831855f > *(float_u *)(v18 + 12);
                    }
                }
            }
        }
    }
L_b10:
    v19 = *(ptr_u *)shadow_1;
    v20 = a1->f0x34_f32;
    v21 = a1->f0x30_f32;
    v22 = a1->f0x38_f32;
    v23 = v19->f0x4_f32;
    v24 = v19->f0x0_f32;
    v25 = v19->f0x8_f32;
    v26 = a1->f0x60_f32;
    v27 = a1->f0x44_f32;
    v28 = a1->f0x40_f32;
    v29 = a1->f0x48_f32;
    v30 = a1->f0x54_f32;
    v31 = a1->f0x50_f32;
    v32 = a1->f0x64_f32;
    local_13c = 0;
    local_14c = 0;
    local_190 = as_u32(v21 * v24 + v20 * v23 + v22 * v25 + v26);
    v33 = v19->f0x18_f32;
    v34 = v19->f0x14_f32;
    *(float_u *)shadow_1 = v31 * v24 + v30 * v23;
    v35 = *(float_u *)shadow_1;
    v36 = a1->f0x58_f32 * v25;
    v37 = v19->f0x10_f32;
    local_18c = as_u32(v28 * v24 + v27 * v23 + v29 * v25 + v32);
    v38 = a1->f0x68_f32;
    *(float_u *)shadow_1 = v35 + v36 + v38;
    shadow_0 = as_u32(v37 * v21 + v34 * v20);
    v39 = v33 * a1->f0x58_f32;
    shadow_0 = as_u32(as_f32(shadow_0) + v33 * v22 + v26);
    v40 = v37 * v28 + v34 * v27 + v33 * v29 + v32;
    v41 = v19->f0x10_f32 * v31 + v34 * v30 + v39 + v38;
    local_188 = as_u32(v40);
    local_184 = as_u32(v41);
    v42 = v19->f0x24_f32;
    v43 = v19->f0x28_f32;
    v44 = v19->f0x20_f32 * v21;
    local_12c = 0;
    v45 = v19->f0x20_f32;
    local_15c = 0;
    v46 = as_f32(local_190);
    v47 = as_f32(shadow_0);
    local_1a8 = as_u32(v44 + v42 * v20);
    v48 = v43 * a1->f0x58_f32;
    v49 = as_f32(local_184);
    v50 = as_f32(local_1a8) + v43 * v22 + v26;
    v51 = *(float_u *)shadow_1;
    local_1a8 = as_u32(v50);
    v52 = as_f32(local_1a8);
    v53 = v49 - v51;
    v54 = v52 - v46;
    v55 = v45 * v31 + v42 * v30 + v48 + v38;
    v56 = v47 - v46;
    v57 = v45 * v28 + v42 * v27 + v43 * v29 + v32;
    v58 = as_f32(local_18c);
    local_17c = as_u32(v55);
    local_180 = as_u32(v57);
    v59 = (v47 + v46 + v50) * 0.33333334f;
    v60 = v57 - v58;
    local_1a4 = as_u32(v59);
    local_168 = as_u32(v59);
    v61 = v40 - v58;
    v62 = (v40 + v58 + v57) * 0.33333334f;
    local_1a0 = as_u32(v62);
    local_164 = as_u32(v62);
    v63 = (v49 + v51 + v55) * 0.33333334f;
    local_19c = as_u32(v63);
    local_160 = as_u32(v63);
    v64 = v55 - v51;
    v65 = v64 * v61 - v60 * v53;
    v66 = v54 * v53 - v64 * v56;
    local_198 = as_u32(v66);
    v67 = v54 * v61;
    v68 = v60 * v56 - v67;
    local_194 = as_u32(v68);
    v69 = v68 * v68;
    v70 = v66 * v66 + v65 * v65 + v69;
    if (0.0f > v70) {
        v71 = as_f32((uint32_t)sqrtf(v19, v69, v70, v67) /* likely */);
    } else {
        v71 = f32_sqrt(v70);
    }
    v72 = as_f32(local_1a4);
    v73 = 1.0f / v71;
    v74 = v46 - v72;
    v75 = v51 - as_f32(local_19c);
    v76 = v73 * as_f32(local_198);
    v77 = v73 * as_f32(local_194);
    local_178 = as_u32(v73 * v65);
    v78 = v58 - as_f32(local_1a0);
    local_194 = as_u32(v74);
    local_174 = as_u32(v75);
    local_198 = as_u32(v78);
    v79 = v75 * v75;
    v80 = v78 * v78 + v74 * v74 + v79;
    if (0.0f > v80) {
        v81 = as_f32((uint32_t)sqrtf(v80, v79, v80, v75) /* likely */);
    } else {
        v81 = f32_sqrt(v80);
    }
    v82 = v49 - as_f32(local_19c);
    v83 = 1.0f / v81;
    v84 = v47 - v72;
    v85 = v40 - as_f32(local_1a0);
    v86 = v82 * v82;
    v87 = v85 * v85 + v84 * v84 + v86;
    if (0.0f > v87) {
        v88 = as_f32((uint32_t)sqrtf(v87, v86) /* likely */);
    } else {
        v88 = f32_sqrt(v87);
    }
    v89 = v52 - as_f32(local_1a4);
    v90 = as_f32(local_17c) - as_f32(local_19c);
    v91 = as_f32(local_180) - as_f32(local_1a0);
    v92 = 1.0f / v88;
    local_1a4 = as_u32(v90);
    v93 = v90 * v90;
    v94 = v91 * v91 + v89 * v89 + v93;
    if (0.0f > v94) {
        v95 = as_f32((uint32_t)sqrtf(v94, v93, v94, v90) /* likely */);
    } else {
        v95 = f32_sqrt(v94);
    }
    v96 = (void *)a1->f0x10_64;
    v97 = 1.0f / v95;
    v98 = as_f32(local_178) * 0.03f;
    v99 = v77 * 0.03f;
    v100 = v76 * 0.03f;
    v101 = v83 * as_f32(local_198) * 0.03f;
    v102 = v83 * as_f32(local_174) * 0.03f;
    local_148 = as_u32(as_f32(local_190) - v83 * as_f32(local_194) * 0.03f + v98);
    v103 = *(float_u *)shadow_1 - v102 + v99;
    local_144 = as_u32(as_f32(local_18c) - v101 + v100);
    v104 = as_f32(shadow_0);
    local_140 = as_u32(v103);
    local_158 = as_u32(v104 - v92 * v84 * 0.03f + v98);
    v105 = as_f32(local_184) - v92 * v82 * 0.03f + v99;
    local_154 = as_u32(as_f32(local_188) - v92 * v85 * 0.03f + v100);
    v106 = as_f32(local_1a8);
    local_150 = as_u32(v105);
    v107 = v97 * as_f32(local_1a4) * 0.03f;
    v108 = as_f32(local_180);
    local_138 = as_u32(v106 - v97 * v89 * 0.03f + v98);
    v109 = as_f32(local_17c) - v107 + v99;
    local_134 = as_u32(v108 - v97 * v91 * 0.03f + v100);
    local_130 = as_u32(v109);
    if ((uint8_t)VCALL(v96, 12)(v96, &local_170, &local_16c, insert128(0x3f800000, as_u32(v99), 0, 32)) /* likely */ == 0 || a3 != local_170 || a4 != local_16c) {
        v110 = (void *)a1 + 32;
        v111 = *(uint128_u *)v110;
        local_118 = v111;
        if (v2 == 0) {
            v111 = 0x3f800000;
        }
        local_108 = v111;
        if (v3 == 0) {
            v112 = 0x3f800000;
        } else {
            v112 = *(uint128_u *)v110;
        }
        local_f8 = v112;
        if (v4 == 0) {
            v113 = 0x3f800000;
        } else {
            v113 = *(uint128_u *)v110;
        }
        local_e8 = v113;
    } else {
        local_118 = 0x3f80000000000000;
        local_108 = 0x3f80000000000000;
        local_f8 = 0x3f80000000000000;
        local_e8 = 0x3f80000000000000;
    }
    v114 = (void *)a1->f0x10_64;
    if ((VCALL(v114, 11)(v114) /* likely */ >> 14) & 1) {
        v115 = (void *)a1->f0x10_64;
        v116 = as_f32(local_168) + as_f32(local_178);
        v117 = v76 + as_f32(local_164);
        v118 = *(ptr_u *)v115;
        v119 = v77 + as_f32(local_160);
        local_11c = 0;
        local_128 = as_u32(v116);
        local_124 = as_u32(v117);
        local_120 = as_u32(v119);
        VTCALL(v118, 2)(v115, &local_168, &local_128, &local_118) /* likely */;
    }
    v120 = (void *)a1->f0x10_64;
    VCALL(v120, 2)(v120, &local_148, &local_158, &local_108) /* likely */;
    v121 = (void *)a1->f0x10_64;
    VCALL(v121, 2)(v121, &local_158, &local_138, &local_f8) /* likely */;
    v122 = (void *)a1->f0x10_64;
    VCALL(v122, 2)(v122, &local_138, &local_148, &local_e8) /* likely */;
    return;
}
