/* sub_1407ca540 @ 0x1407ca540
 * 2976 bytes, 52 blocks, 605 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ca6c7 sub_1407e4a60
 *   0x1407ca7b1 sub_1407e4a60
 *   0x1407ca8aa sub_1407e4a60
 *   0x1407ca997 sub_1407e4a60
 *   0x1407cab6b sub_140386530
 *   0x1407cad1b sub_140386530
 *   0x1407caee7 sub_140386530
 *   0x1407cb097 sub_140386530
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dbf9c g_1422dbf9c read 4
 * interface:
 *   signature: i32@rax sub_1407ca540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 10 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e4a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ca540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca540_1) == 28, "");

struct s_1407ca540_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ca540_0) == 860, "");

struct s_140386530_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ca540 sub_1407ca540 (2976 bytes)
// likely: the result (heuristic)
int32_t sub_1407ca540(struct s_1407ca540_0 *a1, struct s_1407ca540_1 *a2, struct s_1407e4a60_1 *a3, uint64_t a4, uint16_t a5, uint16_t a6)
{
    int32_t v1, v9;
    uint16_t v2, v6;
    uint64_t v3, v4, v7, v11, v12, v14, v22, v25, v33, v35, v36, v38, v46, v51, v59, v62, v67, v70, v78,
        v82, v89, v97, v100, v101, v106, v109, v117, v121;
    void *v5, *v8, *v10, *v13, *v24, *v37, *v50, *v61, *v81, *v99, *v120, *v128, *v136;
    float v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31, v32, v39, v40, v41, v42, v43,
        v44, v45, v52, v53, v54, v55, v56, v57, v58, v63, v64, v65, v66, v68, v69, v71, v72, v73, v74,
        v75, v76, v77, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v102, v103, v104,
        v105, v107, v108, v110, v111, v112, v113, v114, v115, v116, v122, v123, v124, v125, v126, v127,
        v129, v130, v131, v132, v133, v134, v135;
    uint32_t v23, v34, v47, v49, v60, v80, v119;
    struct s_140386530_0 *v48;
    uint128_t v79, v98, v118, v137;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint8_t local_84[8];
    uint32_t local_7c;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_6c[8];
    uint32_t local_64;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = a2->f0x18_32;
    v2 = a5;
    if (v1 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x10_64;
        v6 = a6;
        v7 = 0;
        v8 = v5;
        for (;;) {
            v9 = v7 + 1;
            v3 = v9 % v1;
            if (*(uint16_u *)v8 == v2 && *(uint16_u *)(v5 + (v3 << 1)) == v6) break;
            if (v9 < v1) {
                v7 = (uint32_t)v9;
                v8 = v8 + 2;
            } else {
                break;
            }
        }
        v4 = (uint32_t)v7;
        a3 = (struct s_1407e4a60_1 *)shadow_2;
    }
    v10 = (void *)a2->f0x10_64;
    shadow_0 = *(uint16_u *)(v10 + ((int64_t)((int32_t)(v3 + 1) % v1) << 1));
    v11 = *(uint16_u *)(v10 + ((int64_t)((int32_t)(v4 + 1) % v1) << 1));
    v12 = v11 * 56;
    local_a8 = v11;
    v13 = (void *)a1->f0x60_64;
    if (a1->f0x2bc_32 != 0) {
        v14 = v12 + (uint64_t)v13;
        v15 = *(float_u *)v14;
        v16 = *(float_u *)(v14 + 4);
        v17 = *(float_u *)(v14 + 8);
        v18 = v17 * a1->f0x348_f32;
        v19 = v16 * a1->f0x338_f32 + v15 * a1->f0x328_f32;
        v20 = v16 * a1->f0x334_f32 + v15 * a1->f0x324_f32 + v17 * a1->f0x344_f32;
        *(float_u *)local_a0 = v16 * a1->f0x330_f32 + v15 * a1->f0x320_f32 + v17 * a1->f0x340_f32 + a1->f0x350_f32;
        v21 = v19 + v18 + a1->f0x358_f32;
        *(float_u *)&local_a0[4] = v20 + a1->f0x354_f32;
        local_98 = as_u32(v21);
    } else {
        v22 = v12 + (uint64_t)v13;
        v23 = *(uint32_u *)(v22 + 8);
        *(uint64_u *)local_a0 = *(uint64_u *)v22;
        local_98 = v23;
    }
    if ((uint32_t)sub_1407e4a60(local_a0, a3, *(uint32_u *)&g_1422dbf9c) != 0) {
        shadow_1 = 1;
    } else {
        v24 = (void *)a1->f0x60_64;
        if (a1->f0x2bc_32 != 0) {
            v25 = v12 + (uint64_t)v24;
            v26 = *(float_u *)v25;
            v27 = *(float_u *)(v25 + 4);
            v28 = *(float_u *)(v25 + 8);
            v29 = v28 * a1->f0x348_f32;
            v30 = v27 * a1->f0x338_f32 + v26 * a1->f0x328_f32;
            v31 = v27 * a1->f0x334_f32 + v26 * a1->f0x324_f32 + v28 * a1->f0x344_f32;
            *(float_u *)local_a0 = v26 * a1->f0x320_f32 + v27 * a1->f0x330_f32 + v28 * a1->f0x340_f32 + a1->f0x350_f32;
            v32 = v30 + v29 + a1->f0x358_f32;
            *(float_u *)&local_a0[4] = v31 + a1->f0x354_f32;
            local_98 = as_u32(v32);
        } else {
            v33 = v12 + (uint64_t)v24;
            v34 = *(uint32_u *)(v33 + 8);
            *(uint64_u *)local_a0 = *(uint64_u *)v33;
            local_98 = v34;
        }
        v35 = sub_1407e4a60(local_a0, shadow_3, *(uint32_u *)&g_1422dbf9c);
        shadow_1 = 0;
        if ((uint32_t)v35 != 0) {
            shadow_1 = 1;
        }
    }
    v36 = (uint64_t)shadow_0 * 56;
    v37 = (void *)a1->f0x60_64;
    if (a1->f0x2bc_32 != 0) {
        v38 = v36 + (uint64_t)v37;
        v39 = *(float_u *)v38;
        v40 = *(float_u *)(v38 + 4);
        v41 = *(float_u *)(v38 + 8);
        v42 = v41 * a1->f0x348_f32;
        v43 = v40 * a1->f0x338_f32 + v39 * a1->f0x328_f32;
        v44 = v40 * a1->f0x334_f32 + v39 * a1->f0x324_f32 + v41 * a1->f0x344_f32;
        *(float_u *)local_a0 = v40 * a1->f0x330_f32 + v39 * a1->f0x320_f32 + v41 * a1->f0x340_f32 + a1->f0x350_f32;
        v45 = v43 + v42 + a1->f0x358_f32;
        *(float_u *)&local_a0[4] = v44 + a1->f0x354_f32;
        local_98 = as_u32(v45);
    } else {
        v46 = v36 + (uint64_t)v37;
        v47 = *(uint32_u *)(v46 + 8);
        *(uint64_u *)local_a0 = *(uint64_u *)v46;
        local_98 = v47;
    }
    if ((uint32_t)sub_1407e4a60(local_a0, shadow_2, *(uint32_u *)&g_1422dbf9c) != 0) {
        v48 = (struct s_140386530_0 *)shadow_3;
        v49 = 1;
    } else {
        v50 = (void *)a1->f0x60_64;
        if (a1->f0x2bc_32 != 0) {
            v51 = v36 + (uint64_t)v50;
            v52 = *(float_u *)v51;
            v53 = *(float_u *)(v51 + 4);
            v54 = *(float_u *)(v51 + 8);
            v55 = v54 * a1->f0x348_f32;
            v56 = v53 * a1->f0x338_f32 + v52 * a1->f0x328_f32;
            v57 = v53 * a1->f0x334_f32 + v52 * a1->f0x324_f32 + v54 * a1->f0x344_f32;
            *(float_u *)local_a0 = v53 * a1->f0x330_f32 + v52 * a1->f0x320_f32 + v54 * a1->f0x340_f32 + a1->f0x350_f32;
            v58 = v56 + v55 + a1->f0x358_f32;
            *(float_u *)&local_a0[4] = v57 + a1->f0x354_f32;
            local_98 = as_u32(v58);
        } else {
            v59 = v36 + (uint64_t)v50;
            v60 = *(uint32_u *)(v59 + 8);
            *(uint64_u *)local_a0 = *(uint64_u *)v59;
            local_98 = v60;
        }
        v48 = (struct s_140386530_0 *)shadow_3;
        if ((uint32_t)sub_1407e4a60(local_a0, v48, *(uint32_u *)&g_1422dbf9c) != 0) {
            v49 = 1;
        } else {
            v49 = 0;
        }
    }
    if (shadow_1 != 0) {
        return v3;
    }
    if (v49 != 0) {
        return v4;
    }
    v61 = (void *)a1->f0x60_64;
    v62 = local_a8 * 56 + (uint64_t)v61;
    *(uint64_u *)local_a0 = 0;
    local_98 = 0;
    if (a1->f0x2bc_32 != 0) {
        v63 = *(float_u *)v62;
        v64 = *(float_u *)(v62 + 4);
        v65 = *(float_u *)(v62 + 8);
        v66 = v64 * a1->f0x334_f32 + v63 * a1->f0x324_f32 + v65 * a1->f0x344_f32;
        v67 = (uint64_t)v2 * 56;
        v68 = v64 * a1->f0x338_f32 + v63 * a1->f0x328_f32 + v65 * a1->f0x348_f32;
        *(float_u *)local_90 = v64 * a1->f0x330_f32 + v63 * a1->f0x320_f32 + v65 * a1->f0x340_f32 + a1->f0x350_f32;
        v69 = v68 + a1->f0x358_f32;
        *(float_u *)&local_90[4] = v66 + a1->f0x354_f32;
        local_88 = as_u32(v69);
        v70 = v67 + (uint64_t)v61;
        v71 = *(float_u *)v70;
        v72 = *(float_u *)(v70 + 4);
        v73 = *(float_u *)(v70 + 8);
        v74 = v73 * a1->f0x344_f32;
        v75 = v72 * a1->f0x334_f32 + v71 * a1->f0x324_f32;
        v76 = v71 * a1->f0x328_f32 + v72 * a1->f0x338_f32 + v73 * a1->f0x348_f32;
        *(float_u *)local_84 = v72 * a1->f0x330_f32 + v71 * a1->f0x320_f32 + v73 * a1->f0x340_f32 + a1->f0x350_f32;
        v77 = v75 + v74 + a1->f0x354_f32;
        local_7c = as_u32(v76 + a1->f0x358_f32);
        *(float_u *)&local_84[4] = v77;
    } else {
        *(uint64_u *)local_90 = *(uint64_u *)v62;
        v67 = (uint64_t)v2 * 56;
        local_88 = *(uint32_u *)(v62 + 8);
        v78 = v67 + (uint64_t)v61;
        *(uint64_u *)local_84 = *(uint64_u *)v78;
        local_7c = *(uint32_u *)(v78 + 8);
    }
    v79 = sub_140386530(shadow_2, local_84, local_90, local_a0);
    if (*(float_u *)&g_1422dbf9c > as_f32((uint32_t)v79)) {
        v80 = 1;
    } else {
        v81 = (void *)a1->f0x60_64;
        v82 = local_a8 * 56 + (uint64_t)v81;
        if (a1->f0x2bc_32 != 0) {
            v83 = *(float_u *)v82;
            v84 = *(float_u *)(v82 + 4);
            v85 = *(float_u *)(v82 + 8);
            v86 = v84 * a1->f0x334_f32 + v83 * a1->f0x324_f32 + v85 * a1->f0x344_f32;
            v87 = v84 * a1->f0x338_f32 + v83 * a1->f0x328_f32 + v85 * a1->f0x348_f32;
            *(float_u *)local_78 = v84 * a1->f0x330_f32 + v83 * a1->f0x320_f32 + v85 * a1->f0x340_f32 + a1->f0x350_f32;
            v88 = v87 + a1->f0x358_f32;
            *(float_u *)&local_78[4] = v86 + a1->f0x354_f32;
            local_70 = as_u32(v88);
            v89 = v67 + (uint64_t)v81;
            v90 = *(float_u *)v89;
            v91 = *(float_u *)(v89 + 4);
            v92 = *(float_u *)(v89 + 8);
            v93 = v92 * a1->f0x348_f32;
            v94 = v91 * a1->f0x338_f32 + v90 * a1->f0x328_f32;
            v95 = v91 * a1->f0x334_f32 + v90 * a1->f0x324_f32 + v92 * a1->f0x344_f32;
            *(float_u *)local_6c = v91 * a1->f0x330_f32 + v90 * a1->f0x320_f32 + v92 * a1->f0x340_f32 + a1->f0x350_f32;
            v96 = v94 + v93 + a1->f0x358_f32;
            *(float_u *)&local_6c[4] = v95 + a1->f0x354_f32;
            local_64 = as_u32(v96);
        } else {
            *(uint64_u *)local_78 = *(uint64_u *)v82;
            local_70 = *(uint32_u *)(v82 + 8);
            v97 = v67 + (uint64_t)v81;
            *(uint64_u *)local_6c = *(uint64_u *)v97;
            local_64 = *(uint32_u *)(v97 + 8);
        }
        v98 = sub_140386530(v48, local_6c, local_78, local_a0);
        if (!(*(float_u *)&g_1422dbf9c > as_f32((uint32_t)v98))) {
            v80 = 0;
        } else {
            v80 = 1;
        }
    }
    v99 = (void *)a1->f0x60_64;
    v100 = (uint64_t)shadow_0 * 56;
    v101 = v100 + (uint64_t)v99;
    if (a1->f0x2bc_32 != 0) {
        v102 = *(float_u *)v101;
        v103 = *(float_u *)(v101 + 4);
        v104 = *(float_u *)(v101 + 8);
        v105 = v103 * a1->f0x334_f32 + v102 * a1->f0x324_f32 + v104 * a1->f0x344_f32;
        v106 = (uint64_t)a6 * 56;
        v107 = v103 * a1->f0x338_f32 + v102 * a1->f0x328_f32 + v104 * a1->f0x348_f32;
        *(float_u *)local_6c = v103 * a1->f0x330_f32 + v102 * a1->f0x320_f32 + v104 * a1->f0x340_f32 + a1->f0x350_f32;
        v108 = v107 + a1->f0x358_f32;
        *(float_u *)&local_6c[4] = v105 + a1->f0x354_f32;
        local_64 = as_u32(v108);
        v109 = v106 + (uint64_t)v99;
        v110 = *(float_u *)v109;
        v111 = *(float_u *)(v109 + 4);
        v112 = *(float_u *)(v109 + 8);
        v113 = v112 * a1->f0x348_f32;
        v114 = v111 * a1->f0x338_f32 + v110 * a1->f0x328_f32;
        v115 = v111 * a1->f0x334_f32 + v110 * a1->f0x324_f32 + v112 * a1->f0x344_f32;
        *(float_u *)local_78 = v111 * a1->f0x330_f32 + v110 * a1->f0x320_f32 + v112 * a1->f0x340_f32 + a1->f0x350_f32;
        v116 = v114 + v113 + a1->f0x358_f32;
        *(float_u *)&local_78[4] = v115 + a1->f0x354_f32;
        local_70 = as_u32(v116);
    } else {
        *(uint64_u *)local_6c = *(uint64_u *)v101;
        local_64 = *(uint32_u *)(v101 + 8);
        v106 = (uint64_t)a6 * 56;
        v117 = v106 + (uint64_t)v99;
        *(uint64_u *)local_78 = *(uint64_u *)v117;
        local_70 = *(uint32_u *)(v117 + 8);
    }
    v118 = sub_140386530(shadow_2, local_78, local_6c, local_a0);
    if (*(float_u *)&g_1422dbf9c > as_f32((uint32_t)v118)) {
        v119 = 1;
    } else {
        v120 = (void *)a1->f0x60_64;
        v121 = v100 + (uint64_t)v120;
        if (a1->f0x2bc_32 != 0) {
            v122 = *(float_u *)v121;
            v123 = *(float_u *)(v121 + 4);
            v124 = *(float_u *)(v121 + 8);
            v125 = v122 * a1->f0x324_f32 + v123 * a1->f0x334_f32 + v124 * a1->f0x344_f32;
            v126 = v122 * a1->f0x328_f32 + v123 * a1->f0x338_f32 + v124 * a1->f0x348_f32;
            *(float_u *)local_84 = v123 * a1->f0x330_f32 + v122 * a1->f0x320_f32 + v124 * a1->f0x340_f32 + a1->f0x350_f32;
            v127 = v126 + a1->f0x358_f32;
            *(float_u *)&local_84[4] = v125 + a1->f0x354_f32;
            local_7c = as_u32(v127);
            v128 = v120 + v106;
            v129 = *(float_u *)v128;
            v130 = *(float_u *)(v128 + 4);
            v131 = *(float_u *)(v128 + 8);
            v132 = v131 * a1->f0x344_f32;
            v133 = v130 * a1->f0x334_f32 + v129 * a1->f0x324_f32;
            v134 = v129 * a1->f0x328_f32 + v130 * a1->f0x338_f32 + v131 * a1->f0x348_f32;
            *(float_u *)local_90 = v130 * a1->f0x330_f32 + v129 * a1->f0x320_f32 + v131 * a1->f0x340_f32 + a1->f0x350_f32;
            v135 = v133 + v132 + a1->f0x354_f32;
            local_88 = as_u32(v134 + a1->f0x358_f32);
            *(float_u *)&local_90[4] = v135;
        } else {
            *(uint64_u *)local_84 = *(uint64_u *)v121;
            local_7c = *(uint32_u *)(v121 + 8);
            v136 = v120 + v106;
            *(uint64_u *)local_90 = *(uint64_u *)v136;
            local_88 = *(uint32_u *)(v136 + 8);
        }
        v137 = sub_140386530(shadow_3, local_90, local_84, local_a0);
        if (!(*(float_u *)&g_1422dbf9c > as_f32((uint32_t)v137))) {
            v119 = 0;
        } else {
            v119 = 1;
        }
    }
    if (v80 == v119) {
        return 0xffffffff;
    }
    if (v80 != 0) {
        return v3;
    }
    return v4;
}
