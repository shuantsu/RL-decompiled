/* sub_1402a5d40 @ 0x1402a5d40
 * 3488 bytes, 78 blocks, 764 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a6022 sub_14029fcc0
 *   0x1402a6065 sub_140298c50
 *   0x1402a609a sub_140298c50
 *   0x1402a621e sub_14029fcc0
 *   0x1402a6261 sub_140298c50
 *   0x1402a6296 sub_140298c50
 *   0x1402a651a sqrtf (import)
 *   0x1402a65cb sub_14029fcc0
 *   0x1402a6608 sub_140298c50
 *   0x1402a6637 sub_140298c50
 *   0x1402a694d sqrtf (import)
 *   0x1402a6a20 (indirect)
 * structure: 40 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x1422ac00d g_1422ac00d read 1
 *   0x1423afe70 g_1423afe70 read|write 4
 *   0x1423afe74 g_1423afe74 read|write 4
 *   0x1423afe78 g_1423afe78 read|write 4
 * interface:
 *   signature: i8@rax sub_1402a5d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a5d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5d40_1) == 124, "");

struct s_1402a5d40_3 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5d40_3) == 60, "");

struct s_1402a5d40_2 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5d40_2) == 60, "");

struct s_1402a5d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5d40_0) == 124, "");

struct s_1402a5d40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5d40_32) == 16, "");

// 0x1402a5d40 sub_1402a5d40 (3488 bytes)
// likely: the result (heuristic)
int8_t sub_1402a5d40(struct s_1402a5d40_0 *a1, struct s_1402a5d40_1 *a2, struct s_1402a5d40_2 *a3, struct s_1402a5d40_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v69, v70, v71, v72, v73, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98,
        v99, v100, v101, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v138,
        v139, v140, v141, v142, v144, v147, v148, v149;
    int32_t v10, v43, v106, v107;
    uint64_t v23, v25, v37, v44, v46, v58, v64, v65, v66, v74, v95;
    int64_t v24, v45;
    uint32_t v67, v75;
    uint128_t v68, v76, v87, v102, v103, v105, v124, v136;
    void *v104, *v143, *v145;
    struct s_1402a5d40_32 *v146;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x74_f32;
    v2 = a2->f0x70_f32;
    v3 = a2->f0x78_f32;
    v4 = v2 * a4->f0x0_f32;
    *(uint32_u *)&g_1423afe78 = *(uint32_u *)&g_1423afe78 + 1;
    v5 = a1->f0x74_f32;
    v6 = v5 * a3->f0x4_f32;
    v7 = a1->f0x70_f32;
    v8 = a1->f0x78_f32;
    v9 = v7 * a3->f0x0_f32;
    v10 = a1->f0x34_32;
    v11 = v7 * a3->f0x10_f32;
    local_16c = 0;
    v12 = v1 * a4->f0x14_f32;
    v13 = v3 * a4->f0x18_f32;
    v14 = v3 * a4->f0x28_f32;
    v15 = v9 + v6 + v8 * a3->f0x8_f32 + a3->f0x30_f32 - (v4 + v1 * a4->f0x4_f32 + v3 * a4->f0x8_f32 + a4->f0x30_f32);
    v16 = v11 + v5 * a3->f0x14_f32 + v8 * a3->f0x18_f32 + a3->f0x34_f32;
    v17 = v7 * a3->f0x20_f32 + v5 * a3->f0x24_f32 + v8 * a3->f0x28_f32 + a3->f0x38_f32;
    v18 = v2 * a4->f0x10_f32;
    v19 = v2 * a4->f0x20_f32 + v1 * a4->f0x24_f32;
    local_1a8 = as_u32(v15);
    local_178 = as_u32(v15);
    v20 = v17 - (v19 + v14 + a4->f0x38_f32);
    v21 = v16 - (v18 + v12 + v13 + a4->f0x34_f32);
    local_190 = as_u32(v20);
    local_170 = as_u32(v20);
    local_198 = as_u32(v21);
    local_174 = as_u32(v21);
    if (v10 < 1) {
        v22 = 3.4028235e38f;
    } else {
        v23 = 0;
        v22 = 3.4028235e38f;
        v24 = 0;
        do {
            v25 = a1->f0x40_64 + v23;
            v26 = *(float_u *)(v25 + 32);
            v27 = *(float_u *)(v25 + 36);
            v28 = *(float_u *)(v25 + 40);
            v29 = v27 * a3->f0x4_f32;
            *(uint32_u *)&local_1c8[12] = 0;
            v30 = v26 * a3->f0x0_f32 + v29 + v28 * a3->f0x8_f32;
            v31 = v28 * a3->f0x18_f32;
            v32 = v27 * a3->f0x14_f32 + v26 * a3->f0x10_f32;
            v33 = v28 * a3->f0x28_f32;
            v34 = v26 * a3->f0x20_f32 + v27 * a3->f0x24_f32;
            *(float_u *)local_1c8 = v30;
            v35 = v32 + v31;
            v36 = v34 + v33;
            *(float_u *)&local_1c8[4] = v35;
            *(float_u *)&local_1c8[8] = v36;
            if (0.0f > v35 * v21 + v30 * v15 + v36 * v20) {
                *(float_u *)local_1c8 = v30 * -1.0f;
                *(float_u *)&local_1c8[4] = v35 * -1.0f;
                *(float_u *)&local_1c8[8] = v36 * -1.0f;
            }
            *(uint32_u *)&g_1423afe70 = *(uint32_u *)&g_1423afe70 + 1;
            if (*(uint8_t *)&g_1422ac00d != 0) {
                sub_14029fcc0(a3, a4, &local_178, local_1c8, a1, a2, v22, /*out rax*/ &v37);
                if ((uint8_t)v37 == 0) goto continue_b10;
            }
            *(uint32_u *)&g_1423afe74 = *(uint32_u *)&g_1423afe74 + 1;
            sub_140298c50(a1, a3, local_1c8, &shadow_2, &shadow_1, &local_108, &local_f8);
            sub_140298c50(a2, a4, local_1c8, &shadow_0, &shadow_3, &local_128, &local_118);
            v38 = as_f32(shadow_0);
            v39 = as_f32(shadow_1);
            if (v38 > v39) {
                return 0;
            }
            v40 = as_f32(shadow_2);
            v41 = as_f32(shadow_3);
            if (v40 > v41) {
                return 0;
            }
            v42 = f32_min_x86(v39 - v38, v41 - v40);
            if (v22 > v42) {
                *(uint128_u *)a5 = *(uint128_u *)local_1c8;
                v22 = v42;
            }
        continue_b10:
            v24 = v24 + 1;
            v23 = v23 + 48;
        } while (v24 < v10);
    }
    v43 = a2->f0x34_32;
    if (v43 >= 1) {
        v44 = 0;
        v45 = 0;
        do {
            v46 = v44 + a2->f0x40_64;
            v47 = *(float_u *)(v46 + 32);
            v48 = *(float_u *)(v46 + 36);
            v49 = *(float_u *)(v46 + 40);
            v50 = v47 * a4->f0x20_f32;
            *(uint32_u *)&local_1c8[12] = 0;
            v51 = v47 * a4->f0x0_f32 + v48 * a4->f0x4_f32 + v49 * a4->f0x8_f32;
            v52 = v49 * a4->f0x18_f32;
            v53 = v47 * a4->f0x10_f32 + v48 * a4->f0x14_f32;
            v54 = v49 * a4->f0x28_f32;
            v55 = v48 * a4->f0x24_f32 + v50;
            *(float_u *)local_1c8 = v51;
            v56 = v53 + v52;
            v57 = v55 + v54;
            *(float_u *)&local_1c8[4] = v56;
            *(float_u *)&local_1c8[8] = v57;
            if (0.0f > v56 * v21 + v51 * v15 + v57 * v20) {
                *(float_u *)local_1c8 = v51 * -1.0f;
                *(float_u *)&local_1c8[4] = v56 * -1.0f;
                *(float_u *)&local_1c8[8] = v57 * -1.0f;
            }
            *(uint32_u *)&g_1423afe70 = *(uint32_u *)&g_1423afe70 + 1;
            if (*(uint8_t *)&g_1422ac00d != 0) {
                sub_14029fcc0(a3, a4, &local_178, local_1c8, a1, a2, v22, /*out rax*/ &v58);
                if ((uint8_t)v58 == 0) goto continue_b21;
            }
            *(uint32_u *)&g_1423afe74 = *(uint32_u *)&g_1423afe74 + 1;
            sub_140298c50(a1, a3, local_1c8, &shadow_2, &shadow_1, &local_108, &local_f8);
            sub_140298c50(a2, a4, local_1c8, &shadow_0, &shadow_3, &local_128, &local_118);
            v59 = as_f32(shadow_0);
            v60 = as_f32(shadow_1);
            if (v59 > v60) {
                return 0;
            }
            v61 = as_f32(shadow_2);
            v62 = as_f32(shadow_3);
            if (v61 > v62) {
                return 0;
            }
            v63 = f32_min_x86(v60 - v59, v62 - v61);
            if (v22 > v63) {
                *(uint128_u *)a5 = *(uint128_u *)local_1c8;
                v22 = v63;
            }
        continue_b21:
            v45 = v45 + 1;
            v44 = v44 + 48;
        } while (v45 < v43);
    }
    shadow_2 = 0xffffffff;
    shadow_3 = 0xffffffff;
    if ((int32_t)a1->f0x54_32 >= 1) {
        local_150 = 0;
        v64 = 0;
        v65 = 0xffffffff;
        v66 = 0xffffffff;
        v67 = 0;
        do {
            v68 = *(uint128_u *)(a1->f0x60_64 + v64);
            v69 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 5, 5));
            v70 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 2, 2, 6, 6));
            v71 = as_f32((uint32_t)v68) * a3->f0x0_f32 + v69 * a3->f0x4_f32 + v70 * a3->f0x8_f32;
            v72 = as_f32((uint32_t)v68) * a3->f0x20_f32 + v69 * a3->f0x24_f32 + v70 * a3->f0x28_f32;
            v73 = v69 * a3->f0x14_f32 + as_f32((uint32_t)v68) * a3->f0x10_f32 + v70 * a3->f0x18_f32;
            shadow_1 = as_u32(v73);
            if ((int32_t)a2->f0x54_32 < 1) goto continue_b47;
            v74 = 0;
            v75 = 0;
            do {
                v76 = *(uint128_u *)(v74 + a2->f0x60_64);
                *(uint32_u *)&local_1c8[12] = 0;
                v77 = as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 5, 5));
                v78 = as_f32((uint32_t)v_shuffle32x4(v76, v76, 2, 2, 6, 6));
                v79 = as_f32((uint32_t)v76) * a4->f0x20_f32;
                v80 = as_f32((uint32_t)v76) * a4->f0x0_f32 + v77 * a4->f0x4_f32 + v78 * a4->f0x8_f32;
                v81 = as_f32((uint32_t)v76) * a4->f0x10_f32 + v77 * a4->f0x14_f32 + v78 * a4->f0x18_f32;
                v82 = v77 * a4->f0x24_f32 + v79 + v78 * a4->f0x28_f32;
                v83 = v82 * v73 - v81 * v72;
                v84 = v80 * v72 - v82 * v71;
                *(float_u *)local_1c8 = v83;
                *(float_u *)&local_1c8[4] = v84;
                v85 = v81 * v71 - v80 * v73;
                *(float_u *)&local_1c8[8] = v85;
                if (!((double)as_f32(as_u32(v83) & 0x7fffffff) > 1e-6) && !((double)as_f32(as_u32(v84) & 0x7fffffff) > 1e-6) && !((double)as_f32(as_u32(v85) & 0x7fffffff) > 1e-6)) goto continue_b45;
                v86 = v84 * v84 + v83 * v83 + v85 * v85;
                v87 = insert128(v76, as_u32(v86), 0, 32);
                if (0.0f > v86) {
                    v88 = as_f32((uint32_t)sqrtf(v65, v66, v87, insert128(v76, as_u32(v79), 0, 32)) /* likely */);
                } else {
                    v88 = f32_sqrt(v86);
                }
                v89 = 1.0f / v88;
                v90 = v89 * v83;
                v91 = v89 * v84;
                v92 = v89 * v85;
                v93 = v92 * as_f32(local_190);
                v94 = v91 * as_f32(local_198) + v90 * as_f32(local_1a8);
                *(float_u *)local_1c8 = v90;
                *(float_u *)&local_1c8[4] = v91;
                *(float_u *)&local_1c8[8] = v92;
                if (0.0f > v94 + v93) {
                    *(float_u *)local_1c8 = v90 * -1.0f;
                    *(float_u *)&local_1c8[4] = v91 * -1.0f;
                    *(float_u *)&local_1c8[8] = v92 * -1.0f;
                }
                *(uint32_u *)&g_1423afe70 = *(uint32_u *)&g_1423afe70 + 1;
                if (*(uint8_t *)&g_1422ac00d != 0) {
                    sub_14029fcc0(a3, a4, &local_178, local_1c8, a1, a2, v22, /*out rax*/ &v95);
                    if ((uint8_t)v95 == 0) {
                        v73 = as_f32(shadow_1);
                        v65 = shadow_2;
                        v66 = shadow_3;
                        goto continue_b45;
                    }
                }
                *(uint32_u *)&g_1423afe74 = *(uint32_u *)&g_1423afe74 + 1;
                sub_140298c50(a1, a3, local_1c8, &local_160, &local_164, &local_108, &local_128);
                sub_140298c50(a2, a4, local_1c8, &local_168, &local_15c, &local_118, &local_f8);
                v96 = as_f32(local_168);
                v97 = as_f32(local_164);
                if (v96 > v97) {
                    return 0;
                }
                v98 = as_f32(local_160);
                v99 = as_f32(local_15c);
                if (v98 > v99) {
                    return 0;
                }
                v100 = v97 - v96;
                v101 = v99 - v98;
                if (!(v101 > v100)) {
                    v100 = v101;
                    v102 = local_108;
                    v103 = local_f8;
                } else {
                    v102 = local_128;
                    v103 = local_118;
                }
                v73 = as_f32(shadow_1);
                if (!(v22 > v100)) {
                    v65 = shadow_2;
                    v66 = shadow_3;
                } else {
                    v104 = (void *)a5;
                    v105 = *(uint128_u *)local_1c8;
                    local_184 = as_u32(v71);
                    local_180 = as_u32(v73);
                    *(uint128_u *)v104 = v105;
                    local_1b8 = as_u32(v72);
                    local_158 = as_u32(v80);
                    local_188 = as_u32(v81);
                    shadow_0 = as_u32(v82);
                    shadow_2 = v67;
                    shadow_3 = v75;
                    *(uint128_u *)local_138 = v102;
                    *(uint128_u *)local_148 = v103;
                    v65 = v67;
                    v66 = v75;
                    v22 = v100;
                }
            continue_b45:
                v106 = v75 + 1;
                v74 = v74 + 16;
                v75 = v106;
            } while ((int32_t)v75 < (int32_t)a2->f0x54_32);
            v64 = local_150;
        continue_b47:
            v64 = v64 + 16;
            v107 = v67 + 1;
            local_150 = v64;
            v67 = v107;
        } while ((int32_t)v67 < (int32_t)a1->f0x54_32);
        if ((int32_t)v65 >= 0 && (int32_t)v66 >= 0) {
            v108 = as_f32(shadow_0);
            v109 = as_f32(local_188);
            v110 = as_f32(local_158);
            v111 = *(float_u *)local_148;
            v112 = v111 - *(float_u *)local_138;
            v113 = *(float_u *)&local_148[4];
            v114 = *(float_u *)&local_148[8];
            v115 = v113 - *(float_u *)&local_138[4];
            v116 = v114 - *(float_u *)&local_138[8];
            v117 = v109 * as_f32(local_180) + v110 * as_f32(local_184) + v108 * as_f32(local_1b8);
            v118 = v115 * as_f32(local_180) + v112 * as_f32(local_184) + v116 * as_f32(local_1b8);
            v119 = v109 * v115 + v110 * v112 + v108 * v116;
            v120 = 1.0f - v117 * v117;
            if (f32_unordered(v120, 0.0f) || f32_lessgreater(v120, 0.0f)) {
                v121 = (v118 - v119 * v117) / v120;
                if (!(-1e30f > v121)) {
                    v122 = f32_min_x86(1e30f, v121);
                } else {
                    v122 = -1e30f;
                }
            } else {
                v122 = 0.0f;
            }
            v123 = v117 * v122 - v119;
            if (!(-1e30f > v123)) {
                if (!(v123 > 1e30f)) {
                    v124 = (uint128_t)as_u32(v118);
                } else {
                    v125 = v117 * 1e30f + v118;
                    if (!(-1e30f > v125)) {
                        v123 = 1e30f;
                        v122 = f32_min_x86(1e30f, v125);
                        v124 = (uint128_t)as_u32(v118);
                    } else {
                        v123 = 1e30f;
                        v122 = -1e30f;
                        v124 = (uint128_t)as_u32(v118);
                    }
                }
            } else {
                v126 = v118 - v117 * 1e30f;
                if (!(-1e30f > v126)) {
                    v123 = -1e30f;
                    v122 = f32_min_x86(1e30f, v126);
                    v124 = (uint128_t)as_u32(v126);
                } else {
                    v123 = -1e30f;
                    v122 = -1e30f;
                    v124 = (uint128_t)as_u32(v126);
                }
            }
            v127 = as_f32(local_188);
            v128 = as_f32(shadow_0) * v123;
            *(uint32_u *)&local_1c8[12] = 0;
            v129 = v127 * v123;
            v130 = v110 * v123;
            v131 = v122 * as_f32(local_184);
            shadow_0 = as_u32(v128);
            v132 = v112 - v131 + v130;
            v133 = v115 - v122 * as_f32(local_180) + v129;
            v134 = v116 - v122 * as_f32(local_1b8) + v128;
            v135 = v133 * v133 + v132 * v132 + v134 * v134;
            if (v135 > 1.1920929e-7f) {
                if (0.0f > v135) {
                    v136 = sqrtf(v65, v66, v64, v124) /* likely */;
                } else {
                    v136 = (uint128_t)as_u32(f32_sqrt(v135));
                }
                v137 = as_f32(local_190);
                v138 = 1.0f / as_f32((uint32_t)v136);
                v139 = v138 * v132;
                v140 = v138 * v133;
                v141 = v138 * v134;
                v142 = as_f32(local_198) * v140 + as_f32(local_1a8) * v139;
                *(float_u *)local_1c8 = v139;
                *(float_u *)&local_1c8[4] = v140;
                *(float_u *)&local_1c8[8] = v141;
                if (0.0f > v142 + v137 * v141) {
                    *(float_u *)local_1c8 = v139 * -1.0f;
                    *(float_u *)&local_1c8[4] = v140 * -1.0f;
                    *(float_u *)&local_1c8[8] = v141 * -1.0f;
                }
                v143 = (void *)a6;
                v144 = v114 + as_f32(shadow_0);
                local_16c = 0;
                v145 = *(ptr_u *)v143;
                local_178 = as_u32(v130 + v111);
                local_170 = as_u32(v144);
                local_174 = as_u32(v129 + v113);
                VTCALL(v145, 3)(v143, local_1c8, &local_178, v136 ^ 0x80000000) /* likely */;
            }
        }
    }
    v146 = (struct s_1402a5d40_32 *)a5;
    v147 = v146->f0x4_f32;
    v148 = v146->f0x0_f32;
    v149 = v146->f0x8_f32;
    if (0.0f > v148 * as_f32(local_1a8) + v147 * as_f32(local_198) + v149 * as_f32(local_190)) {
        v146->f0x0_32 = as_u32(v148) ^ 0x80000000;
        v146->f0x4_32 = as_u32(v147) ^ 0x80000000;
        v146->f0x8_32 = as_u32(v149) ^ 0x80000000;
        v146->f0xc_32 = 0;
    }
    return 1;
}
