/* sub_1402b4360 @ 0x1402b4360
 * 3581 bytes, 54 blocks, 741 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b4403 (indirect)
 *   0x1402b4429 sub_1402c4290
 *   0x1402b44fa sub_1402c4ef0
 *   0x1402b4c4b sqrtf (import)
 *   0x1402b4d2e class_141a60d80::vf7
 *   0x1402b4d9b sqrtf (import)
 *   0x1402b4e1f (indirect)
 *   0x1402b4e65 sub_1402c4250
 *   0x1402b4ebf memcpy (import)
 *   0x1402b4efc sub_1402c4290
 *   0x1402b4f51 sub_14027a650
 *   0x1402b5082 sub_1402a00c0
 *   0x1402b50a0 sub_14028abc0
 *   0x1402b5105 __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a628c0 g_141a628c0 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b02d4 g_1423b02d4 read|write 4
 * class: class_141a62750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b4360(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x13c_32, f0x148_64, f0x1ac_32, f0x1ac_64, f0x1b0_32, f0x1b8_64, f0x1c0_8 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_1402b4360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1402b4360_34 * */
    uint64_t f0xd0_64; /* struct s_1402b4360_33 * */
    uint8_t _pad_0xd8[16];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[32];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b4360_32) == 292, "");

struct s_1402b4360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b4360_33) == 48, "");

struct s_1402b4360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b4360_34) == 12, "");

struct s_1402a00c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402b4360_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402b4360_35) == 60, "");

struct s_14028abc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b4360 sub_1402b4360 (3581 bytes)
// likely: that there is no result (heuristic)
void sub_1402b4360(struct class_141a62750 *this, uint128_t a2)
{
    uint64_t v1, v5, v6, v150, v151, v152, v154, v155, v163;
    int32_t v2, v4, v7, v145, v146, v164;
    struct class_141a60bd8 *v3, *v142;
    struct s_1402b4360_32 *v8;
    uint32_t v9, v144, v148;
    float v10, v21, v22, v24, v25, v26, v27, v28, v29, v39, v40, v41, v42, v43, v44, v45, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85,
        v86, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v128, v129, v130, v131, v132, v133, v136, v137, v138, v139, v140, v141,
        v156, v157, v158, v160, v161, v162;
    void *v11, *v14, *v17, *v18, *v147;
    struct s_1402b4360_33 *v12;
    uint128_t v13, v15, v16, v19, v20, v23, v30, v31, v32, v33, v34, v35, v36, v37, v38, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v84, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v113, v123, v124, v125, v126, v134,
        v135;
    struct s_1402b4360_34 *v127;
    struct s_1402a00c0_0 *v143;
    bool v149;
    int64_t v153;
    struct s_1402b4360_35 *v159;
    uint32_t local_438;
    uint8_t local_428[16];
    uint32_t local_418;
    uint32_t local_414;
    uint32_t local_410;
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint8_t local_340[4];
    uint32_t local_33c;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[16];
    uint64_t local_2f8;
    uint128_t local_2e8;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint32_t local_278;
    uint64_t local_274;
    uint32_t local_26c;
    uint64_t local_258;
    uint8_t local_250;
    uint32_t local_24c;
    uint128_t local_248;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;

    local_438 = a2;
    if ((int32_t)this->f0x1ac_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct class_141a60bd8 *)this->f0x28_64;
            v3->vt->vf3__purecall(v3, *(uint64_u *)(v1 + this->f0x1b8_64)) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x1ac_32);
    }
    v5 = this->f0x1b8_64;
    if (v5 != 0) {
        if (this->f0x1c0_8 != 0) {
            sub_1402c4290(v5);
        }
        this->f0x1b8_64 = 0;
    }
    this->f0x1c0_8 = 1;
    this->f0x1b8_64 = 0;
    this->f0x1ac_64 = 0;
    if ((int32_t)this->f0x13c_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(this->f0x148_64 + v6);
        v8->f0x118_32 = 0x3f800000;
        v9 = v8->f0xf4_32;
        if (v9 == 2 || v9 == 5) goto continue_b52;
        if ((v8->f0xe8_8 & 3) != 0) goto continue_b52;
        v10 = v8->f0x120_f32;
        if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) goto continue_b52;
        *(uint128_u *)local_1a8 = *(uint128_u *)((void *)v8 + 16);
        *(uint128_u *)local_198 = *(uint128_u *)((void *)v8 + 32);
        *(uint128_u *)local_188 = *(uint128_u *)((void *)v8 + 48);
        v11 = (void *)v8 + 64;
        *(uint128_u *)local_178 = *(uint128_u *)v11;
        sub_1402c4ef0(v8, a2, local_168);
        v12 = (struct s_1402b4360_33 *)v8->f0xd0_64;
        if (v12->f0x8_32 != 31) {
            v13 = *(uint128_u *)local_138;
        } else {
            v14 = (void *)v12->f0x28_64;
            v15 = *(uint128_u *)v14;
            local_128 = v15;
            v16 = *(uint128_u *)(v14 + 16);
            *(uint128_u *)local_408 = v16;
            local_118 = v16;
            v17 = v14 + 32;
            local_108 = *(uint128_u *)v17;
            v18 = v14 + 48;
            v19 = *(uint128_u *)v18;
            v20 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
            local_378 = v20;
            v21 = *(float_u *)&local_1a8[4];
            v22 = *(float_u *)local_1a8;
            v23 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
            local_368 = v23;
            v24 = *(float_u *)&local_1a8[8];
            local_418 = as_u32(as_f32((uint32_t)v20) * v21 + as_f32((uint32_t)v19) * v22 + as_f32((uint32_t)v23) * v24 + *(float_u *)local_178);
            v25 = *(float_u *)&local_198[4];
            v26 = *(float_u *)local_198;
            v27 = *(float_u *)&local_198[8];
            local_414 = as_u32(as_f32((uint32_t)v20) * v25 + as_f32((uint32_t)v19) * v26 + as_f32((uint32_t)v23) * v27 + *(float_u *)&local_178[4]);
            v28 = *(float_u *)local_188;
            v29 = *(float_u *)&local_188[8];
            local_410 = as_u32(as_f32((uint32_t)v20) * *(float_u *)&local_188[4] + as_f32((uint32_t)v19) * v28 + as_f32((uint32_t)v23) * v29 + *(float_u *)&local_178[8]);
            *(uint32_u *)&local_3e8[12] = 0;
            v30 = *(uint128_u *)local_408;
            v31 = *(uint128_u *)v17;
            v32 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
            *(uint128_u *)local_3d8 = v32;
            v33 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            *(uint128_u *)local_3c8 = v33;
            v34 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
            *(uint128_u *)local_3b8 = v34;
            v35 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
            *(uint128_u *)local_3f8 = v35;
            v36 = *(uint128_u *)v14;
            v37 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
            *(uint128_u *)local_398 = v37;
            v38 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
            *(uint128_u *)local_388 = v38;
            *(uint32_u *)&local_1d8[12] = 0;
            v39 = as_f32((uint32_t)v30) * v25 + as_f32((uint32_t)*(uint128_u *)v14) * v26 + as_f32((uint32_t)v31) * v27;
            v40 = as_f32((uint32_t)v32) * v25 + as_f32((uint32_t)*(uint128_u *)local_3c8) * v26 + as_f32((uint32_t)v34) * v27;
            v41 = *(float_u *)local_3f8 * v25 + as_f32((uint32_t)*(uint128_u *)local_398) * v26 + as_f32((uint32_t)v38) * v27;
            *(uint32_u *)&local_1c8[12] = 0;
            v42 = *(float_u *)&local_188[4];
            v43 = as_f32((uint32_t)*(uint128_u *)local_408) * v42 + as_f32((uint32_t)*(uint128_u *)v14) * v28 + as_f32((uint32_t)*(uint128_u *)v17) * v29;
            v44 = *(float_u *)local_3d8 * v42 + as_f32((uint32_t)*(uint128_u *)local_3c8) * v28 + *(float_u *)local_3b8 * v29;
            v45 = *(float_u *)local_3f8 * v42 + as_f32((uint32_t)*(uint128_u *)local_398) * v28 + *(float_u *)local_388 * v29;
            *(uint32_u *)&local_1b8[12] = 0;
            v46 = insert128(*(uint128_u *)local_1d8, as_u32(as_f32((uint32_t)v30) * v21 + as_f32((uint32_t)v15) * v22 + as_f32((uint32_t)v31) * v24), 0, 32);
            v47 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v32) * v21 + as_f32((uint32_t)v33) * v22 + as_f32((uint32_t)v34) * v24), 0, 32);
            v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v35) * v21 + as_f32((uint32_t)v37) * v22 + as_f32((uint32_t)v38) * v24), 0, 32);
            v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            *(uint128_u *)local_1d8 = v49;
            *(uint128_u *)local_1a8 = v49;
            v50 = insert128(*(uint128_u *)local_1c8, as_u32(v39), 0, 32);
            v51 = insert128(v_shuffle32x4(v50, v50, 1, 0, 6, 7), as_u32(v40), 0, 32);
            v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), as_u32(v41), 0, 32);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            *(uint128_u *)local_1c8 = v53;
            *(uint128_u *)local_198 = v53;
            v54 = insert128(*(uint128_u *)local_1b8, as_u32(v43), 0, 32);
            v55 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), as_u32(v44), 0, 32);
            v56 = insert128(v_shuffle32x4(v55, v55, 2, 1, 4, 7), as_u32(v45), 0, 32);
            v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            *(uint128_u *)local_1b8 = v57;
            *(uint128_u *)local_188 = v57;
            v58 = insert128(*(uint128_u *)local_3e8, local_418, 0, 32);
            v59 = insert128(v_shuffle32x4(v58, v58, 1, 0, 6, 7), local_414, 0, 32);
            v60 = insert128(v_shuffle32x4(v59, v59, 2, 1, 4, 7), local_410, 0, 32);
            v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            *(uint128_u *)local_3e8 = v61;
            *(uint128_u *)local_178 = v61;
            v62 = local_378;
            v63 = *(float_u *)&local_168[4];
            v64 = *(float_u *)local_168;
            v65 = as_f32((uint32_t)*(uint128_u *)v18);
            v66 = *(float_u *)&local_168[8];
            v67 = as_f32((uint32_t)local_368);
            v68 = as_f32((uint32_t)v62) * v63 + v65 * v64 + v67 * v66 + *(float_u *)local_138;
            v69 = *(float_u *)&local_158[4];
            v70 = *(float_u *)local_158;
            v71 = *(float_u *)&local_158[8];
            v72 = as_f32((uint32_t)v62) * v69 + v65 * v70 + v67 * v71 + *(float_u *)&local_138[4];
            v73 = *(float_u *)&local_148[4];
            v74 = *(float_u *)local_148;
            v75 = *(float_u *)&local_148[8];
            local_378 = insert128(v62, as_u32(as_f32((uint32_t)v62) * v73 + v65 * v74 + v67 * v75 + *(float_u *)&local_138[8]), 0, 32);
            *(uint32_u *)&local_3a8[12] = 0;
            v76 = *(float_u *)local_408 * v63 + as_f32((uint32_t)*(uint128_u *)v14) * v64 + as_f32((uint32_t)*(uint128_u *)v17) * v66;
            v77 = *(float_u *)local_3d8 * v63 + *(float_u *)local_3c8 * v64 + *(float_u *)local_3b8 * v66;
            v78 = *(float_u *)local_3f8 * v63 + *(float_u *)local_398 * v64 + *(float_u *)local_388 * v66;
            *(uint32_u *)&local_1d8[12] = 0;
            v79 = *(float_u *)local_408 * v69 + as_f32((uint32_t)*(uint128_u *)v14) * v70 + as_f32((uint32_t)*(uint128_u *)v17) * v71;
            v80 = *(float_u *)local_3d8 * v69 + *(float_u *)local_3c8 * v70 + *(float_u *)local_3b8 * v71;
            v81 = as_f32((uint32_t)*(uint128_u *)local_398);
            v82 = as_f32((uint32_t)*(uint128_u *)local_388);
            v83 = *(float_u *)local_3f8 * v69 + v81 * v70 + v82 * v71;
            *(uint32_u *)&local_1c8[12] = 0;
            v84 = *(uint128_u *)local_408;
            *(uint128_u *)local_408 = insert128(v84, as_u32(as_f32((uint32_t)v84) * v73 + as_f32((uint32_t)*(uint128_u *)v14) * v74 + as_f32((uint32_t)*(uint128_u *)v17) * v75), 0, 32);
            v85 = as_f32((uint32_t)*(uint128_u *)local_3d8) * v73 + as_f32((uint32_t)*(uint128_u *)local_3c8) * v74 + as_f32((uint32_t)*(uint128_u *)local_3b8) * v75;
            v86 = as_f32((uint32_t)*(uint128_u *)local_3f8) * v73 + v81 * v74 + v82 * v75;
            *(uint32_u *)&local_1b8[12] = 0;
            v87 = insert128(*(uint128_u *)local_1d8, as_u32(v76), 0, 32);
            v88 = insert128(v_shuffle32x4(v87, v87, 1, 0, 6, 7), as_u32(v77), 0, 32);
            v89 = insert128(v_shuffle32x4(v88, v88, 2, 1, 4, 7), as_u32(v78), 0, 32);
            v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
            *(uint128_u *)local_1d8 = v90;
            *(uint128_u *)local_168 = v90;
            v91 = insert128(*(uint128_u *)local_1c8, as_u32(v79), 0, 32);
            v92 = insert128(v_shuffle32x4(v91, v91, 1, 0, 6, 7), as_u32(v80), 0, 32);
            v93 = insert128(v_shuffle32x4(v92, v92, 2, 1, 4, 7), as_u32(v83), 0, 32);
            v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
            *(uint128_u *)local_1c8 = v94;
            *(uint128_u *)local_158 = v94;
            v95 = insert128(*(uint128_u *)local_1b8, (uint32_t)*(uint128_u *)local_408, 0, 32);
            v96 = insert128(v_shuffle32x4(v95, v95, 1, 0, 6, 7), as_u32(v85), 0, 32);
            v97 = insert128(v_shuffle32x4(v96, v96, 2, 1, 4, 7), as_u32(v86), 0, 32);
            v98 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
            *(uint128_u *)local_1b8 = v98;
            *(uint128_u *)local_148 = v98;
            v99 = insert128(*(uint128_u *)local_3a8, as_u32(v68), 0, 32);
            v100 = insert128(v_shuffle32x4(v99, v99, 1, 0, 6, 7), as_u32(v72), 0, 32);
            v101 = insert128(v_shuffle32x4(v100, v100, 2, 1, 4, 7), (uint32_t)local_378, 0, 32);
            v13 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
            *(uint128_u *)local_3a8 = v13;
            *(uint128_u *)local_138 = v13;
        }
        v102 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v103 = *(float_u *)&local_178[8];
        v104 = as_f32((uint32_t)v102) - v103;
        v105 = *(float_u *)&local_178[4];
        v106 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5));
        v107 = v106 - v105;
        v108 = *(float_u *)local_178;
        v109 = as_f32((uint32_t)v13) - v108;
        v110 = v8->f0x120_f32;
        v111 = v104 * v104;
        v112 = v109 * v109 + v107 * v107 + v111;
        v113 = insert128(v13, as_u32(v112), 0, 32);
        v114 = v110 * v110;
        if (v112 > v114) {
            *(uint32_u *)&g_1423b02d4 = *(uint32_u *)&g_1423b02d4 + 1;
            if (0.0f > v112) {
                v115 = as_f32((uint32_t)sqrtf(v113, insert128(v102, as_u32(v111), 0, 32), v114) /* likely */);
            } else {
                v115 = f32_sqrt(v112);
            }
            v116 = 1.0f / v115;
            v117 = v103 - v116 * v104 * 0.04f;
            v118 = v105 - v116 * v107 * 0.04f;
            v119 = v108 - v116 * v109 * 0.04f;
            *(uint32_u *)&local_428[12] = 0;
            local_368 = v13;
            v120 = as_f32((uint32_t)v102) - v117;
            v121 = v106 - v118;
            v122 = as_f32((uint32_t)v13) - v119;
            local_350 = 0x3f800000;
            local_348 = 0;
            *(uint32_u *)local_340 = 0xffff0001;
            local_33c = 0;
            v123 = insert128(*(uint128_u *)local_428, as_u32(v119), 0, 32);
            v124 = insert128(v_shuffle32x4(v123, v123, 1, 0, 6, 7), as_u32(v118), 0, 32);
            v125 = insert128(v_shuffle32x4(v124, v124, 2, 1, 4, 7), as_u32(v117), 0, 32);
            v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
            *(uint128_u *)local_428 = v126;
            local_338 = v126;
            local_328 = v13;
            local_358 = (uint64_t)&g_141a628c0;
            v127 = (struct s_1402b4360_34 *)v8->f0xc8_64;
            *(uint16_u *)&local_340[2] = v127->f0xa_16;
            *(uint16_u *)local_340 = v127->f0x8_16;
            local_2f8 = 0xffffffffffffffff;
            class_141a60d80__vf7((struct class_141a60d80 *)this, local_428, &local_368, &local_358);
            v128 = as_f32(local_350);
            if (1.0f > v128) {
                v129 = v120 * v128;
                v130 = v121 * v128;
                v131 = v122 * v128;
                v132 = v129 * v129;
                v133 = v131 * v131 + v130 * v130 + v132;
                v134 = insert128(v13, as_u32(v133), 0, 32);
                if (0.0f > v133) {
                    v135 = sqrtf(v134, insert128(v102, as_u32(v132), 0, 32), v134, 1.0f) /* likely */;
                } else {
                    v135 = (uint128_t)as_u32(f32_sqrt(v133));
                }
                if (!(as_f32((uint32_t)v135) > 0.04f)) {
                    v136 = 0.0f;
                } else {
                    v136 = as_f32((uint32_t)v135) - 0.04f;
                }
                v137 = 1.0f / as_f32((uint32_t)v135);
                v138 = v137 * v129 * v136;
                v139 = v137 * v130 * v136;
                v140 = v137 * v131 * v136;
                v141 = (v121 - v139) * *(float_u *)&local_318[4] + (v122 - v140) * *(float_u *)local_318 + (v120 - v138) * *(float_u *)&local_318[8];
                v142 = (struct class_141a60bd8 *)this->f0x28_64;
                v143 = (struct s_1402a00c0_0 *)v142->vt->vf2__purecall(v142, v8, local_348, 1.0f) /* likely */;
                v144 = this->f0x1ac_32;
                v145 = this->f0x1b0_32;
                if (v144 == (uint32_t)v145) {
                    if (v144 == 0) {
                        v146 = 1;
                    } else {
                        v146 = v144 << 1;
                    }
                    if (v145 < v146) {
                        if (v146 == 0) {
                            v147 = NULL;
                        } else {
                            v147 = (void *)sub_1402c4250((int64_t)v146 << 3, 16) /* likely */;
                        }
                        v148 = this->f0x1ac_32;
                        v149 = (int32_t)v148 < 1;
                        if (!v149 && v148 >= 2) {
                            v150 = this->f0x1b8_64;
                            v151 = (int64_t)(int32_t)(v148 - 1) << 3;
                            v152 = (uint64_t)v147 + v151;
                            if (((uint64_t)v147 > v150 + v151 || v152 < v150) && ((uint64_t)v147 > (uint64_t)&this->f0x1b8_64 || v152 < (uint64_t)&this->f0x1b8_64)) {
                                memcpy(v147, v150, (int64_t)(int32_t)v148 << 3, (void *)this + 440) /* likely */;
                                goto L_b46;
                            }
                        }
                        if (!v149) {
                            v153 = 0;
                            do {
                                v154 = v153 << 3;
                                *(uint64_u *)(v147 + v154) = *(uint64_u *)(this->f0x1b8_64 + v154);
                                v153 = v153 + 1;
                            } while (v153 < (int32_t)v148);
                        }
                    L_b46:
                        v155 = this->f0x1b8_64;
                        if (v155 != 0 && this->f0x1c0_8 != 0) {
                            sub_1402c4290(v155);
                        }
                        this->f0x1c0_8 = 1;
                        this->f0x1b8_64 = (uint64_t)v147;
                        this->f0x1b0_32 = v146;
                    }
                }
                *(ptr_u *)(this->f0x1b8_64 + ((int64_t)(int32_t)this->f0x1ac_32 << 3)) = v143;
                this->f0x1ac_32 = this->f0x1ac_32 + 1;
                v156 = v138 + *(float_u *)&local_428[8];
                v157 = v139 + *(float_u *)&local_428[4];
                v158 = v140 + *(float_u *)local_428;
                v159 = (struct s_1402b4360_35 *)sub_14027a650(local_348 + 16, &local_128);
                v160 = v157 * v159->f0x24_f32 + v158 * v159->f0x20_f32 + v156 * v159->f0x28_f32 + v159->f0x38_f32;
                v161 = v157 * v159->f0x14_f32 + v158 * v159->f0x10_f32 + v156 * v159->f0x18_f32 + v159->f0x34_f32;
                v162 = v157 * v159->f0x4_f32 + v158 * v159->f0x0_f32 + v156 * v159->f0x8_f32 + v159->f0x30_f32;
                local_2e8 = 0;
                local_2d8 = as_u32(v162);
                local_2d4 = as_u32(v161);
                local_2d0 = as_u32(v160);
                local_2cc = 0;
                local_2a8 = *(uint128_u *)local_318;
                local_298 = 0;
                local_288 = 0;
                local_278 = as_u32(v141);
                local_274 = 0;
                local_26c = 0;
                local_258 = 0;
                local_250 = 0;
                local_24c = 0;
                local_248 = 0;
                local_238 = 0;
                local_230 = 0;
                local_1e4 = 0x3f800000;
                local_1e0 = 0x3f800000;
                local_1dc = 0;
                v163 = (int64_t)(int32_t)sub_1402a00c0(v143, &local_2e8) * 272 + (uint64_t)v143;
                *(uint32_u *)(v163 + 140) = 0;
                *(uint32_u *)(v163 + 132) = (uint32_t)sub_14028abc0(v8, local_348);
                *(uint128_u *)(v163 + 64) = *(uint128_u *)v11;
                *(float_u *)(v163 + 48) = v158;
                *(float_u *)(v163 + 52) = v157;
                *(float_u *)(v163 + 56) = v156;
                *(uint32_u *)(v163 + 60) = 0;
            }
        }
        a2 = local_438;
    continue_b52:
        v164 = v7 + 1;
        v6 = v6 + 8;
        v7 = v164;
    } while (v7 < (int32_t)this->f0x13c_32);
    return;
}
