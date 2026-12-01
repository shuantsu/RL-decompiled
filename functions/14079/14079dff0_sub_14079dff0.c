/* sub_14079dff0 @ 0x14079dff0
 * 2635 bytes, 53 blocks, 589 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd7a0, unwind sub_1419cd7b0, unwind sub_1419cd7c0
 * calls:
 *   0x14079e099 sub_140324c10
 *   0x14079e0ae memcpy (import)
 *   0x14079e137 sub_1407e9090
 *   0x14079e2d4 sqrt (import)
 *   0x14079e3ad sqrt (import)
 *   0x14079e487 sqrt (import)
 *   0x14079e55f sqrt (import)
 *   0x14079e66b sqrt (import)
 *   0x14079e6a8 sub_1407d48c0
 *   0x14079e6d4 sub_140324c10
 *   0x14079e6f7 memcpy (import)
 *   0x14079e726 sub_140324c10
 *   0x14079e749 memcpy (import)
 *   0x14079e759 sub_1403c4d50
 *   0x14079e784 sub_140396550
 *   0x14079e799 sub_140324820
 *   0x14079e817 sub_14080a340
 *   0x14079e838 sub_1407d3350
 *   0x14079e840 sub_1407d48c0
 *   0x14079e852 sub_14080b080
 *   0x14079e881 (indirect)
 *   0x14079e8d0 sqrt (import)
 * structure: 27 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c9f690 u"Tried to add degenerate geometry! (0 area triangle, zero len..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14079dff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079dff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dff0_1) == 104, "");

struct s_14079dff0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14079dff0_1 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t f0x70_8;
            uint8_t _pad_0x71[7];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint16_t f0xa4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[56];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[4];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dff0_0) == 166, "");

struct s_14079dff0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dff0_2) == 12, "");

struct s_14079dff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dff0_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14079dff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dff0_33) == 1376, "");

// 0x14079dff0 sub_14079dff0 (2635 bytes)
// likely: the result (heuristic)
struct s_14079dff0_0 *sub_14079dff0(struct s_14079dff0_0 *a1, struct s_14079dff0_1 *a2, struct s_14079dff0_2 *a3, float a4)
{
    int32_t v1, v4, v8, v116, v118, v134, v142;
    uint64_t v2, v7, v15, v17, v18, v19, v21, v37, v38, v39, v40, v54, v55, v57, v73, v74, v75, v76, v92,
        v93, v94, v95, v96, v97, v98, v115, v117, v119, v121, v122, v133, v135, v136, v141;
    struct s_14079dff0_1 *v3;
    void *v5, *v6, *v16, *v20, *v24, *v28, *v56, *v60, *v64, *v91, *v101, *v120;
    float v9, v10, v11, v12, v14, v22, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v58, v59, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v90, v99, v100, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v123, v124, v125, v126, v127, v130, v131, v132, v137, v138, v139,
        v140;
    int64_t v13;
    uint128_t v35, v52, v71, v88, v111, v128, v129;
    double v36, v53, v72, v89, v112;
    struct s_14079dff0_32 *v113;
    uint32_t v114;
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint128_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a2;
    shadow_2 = (uint64_t)&a1->f0x10_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != a3) {
        v1 = a3->f0x8_32;
        if (v1 >= 1) {
            a1->f0x1c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x10_64 = v2;
            memcpy(v2, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 1) /* likely */;
            a1->f0x18_32 = a3->f0x8_32;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa4_16 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x64_64 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x58_64 = a1->f0x64_64;
    a1->f0x60_32 = 0;
    a1->f0x70_8 = 0;
    a1->f0xa0_f32 = a4;
    *(uint64_u *)local_178 = 0;
    local_170 = 0;
    sub_1407e9090(a1, local_178);
    if (0.0001f > as_f32((uint32_t)((uint128_t)a1->f0x4c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a1->f0x50_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)a1->f0x54_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b31;
        }
    }
    v3 = (struct s_14079dff0_1 *)a1->f0x0_64;
    v4 = a1->f0x18_32;
    if (v4 >= 3) {
        v5 = (void *)a1->f0x10_64;
        v6 = (void *)v3->f0x60_64;
        v7 = (uint64_t)*(uint16_u *)v5 * 56 + (uint64_t)v6;
        *(uint64_u *)local_188 = *(uint64_u *)v7;
        local_180 = *(uint32_u *)(v7 + 8);
        v8 = v4 - 1;
        if (v8 < 2) {
            v9 = 0.0f;
        } else {
            v10 = as_f32(local_180);
            v11 = *(float_u *)&local_188[4];
            v12 = *(float_u *)local_188;
            if (v8 < 5) {
                v13 = 1;
                v14 = 0.0f;
            } else {
                v15 = ((uint64_t)((int64_t)v8 - 5) >> 2) + 1;
                *(uint64_u *)local_168 = (v15 << 2) + 1;
                v16 = v5 + 6;
                v9 = 0.0f;
                do {
                    v17 = (uint64_t)*(uint16_u *)(v16 - 4) * 56;
                    v18 = v17 + (uint64_t)v6;
                    v19 = *(uint64_u *)v18;
                    v20 = v6 + (uint64_t)*(uint16_u *)(v16 - 2) * 56;
                    v21 = *(uint64_u *)v20;
                    *(uint64_u *)local_188 = v19;
                    v22 = v12 - as_f32((uint32_t)v19);
                    v23 = v11 - *(float_u *)&local_188[4];
                    v24 = (void *)(v18 + 8);
                    v25 = v10 - *(float_u *)v24;
                    v26 = as_f32((uint32_t)v21) - as_f32((uint32_t)v19);
                    *(uint64_u *)local_198 = v21;
                    v27 = as_f32((uint32_t)(v21 >> 32)) - *(float_u *)&local_188[4];
                    v28 = v20 + 8;
                    v29 = *(float_u *)v28 - *(float_u *)v24;
                    v30 = v27 * v22 - v26 * v23;
                    v31 = v26 * v25 - v29 * v22;
                    v32 = v29 * v23 - v27 * v25;
                    v33 = v30 * v30;
                    v34 = v32 * v32 + v31 * v31 + v33;
                    v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
                    if (0.0 > as_f64((uint64_t)v35)) {
                        v36 = as_f64((uint64_t)sqrt(v17, v35, insert128(((uint128_t)(uint32_t)(v21 >> 32) << 96) | (((uint128_t)(uint32_t)(v21 >> 32) << 64) | (((uint64_t)(uint32_t)(v21 >> 32) << 32) | (uint32_t)(v21 >> 32))), as_u32(v33), 0, 32), v34) /* likely */);
                    } else {
                        v36 = as_f64((uint64_t)v_fsqrt64x2(v35));
                    }
                    v37 = *(uint64_u *)v20;
                    v38 = (uint64_t)*(uint16_u *)v16 * 56;
                    shadow_2 = v38;
                    v39 = v38 + (uint64_t)v6;
                    v40 = *(uint64_u *)v39;
                    *(uint64_u *)local_188 = v37;
                    v41 = v12 - as_f32((uint32_t)v37);
                    v42 = v11 - *(float_u *)&local_188[4];
                    v43 = v10 - *(float_u *)v28;
                    v44 = as_f32((uint32_t)v40) - as_f32((uint32_t)v37);
                    *(uint64_u *)local_198 = v40;
                    v45 = as_f32((uint32_t)(v40 >> 32)) - *(float_u *)&local_188[4];
                    v46 = *(float_u *)(v39 + 8) - *(float_u *)v28;
                    v47 = v45 * v41 - v44 * v42;
                    v48 = v44 * v43 - v46 * v41;
                    v49 = v46 * v42 - v45 * v43;
                    v50 = v47 * v47;
                    v51 = v49 * v49 + v48 * v48 + v50;
                    v52 = v_fconvert32to64x2((uint64_t)as_u32(v51));
                    if (0.0 > as_f64((uint64_t)v52)) {
                        v53 = as_f64((uint64_t)sqrt(v38, v52, insert128(((uint128_t)(uint32_t)(v40 >> 32) << 96) | (((uint128_t)(uint32_t)(v40 >> 32) << 64) | (((uint64_t)(uint32_t)(v40 >> 32) << 32) | (uint32_t)(v40 >> 32))), as_u32(v50), 0, 32), v51) /* likely */);
                        v38 = shadow_2;
                    } else {
                        v53 = as_f64((uint64_t)v_fsqrt64x2(v52));
                    }
                    v54 = v38 + (uint64_t)v6;
                    v55 = *(uint64_u *)v54;
                    v56 = v6 + (uint64_t)*(uint16_u *)(v16 + 2) * 56;
                    v57 = *(uint64_u *)v56;
                    *(uint64_u *)local_188 = v55;
                    v58 = v12 - as_f32((uint32_t)v55);
                    v59 = v11 - *(float_u *)&local_188[4];
                    v60 = (void *)(v54 + 8);
                    v61 = v10 - *(float_u *)v60;
                    v62 = as_f32((uint32_t)v57) - as_f32((uint32_t)v55);
                    *(uint64_u *)local_198 = v57;
                    v63 = as_f32((uint32_t)(v57 >> 32)) - *(float_u *)&local_188[4];
                    v64 = v56 + 8;
                    v65 = *(float_u *)v64 - *(float_u *)v60;
                    v66 = v63 * v58 - v62 * v59;
                    v67 = v62 * v61 - v65 * v58;
                    v68 = v65 * v59 - v63 * v61;
                    v69 = v66 * v66;
                    v70 = v68 * v68 + v67 * v67 + v69;
                    v71 = v_fconvert32to64x2((uint64_t)as_u32(v70));
                    if (0.0 > as_f64((uint64_t)v71)) {
                        v72 = as_f64((uint64_t)sqrt(v38, v71, insert128(((uint128_t)(uint32_t)(v57 >> 32) << 96) | (((uint128_t)(uint32_t)(v57 >> 32) << 64) | (((uint64_t)(uint32_t)(v57 >> 32) << 32) | (uint32_t)(v57 >> 32))), as_u32(v69), 0, 32), v70) /* likely */);
                    } else {
                        v72 = as_f64((uint64_t)v_fsqrt64x2(v71));
                    }
                    v73 = *(uint64_u *)v56;
                    v74 = (uint64_t)*(uint16_u *)(v16 + 4) * 56;
                    v75 = v74 + (uint64_t)v6;
                    v76 = *(uint64_u *)v75;
                    *(uint64_u *)local_188 = v73;
                    v77 = v12 - as_f32((uint32_t)v73);
                    v78 = v11 - *(float_u *)&local_188[4];
                    v79 = v10 - *(float_u *)v64;
                    v80 = as_f32((uint32_t)v76) - as_f32((uint32_t)v73);
                    *(uint64_u *)local_198 = v76;
                    v81 = as_f32((uint32_t)(v76 >> 32)) - *(float_u *)&local_188[4];
                    v82 = *(float_u *)(v75 + 8) - *(float_u *)v64;
                    v83 = v81 * v77 - v80 * v78;
                    v84 = v80 * v79 - v82 * v77;
                    v85 = v82 * v78 - v81 * v79;
                    v86 = v83 * v83;
                    v87 = v85 * v85 + v84 * v84 + v86;
                    v88 = v_fconvert32to64x2((uint64_t)as_u32(v87));
                    if (0.0 > as_f64((uint64_t)v88)) {
                        v89 = as_f64((uint64_t)sqrt(v74, v88, insert128(((uint128_t)(uint32_t)(v76 >> 32) << 96) | (((uint128_t)(uint32_t)(v76 >> 32) << 64) | (((uint64_t)(uint32_t)(v76 >> 32) << 32) | (uint32_t)(v76 >> 32))), as_u32(v86), 0, 32), v87) /* likely */);
                    } else {
                        v89 = as_f64((uint64_t)v_fsqrt64x2(v88));
                    }
                    v90 = as_f32((uint32_t)((uint128_t)as_u32((float)v89 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v9 = v90 + (as_f32(as_u32((float)v72 * 0.5f) & 0x7fffffff) + (v9 + as_f32(as_u32((float)v36 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v53 * 0.5f) & 0x7fffffff)));
                    v16 = v16 + 8;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v13 = *(uint64_u *)local_168;
                if (v13 >= v8) goto L_b30;
                v5 = (void *)a1->f0x10_64;
                v14 = v9;
            }
            v91 = v5 + (v13 << 1);
            v92 = *(uint16_u *)v91;
            v93 = v8 - v13;
            do {
                v94 = (uint64_t)(uint16_t)v92 * 56;
                v95 = v94 + (uint64_t)v6;
                v96 = *(uint64_u *)v95;
                v91 = v91 + 2;
                v92 = *(uint16_u *)v91;
                v97 = v92 * 56 + (uint64_t)v6;
                v98 = *(uint64_u *)v97;
                *(uint64_u *)local_188 = v96;
                v99 = v12 - as_f32((uint32_t)v96);
                v100 = v11 - *(float_u *)&local_188[4];
                v101 = (void *)(v95 + 8);
                v102 = v10 - *(float_u *)v101;
                v103 = as_f32((uint32_t)v98) - as_f32((uint32_t)v96);
                *(uint64_u *)local_198 = v98;
                v104 = as_f32((uint32_t)(v98 >> 32)) - *(float_u *)&local_188[4];
                v105 = *(float_u *)(v97 + 8) - *(float_u *)v101;
                v106 = v104 * v99 - v103 * v100;
                v107 = v103 * v102 - v105 * v99;
                v108 = v105 * v100 - v104 * v102;
                v109 = v106 * v106;
                v110 = v108 * v108 + v107 * v107 + v109;
                v111 = v_fconvert32to64x2((uint64_t)as_u32(v110));
                if (0.0 > as_f64((uint64_t)v111)) {
                    v112 = as_f64((uint64_t)sqrt(v94, v111, insert128(((uint128_t)(uint32_t)(v98 >> 32) << 96) | (((uint128_t)(uint32_t)(v98 >> 32) << 64) | (((uint64_t)(uint32_t)(v98 >> 32) << 32) | (uint32_t)(v98 >> 32))), as_u32(v109), 0, 32), v110) /* likely */);
                } else {
                    v112 = as_f64((uint64_t)v_fsqrt64x2(v111));
                }
                v9 = v14 + as_f32(as_u32((float)v112 * 0.5f) & 0x7fffffff);
                v14 = v9;
                v93 = v93 - 1;
            } while (v93 != 0);
        }
    L_b30:
        a2 = (struct s_14079dff0_1 *)shadow_1;
        if (!(0.0001f > v9)) goto L_b41;
    }
L_b31:
    v113 = (struct s_14079dff0_32 *)sub_1407d48c0(a2);
    if (v113 != NULL) {
        if (v113->f0x38_32 != -1) {
            sub_1403c4d50((void *)v113 + 72, local_198);
            v114 = *(uint32_u *)local_190;
        } else {
            *(uint64_u *)local_198 = 0;
            *(uint32_u *)local_190 = 16;
            *(uint32_u *)&local_190[4] = 16;
            v115 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_198 = v115;
            v116 = *(uint32_u *)local_190;
            if (v116 == 0) {
                v114 = v116;
            } else {
                memcpy(v115, u"<uninitialized>", (int64_t)v116 << 1) /* likely */;
                v114 = *(uint32_u *)local_190;
            }
        }
    } else {
        *(uint64_u *)local_198 = 0;
        *(uint32_u *)local_190 = 5;
        *(uint32_u *)&local_190[4] = 5;
        v117 = sub_140324c10(0, 10, 8) /* likely */;
        *(uint64_u *)local_198 = v117;
        v118 = *(uint32_u *)local_190;
        if (v118 == 0) {
            v114 = v118;
        } else {
            memcpy(v117, u"None", (int64_t)v118 << 1) /* likely */;
            v114 = *(uint32_u *)local_190;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Tried to add degenerate geometry! (0 area triangle, zero length normal) (%s).. Abort", v114 != 0 ? *(uint64_u *)local_198 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_190 = 0;
    v119 = *(uint64_u *)local_198;
    if (v119 != 0) {
        sub_140324820(v119) /* likely */;
    }
L_b41:
    if (0.0f > a1->f0xa0_f32) {
        local_150 = 0;
        local_148 = 0;
        local_138 = 0;
        local_130 = 0;
        local_12c = 0xffffffff;
        local_128 = 0;
        local_118 = 0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0xffffffff;
        local_f4 = 0;
        *(float_u *)local_188 = (a1->f0x64_f32 - a1->f0x58_f32) * 0.5f;
        *(float_u *)&local_188[4] = (a1->f0x68_f32 - a1->f0x5c_f32) * 0.5f;
        local_180 = *(uint32_u *)(sub_14080a340() + 1372);
        sub_1407d3350(a1, local_198, 1);
        v120 = (void *)sub_1407d48c0(a2);
        v121 = *(uint64_u *)(*(uint64_u *)v120 + 1848);
        v122 = sub_14080b080();
        ((fn_t)v121)(v120, local_168, local_198, local_158, v122, local_178, local_188) /* likely */;
        v123 = as_f32(local_160) - *(float_u *)local_190;
        v124 = *(float_u *)&local_168[4] - *(float_u *)&local_198[4];
        v125 = *(float_u *)local_168 - *(float_u *)local_198;
        v126 = v123 * v123;
        v127 = v125 * v125 + v124 * v124 + v126;
        v128 = v_fconvert32to64x2((uint64_t)as_u32(v127));
        if (0.0 > as_f64((uint64_t)v128)) {
            v129 = sqrt(v128, v127, v126) /* likely */;
        } else {
            v129 = v_fsqrt64x2(v128);
        }
        a1->f0xa0_f32 = (float)as_f64((uint64_t)v129);
    }
    if ((int32_t)a1->f0x18_32 < 1) {
        return a1;
    }
    v130 = as_f32(local_170);
    v131 = *(float_u *)&local_178[4];
    v132 = *(float_u *)local_178;
    v133 = 0;
    v134 = 0;
    do {
        v135 = (uint64_t)*(uint16_u *)(a1->f0x10_64 + v133) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
        v136 = *(uint64_u *)v135;
        v137 = a1->f0xa0_f32;
        v138 = v132 * v137 + as_f32((uint32_t)v136);
        v139 = v131 * v137 + as_f32((uint32_t)(v136 >> 32));
        v140 = v130 * v137 + *(float_u *)(v135 + 8);
        if (a1->f0x70_8 == 0) {
            v141 = ((uint64_t)as_u32(v139) << 32) | as_u32(v138);
            a1->f0x64_64 = v141;
            a1->f0x6c_f32 = v140;
            a1->f0x58_64 = v141;
            a1->f0x60_f32 = v140;
            a1->f0x70_8 = 1;
        } else {
            a1->f0x58_f32 = f32_min_x86(a1->f0x58_f32, v138);
            a1->f0x5c_f32 = f32_min_x86(a1->f0x5c_f32, v139);
            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, v140);
            a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, v138);
            a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, v139);
            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, v140);
        }
        v142 = v134 + 1;
        v133 = v133 + 2;
        v134 = v142;
    } while (v134 < (int32_t)a1->f0x18_32);
    return a1;
}
