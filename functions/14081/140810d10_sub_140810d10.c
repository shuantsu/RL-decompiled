/* sub_140810d10 @ 0x140810d10
 * 4005 bytes, 76 blocks, 808 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140810e06 (indirect)
 *   0x140810e17 sub_140653270
 *   0x140810e67 (indirect)
 *   0x140810fa8 sub_1405b0210
 *   0x140810ffe sub_14073d160
 *   0x14081104d (indirect)
 *   0x140811153 sub_1405b0210
 *   0x1408111aa sub_14073d160
 *   0x140811268 sub_1405b0210
 *   0x1408112f7 sub_14073d160
 *   0x140811383 sqrt (import)
 *   0x1408113fd sub_14073d160
 *   0x140811430 sub_1405b0210
 *   0x14081148a sub_14073d160
 *   0x140811570 sub_14073d160
 *   0x14081160e sub_14073d160
 *   0x140811675 sub_1405b0210
 *   0x1408116cb sub_14073d160
 *   0x1408116ec sub_1405b0210
 *   0x140811771 sub_14073d160
 *   0x14081180b sub_14073d160
 *   0x140811831 sub_1405b0210
 *   0x140811887 sub_14073d160
 *   0x1408118a8 sub_1405b0210
 *   0x14081193f sub_14073d160
 *   0x1408119c6 sub_1405b0210
 *   0x140811a1c sub_14073d160
 *   0x140811a37 sub_1405b0210
 *   0x140811ab3 sub_14073d160
 *   0x140811aee sub_1405b0210
 *   0x140811b46 sub_14073d160
 *   0x140811b61 sub_1405b0210
 *   0x140811bdf sub_14073d160
 *   0x140811c33 (indirect)
 * structure: 34 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140810d10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140810d10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140810d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[470];
    uint64_t f0x2a0_64; /* struct s_140810d10_32 * */
    uint8_t _pad_0x2a8[32];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[196];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[172];
    uint64_t f0x440_64; /* struct s_140810d10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810d10_0) == 1096, "");

struct s_140810d10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810d10_2) == 252, "");

struct s_140810d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[712];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810d10_32) == 728, "");

struct s_140810d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810d10_33) == 608, "");

struct s_140810d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[260];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810d10_34) == 424, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140810d10 sub_140810d10 (4005 bytes)
// likely: the result (heuristic)
int32_t sub_140810d10(struct s_140810d10_0 *a1, uint64_t a2, struct s_140810d10_2 *a3)
{
    uint32_t v1, v35, v89;
    float v2, v3, v6, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v27, v28, v31,
        v32, v33, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56,
        v57, v58, v59, v61, v65, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v90, v91, v93, v94, v95, v96, v97, v100, v101, v102, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v119, v120, v121, v123, v125, v126, v127, v130,
        v131, v133, v135, v136, v137, v140, v141, v143, v145, v146, v147, v148, v149, v150;
    struct s_140810d10_32 *v4, *v26, *v60;
    struct s_140810d10_33 *v5, *v13, *v30;
    void *v7, *v29;
    struct s_140810d10_34 *v8;
    uint128_t v9, v34, v62, v63, v64;
    struct s_1405b0210_1 *v22;
    struct s_140737860_0 *v23;
    struct s_1405b0210_1 *v41;
    struct s_140737860_0 *v42;
    struct s_1405b0210_1 *v52;
    struct s_140737860_0 *v53;
    struct s_140737860_0 *v66;
    struct s_1405b0210_1 *v70;
    struct s_140737860_0 *v71;
    struct s_140737860_0 *v79;
    struct s_140737860_0 *v92;
    struct s_1405b0210_1 *v98;
    struct s_140737860_0 *v99;
    struct s_1405b0210_1 *v103;
    struct s_140737860_0 *v104;
    struct s_140737860_0 *v116;
    struct s_1405b0210_1 *v117;
    struct s_140737860_0 *v118;
    struct s_1405b0210_1 *v122;
    struct s_140737860_0 *v124;
    struct s_1405b0210_1 *v128;
    struct s_140737860_0 *v129;
    struct s_1405b0210_1 *v132;
    struct s_140737860_0 *v134;
    struct s_1405b0210_1 *v138;
    struct s_140737860_0 *v139;
    struct s_1405b0210_1 *v142;
    struct s_140737860_0 *v144;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[12];
    uint32_t local_15c;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == NULL) {
        v1 = 8838;
    } else {
        v1 = (a3->f0xf8_32 & 0x100) == 0 ? (uint32_t)8927 : 8838;
    }
    *(uint64_u *)local_128 = 0;
    *(uint128_u *)local_148 = 0;
    local_118 = 0;
    v2 = a1->f0x90_f32 + 0.0f;
    local_138 = 0;
    local_120 = 0x3f800000;
    local_11c = 0xffffffff;
    local_108 = 0;
    local_f8 = 0;
    local_178 = as_u32(v2);
    v3 = a1->f0x94_f32 + 0.0f;
    local_f0 = 0;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    local_174 = as_u32(v3);
    v4 = (struct s_140810d10_32 *)a1->f0x2a0_64;
    local_170 = as_u32(a1->f0x390_f32 + a1->f0x98_f32);
    VCALL(v4, 238)(v4, &local_188) /* likely */;
    sub_140653270(a1->f0x2a0_64, local_158);
    v5 = (struct s_140810d10_33 *)a1->f0x440_64;
    v6 = as_f32(local_180);
    local_180 = 0;
    shadow_0 = as_u32(v6);
    v7 = *(ptr_u *)(a1->f0x2a0_64 + 720);
    local_15c = as_u32(v5->f0x25c_f32 * 2.5f);
    if (v7 == NULL) {
        v8 = NULL;
        v9 = 0;
    } else {
        v8 = (struct s_140810d10_34 *)VCALL(v7, 167)(v7) /* likely */;
        v9 = local_180;
    }
    if ((a1->f0x2c8_32 & 0x800) != 0 && a1->f0xc9_8 == 3 && v8 != NULL && v8->f0x1a0_64 != 0) {
        v10 = v8->f0x90_f32 - a1->f0x90_f32;
        v11 = v8->f0x94_f32 - a1->f0x94_f32;
        v12 = v8->f0x98_f32 - a1->f0x98_f32;
        v13 = (struct s_140810d10_33 *)a1->f0x440_64;
        v14 = v13->f0x258_f32 * 4.0f;
        v15 = v11 * v11 + v10 * v10 + v12 * v12;
        if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
            if (!(1e-8f > v15)) {
                v16 = 1.0f / f32_sqrt(v15);
                v17 = v16 * v10;
                v11 = v16 * v11;
                v12 = v16 * v12;
            } else {
                v17 = 0.0f;
                v11 = 0.0f;
                v12 = 0.0f;
            }
        } else {
            v17 = v10;
        }
        v18 = v13->f0x25c_f32;
        v19 = 0.0f - v18 * v17;
        v20 = 0.0f - v18 * v11;
        v21 = v14 - v18 * v12;
        v22 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_1a8);
        v23 = *(ptr_u *)&g_1424ffc98;
        v24 = v20 + a1->f0x94_f32;
        local_198 = as_u32(v19 + a1->f0x90_f32);
        v25 = v21 + a1->f0x98_f32;
        local_194 = as_u32(v24);
        local_190 = as_u32(v25);
        sub_14073d160(v23, local_148, a1, &local_198, (void *)a1 + 144, v1, v22, 0);
        if (as_f32(local_120) > 0.5f) {
            v26 = (struct s_140810d10_32 *)a1->f0x2a0_64;
            v27 = v20 + a1->f0x94_f32;
            v28 = v21 + a1->f0x98_f32;
            v29 = (void *)v26->f0x0_64;
            local_198 = as_u32(v19 + a1->f0x90_f32);
            local_194 = as_u32(v27);
            local_190 = as_u32(v28);
            VTCALL(v29, 213)(v26, &local_198, 1, 0) /* likely */;
            return 1;
        }
        v9 = local_180;
    }
    v30 = (struct s_140810d10_33 *)a1->f0x440_64;
    v31 = as_f32(local_184);
    v32 = v30->f0x258_f32;
    v33 = as_f32(local_188);
    if (!(v32 > v6)) {
        v34 = (uint128_t)as_u32(v31);
        v35 = 0;
    } else {
        v36 = v30->f0x25c_f32;
        v37 = v31 * v31 + v33 * v33 + as_f32((uint32_t)v9) * as_f32((uint32_t)v9);
        if (0.0f > v37 - v36 * v36) {
            return 0;
        }
        if (!(v32 * 4.0f * v32 > v37)) {
            v34 = (uint128_t)as_u32(v31);
            v35 = 0;
        } else {
            v38 = v32 + v32;
            if (!(a1->f0x98_f32 > as_f32(local_150))) {
                v39 = 0.0f;
                v40 = v38;
                v35 = 1;
            } else {
                v39 = -0.0f;
                v40 = v38 * -1.0f;
                v35 = 0xffffffff;
            }
            v41 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_1a8);
            v42 = *(ptr_u *)&g_1424ffc98;
            v43 = v39 + a1->f0x94_f32;
            local_198 = as_u32(v39 + a1->f0x90_f32);
            v44 = v40 + a1->f0x98_f32;
            local_194 = as_u32(v43);
            local_190 = as_u32(v44);
            sub_14073d160(v42, local_148, a1, &local_198, (void *)a1 + 144, v1, v41, 0);
            v45 = as_f32(local_120);
            if (!f32_unordered(v45, 1.0f) && !f32_lessgreater(v45, 1.0f)) {
                v46 = as_f32(local_184);
                v47 = as_f32(local_188);
                v48 = as_f32(local_180);
                v49 = v46 * v46 + v47 * v47 + v48 * v48;
                if (f32_unordered(v49, 1.0f) || f32_lessgreater(v49, 1.0f)) {
                    if (!(1e-8f > v49)) {
                        v50 = 1.0f / f32_sqrt(v49);
                        v47 = v50 * v47;
                        v48 = v50 * v48;
                        v46 = v50 * v46;
                    } else {
                        v47 = 0.0f;
                        v48 = 0.0f;
                        v46 = 0.0f;
                    }
                }
                v51 = *(float_u *)(a1->f0x440_64 + 604);
                v52 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
                v53 = *(ptr_u *)&g_1424ffc98;
                v54 = v39 + a1->f0x90_f32;
                v55 = v39 + a1->f0x94_f32;
                v56 = v40 + a1->f0x98_f32;
                local_198 = as_u32(v54);
                local_194 = as_u32(v55);
                local_190 = as_u32(v56);
                *(float_u *)local_1a8 = v51 * v47 + v54;
                local_1a0 = as_u32(v51 * v48 + v56);
                *(float_u *)&local_1a8[4] = v51 * v46 + v55;
                sub_14073d160(v53, local_148, a1, local_1a8, &local_198, v1, v52, 0);
                v57 = as_f32(local_120);
                if (!f32_unordered(v57, 1.0f) && !f32_lessgreater(v57, 1.0f)) {
                    v58 = v39 + a1->f0x94_f32;
                    v59 = v39 + a1->f0x90_f32;
                    local_1a0 = as_u32(v40 + a1->f0x98_f32);
                    *(float_u *)&local_1a8[4] = v58;
                    *(float_u *)local_1a8 = v59;
                    v60 = (struct s_140810d10_32 *)a1->f0x2a0_64;
                    VCALL(v60, 213)(v60, local_1a8, 1, 0) /* likely */;
                    return 1;
                }
                v6 = as_f32(shadow_0);
            }
            v34 = local_184;
            v33 = as_f32(local_188);
            v9 = local_180;
        }
    }
    v61 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9);
    v62 = insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v34) + v33 * v33 + v61), 0, 32);
    v63 = v_fconvert32to64x2((uint64_t)v62);
    if (0.0 > as_f64((uint64_t)v63)) {
        v64 = sqrt(v63, insert128(v9, as_u32(v61), 0, 32), v62) /* likely */;
    } else {
        v64 = v_fsqrt64x2(v63);
    }
    v65 = (float)as_f64((uint64_t)v64);
    if (!f32_unordered(v65, 0.0f) && !f32_lessgreater(v65, 0.0f)) {
        return 0;
    }
    v66 = *(ptr_u *)&g_1424ffc98;
    v67 = 1.0f / v65;
    *(uint64_u *)local_1a8 = 0;
    local_1a0 = 0;
    local_188 = as_u32(v33 * v67);
    local_184 = as_u32(as_f32((uint32_t)v34) * v67);
    local_180 = as_u32(as_f32((uint32_t)v9) * v67);
    sub_14073d160(v66, local_148, a1, local_158, &local_178, v1, local_1a8, 0);
    if (*(uint64_u *)&local_148[8] != (uint64_t)v8 && v6 > 0.0f) {
        v68 = *(float_u *)(a1->f0x440_64 + 600);
        v69 = v68 + v68;
        v70 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
        v71 = *(ptr_u *)&g_1424ffc98;
        v72 = a1->f0x94_f32 + 0.0f;
        *(float_u *)local_1a8 = a1->f0x90_f32 + 0.0f;
        *(float_u *)&local_1a8[4] = v72;
        local_1a0 = as_u32(v69 + v69 + a1->f0x98_f32);
        sub_14073d160(v71, local_148, a1, local_1a8, (void *)a1 + 144, v1, v70, 0);
        v73 = as_f32(local_120);
        if (!f32_unordered(v73, 1.0f) && !f32_lessgreater(v73, 1.0f)) {
            v74 = a1->f0x94_f32 + 0.0f;
            v75 = a1->f0x90_f32 + 0.0f;
            goto L_b68;
        }
    }
    v76 = as_f32(local_178);
    v77 = as_f32(local_184);
    v78 = *(float_u *)(a1->f0x440_64 + 604);
    v79 = *(ptr_u *)&g_1424ffc98;
    v80 = as_f32(local_174);
    v81 = v77 * 1.4f * v78;
    v82 = as_f32(local_188) * -1.0f;
    *(uint64_u *)local_1a8 = 0;
    local_1a0 = 0;
    local_198 = as_u32(v76 + v81);
    v83 = v82 * 1.4f * v78;
    v84 = v78 * 0.0f;
    v85 = as_f32(local_170) + v84;
    local_194 = as_u32(v80 + v83);
    local_190 = as_u32(v85);
    sub_14073d160(v79, local_148, a1, local_158, &local_198, v1, local_1a8, 0);
    if (*(uint64_u *)&local_148[8] == (uint64_t)v8) {
        v86 = v77;
        v87 = v82;
        v88 = 0.0f;
        v89 = 0;
    } else {
        v90 = as_f32(local_178);
        v91 = as_f32(local_174);
        v92 = *(ptr_u *)&g_1424ffc98;
        v81 = v81 * -1.0f;
        v83 = v83 * -1.0f;
        *(uint64_u *)local_1a8 = 0;
        v84 = v84 * -1.0f;
        local_1a0 = 0;
        local_198 = as_u32(v90 + v81);
        v93 = as_f32(local_170) + v84;
        local_194 = as_u32(v91 + v83);
        local_190 = as_u32(v93);
        sub_14073d160(v92, local_148, a1, local_158, &local_198, v1, local_1a8, 0);
        if (*(uint64_u *)&local_148[8] != (uint64_t)v8) {
            return 0;
        }
        v86 = v77 * -1.0f;
        v87 = v82 * -1.0f;
        v88 = -0.0f;
        v89 = 1;
    }
    shadow_0 = as_u32(as_f32(local_188) * 14.0f);
    shadow_2 = as_u32(as_f32(local_184) * 14.0f);
    v94 = as_f32(local_15c);
    v95 = v86 * v94;
    shadow_3 = as_u32(as_f32(local_180) * 14.0f);
    v96 = v87 * v94;
    v97 = v88 * v94;
    v98 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
    v99 = *(ptr_u *)&g_1424ffc98;
    v100 = v96 + a1->f0x94_f32;
    *(float_u *)local_1a8 = v95 + a1->f0x90_f32;
    v101 = v97 + a1->f0x98_f32;
    *(float_u *)&local_1a8[4] = v100;
    local_1a0 = as_u32(v101);
    sub_14073d160(v99, local_148, a1, local_1a8, (void *)a1 + 144, v1, v98, 0);
    v102 = as_f32(local_120);
    if (!f32_unordered(v102, 1.0f) && !f32_lessgreater(v102, 1.0f)) {
        v103 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
        v104 = *(ptr_u *)&g_1424ffc98;
        v105 = v95 + a1->f0x90_f32;
        v106 = v96 + a1->f0x94_f32;
        v107 = v97 + a1->f0x98_f32;
        *(float_u *)local_1a8 = v105;
        v108 = v105 + as_f32(shadow_0);
        *(float_u *)&local_1a8[4] = v106;
        v109 = v106 + as_f32(shadow_2);
        local_1a0 = as_u32(v107);
        v110 = v107 + as_f32(shadow_3);
        local_198 = as_u32(v108);
        local_194 = as_u32(v109);
        local_190 = as_u32(v110);
        sub_14073d160(v104, local_148, a1, &local_198, local_1a8, v1, v103, 0);
        v111 = as_f32(local_120);
        if (!f32_unordered(v111, 1.0f) && !f32_lessgreater(v111, 1.0f)) goto L_b56;
    }
    if (v89 != 0) {
        v112 = as_f32(shadow_0);
        v113 = as_f32(shadow_2);
        v114 = as_f32(shadow_3);
    } else {
        v115 = as_f32(local_178);
        v116 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_1a8 = 0;
        local_1a0 = 0;
        local_198 = as_u32(v115 - v81 * 1.0f);
        local_194 = as_u32(as_f32(local_174) - v83 * 1.0f);
        local_190 = as_u32(as_f32(local_170) - v84 * 1.0f);
        sub_14073d160(v116, local_148, a1, local_158, &local_198, v1, local_1a8, 0);
        if (1.0f > as_f32(local_120)) {
            return 0;
        }
        v95 = v95 * -1.0f;
        v96 = v96 * -1.0f;
        v97 = v97 * -1.0f;
        v117 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
        v118 = *(ptr_u *)&g_1424ffc98;
        v119 = v96 + a1->f0x94_f32;
        *(float_u *)local_1a8 = v95 + a1->f0x90_f32;
        v120 = v97 + a1->f0x98_f32;
        *(float_u *)&local_1a8[4] = v119;
        local_1a0 = as_u32(v120);
        sub_14073d160(v118, local_148, a1, local_1a8, (void *)a1 + 144, v1, v117, 0);
        v121 = as_f32(local_120);
        if (f32_unordered(v121, 1.0f)) {
            v112 = as_f32(shadow_0);
            v113 = as_f32(shadow_2);
            v114 = as_f32(shadow_3);
        } else if (f32_lessgreater(v121, 1.0f)) {
            v112 = as_f32(shadow_0);
            v113 = as_f32(shadow_2);
            v114 = as_f32(shadow_3);
        } else {
            v122 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
            v112 = as_f32(shadow_0);
            v113 = as_f32(shadow_2);
            v114 = as_f32(shadow_3);
            v123 = v95 + a1->f0x90_f32;
            v124 = *(ptr_u *)&g_1424ffc98;
            v125 = v96 + a1->f0x94_f32;
            v126 = v97 + a1->f0x98_f32;
            *(float_u *)local_1a8 = v123;
            *(float_u *)&local_1a8[4] = v125;
            local_1a0 = as_u32(v126);
            local_198 = as_u32(v123 + v112);
            local_194 = as_u32(v125 + v113);
            local_190 = as_u32(v126 + v114);
            sub_14073d160(v124, local_148, a1, &local_198, local_1a8, v1, v122, 0);
            v127 = as_f32(local_120);
            if (!f32_unordered(v127, 1.0f) && !f32_lessgreater(v127, 1.0f)) goto L_b56;
        }
    }
    v69 = *(float_u *)(a1->f0x440_64 + 600) * 2.5f;
    if (v35 != 1) {
        v128 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
        v129 = *(ptr_u *)&g_1424ffc98;
        v130 = a1->f0x94_f32 + 0.0f;
        *(float_u *)local_1a8 = a1->f0x90_f32 + 0.0f;
        v131 = v69 + a1->f0x98_f32;
        *(float_u *)&local_1a8[4] = v130;
        local_1a0 = as_u32(v131);
        sub_14073d160(v129, local_148, a1, local_1a8, (void *)a1 + 144, v1, v128, 0);
        if (as_f32(local_120) > 0.7f) {
            v132 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
            v133 = a1->f0x90_f32 + 0.0f;
            v134 = *(ptr_u *)&g_1424ffc98;
            v135 = a1->f0x94_f32 + 0.0f;
            v136 = v69 + a1->f0x98_f32;
            *(float_u *)local_1a8 = v133;
            *(float_u *)&local_1a8[4] = v135;
            local_1a0 = as_u32(v136);
            local_198 = as_u32(v133 + v112);
            local_194 = as_u32(v135 + v113);
            local_190 = as_u32(v136 + v114);
            sub_14073d160(v134, local_148, a1, &local_198, local_1a8, v1, v132, 0);
            v137 = as_f32(local_120);
            if (!f32_unordered(v137, 1.0f) && !f32_lessgreater(v137, 1.0f)) {
                v74 = a1->f0x94_f32 + 0.0f;
                v75 = a1->f0x90_f32 + 0.0f;
                goto L_b68;
            }
            if (*(float_u *)&local_128[4] > 0.7f) {
                v74 = a1->f0x94_f32 + 0.0f;
                v75 = a1->f0x90_f32 + 0.0f;
                goto L_b68;
            }
        }
        if (v35 == -1) {
            return 0;
        }
    }
    v69 = v69 * -1.0f;
    v138 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
    v139 = *(ptr_u *)&g_1424ffc98;
    v140 = a1->f0x94_f32 + -0.0f;
    *(float_u *)local_1a8 = a1->f0x90_f32 + -0.0f;
    v141 = v69 + a1->f0x98_f32;
    *(float_u *)&local_1a8[4] = v140;
    local_1a0 = as_u32(v141);
    sub_14073d160(v139, local_148, a1, local_1a8, (void *)a1 + 144, v1, v138, 0);
    if (!(as_f32(local_120) > 0.7f)) {
        return 0;
    }
    v142 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_168);
    v143 = a1->f0x90_f32 + -0.0f;
    v144 = *(ptr_u *)&g_1424ffc98;
    v145 = a1->f0x94_f32 + -0.0f;
    v146 = v69 + a1->f0x98_f32;
    *(float_u *)local_1a8 = v143;
    *(float_u *)&local_1a8[4] = v145;
    local_1a0 = as_u32(v146);
    local_198 = as_u32(v143 + v112);
    local_194 = as_u32(v145 + v113);
    local_190 = as_u32(v146 + v114);
    sub_14073d160(v144, local_148, a1, &local_198, local_1a8, v1, v142, 0);
    v147 = as_f32(local_120);
    if (f32_unordered(v147, 1.0f) || f32_lessgreater(v147, 1.0f)) {
        return 0;
    }
    v74 = a1->f0x94_f32 + -0.0f;
    v75 = a1->f0x90_f32 + -0.0f;
L_b68:
    v148 = v69 + a1->f0x98_f32;
    *(float_u *)&local_1a8[4] = v74;
    local_1a0 = as_u32(v148);
    *(float_u *)local_1a8 = v75;
    v60 = (struct s_140810d10_32 *)a1->f0x2a0_64;
    VCALL(v60, 213)(v60, local_1a8, 1, 0) /* likely */;
    return 1;
L_b56:
    v149 = v96 + a1->f0x94_f32;
    v150 = v97 + a1->f0x98_f32;
    *(float_u *)local_1a8 = v95 + a1->f0x90_f32;
    *(float_u *)&local_1a8[4] = v149;
    local_1a0 = as_u32(v150);
    v60 = (struct s_140810d10_32 *)a1->f0x2a0_64;
    VCALL(v60, 213)(v60, local_1a8, 1, 0) /* likely */;
    return 1;
}
