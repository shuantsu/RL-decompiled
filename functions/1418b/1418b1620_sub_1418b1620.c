/* sub_1418b1620 @ 0x1418b1620
 * 4430 bytes, 68 blocks, 909 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b16cf cosf (import)
 *   0x1418b16dd sinf (import)
 *   0x1418b1851 sub_1409c4930
 *   0x1418b1899 sub_14176caa0
 *   0x1418b1944 sub_1417bd8c0
 *   0x1418b1a70 sub_1418b7720
 *   0x1418b1b65 sub_1418b5cd0
 *   0x1418b1bb1 cosf (import)
 *   0x1418b1bbf sinf (import)
 *   0x1418b1bfa sub_1409c4930
 *   0x1418b1d84 cosf (import)
 *   0x1418b1d92 sinf (import)
 *   0x1418b1dc6 sub_1409c4930
 *   0x1418b1dda sub_14176caa0
 *   0x1418b1e81 sub_1417bd8c0
 *   0x1418b1eea sub_1418b7720
 *   0x1418b2079 sub_14176dfb0
 *   0x1418b20a6 sub_1418b5cd0
 *   0x1418b20f2 cosf (import)
 *   0x1418b2100 sinf (import)
 *   0x1418b233f cosf (import)
 *   0x1418b234d sinf (import)
 *   0x1418b237d sub_1409c4930
 *   0x1418b2391 sub_14176caa0
 *   0x1418b243f sub_1417bd8c0
 *   0x1418b24d7 sub_1418b7720
 *   0x1418b24f9 sub_1418b7720
 *   0x1418b255a sub_1417f1ca0
 *   0x1418b2599 sub_1418b6340
 *   0x1418b2643 sub_1418b7720
 *   0x1418b2666 sub_1418b7720
 *   0x1418b271b __security_check_cookie
 * structure: 29 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418b1620(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418b1620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_0) == 328, "");

struct s_1418b1620_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_3) == 12, "");

struct s_1418b1620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_32) == 12, "");

struct s_1418b1620_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_33) == 28, "");

struct s_1418b1620_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_34) == 16, "");

struct s_1418b1620_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1620_35) == 28, "");

// 0x1418b1620 sub_1418b1620 (4430 bytes)
// likely: the result (heuristic)
uint64_t sub_1418b1620(struct s_1418b1620_0 *a1, void *a2, void *a3, struct s_1418b1620_3 *a4, uint64_t a5)
{
    float v1, v6, v7, v8, v52, v53, v54, v55, v56, v57, v58, v60, v62, v63, v64, v84, v85, v86, v100,
        v101, v102, v104, v105, v106, v107, v110, v111, v115, v117, v118, v122, v125, v129, v130, v149,
        v150, v151, v152, v165, v177;
    struct s_1418b1620_32 *v2;
    uint128_t v3, v4, v33, v59, v61, v82, v83, v124, v126, v127;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v39, v40, v41, v65, v66, v67, v68, v70, v80, v81, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v113, v114, v116, v128, v131, v132, v133, v134, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v178, v179, v180, v181;
    uint64_t v17, v34, v42, v43, v44, v45, v46, v47, v69, v77, v98, v103, v119, v120, v121, v135, v163,
        v164, v166, v167, v171, v172, v176, v182, v183;
    void *v32, *v35, *v38, *v49, *v50, *v72, *v73, *v75, *v76, *v79, *v97, *v108, *v112, *v123, *v137,
        *v138, *v168, *v169, *v170, *v173, *v174, *v175;
    struct s_1418b1620_33 *v36, *v37, *v74;
    struct s_1418b1620_34 *v48, *v51, *v71;
    int64_t v78;
    struct s_1418b1620_35 *v99, *v109, *v136;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint8_t local_248[16];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[16];
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[40];
    uint64_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;

    v1 = a1->f0x144_f32;
    v2 = (struct s_1418b1620_32 *)a5;
    v3 = (uint128_t)as_u32(v1 * 0.5f);
    local_188 = (uint64_t)a4;
    local_1e0 = (uint64_t)a3;
    local_138 = (uint64_t)v2;
    *(uint32_u *)&local_248[12] = (uint32_t)cosf(v3) /* likely */;
    v4 = sinf(v3) /* likely */;
    v5 = a1->f0x104_32;
    v6 = as_f32((uint32_t)v4) * a1->f0x138_f32;
    v7 = as_f32((uint32_t)v4) * a1->f0x13c_f32;
    v8 = as_f32((uint32_t)v4) * a1->f0x140_f32;
    *(float_u *)local_248 = v6;
    *(float_u *)&local_248[4] = v7;
    *(float_u *)&local_248[8] = v8;
    if (a1->f0xa4_32 <= v5) {
        v9 = a1->f0x138_32;
        v10 = a1->f0x120_32;
        v11 = a1->f0x124_32;
        local_198 = v9;
        local_230 = v9;
        v12 = a1->f0x13c_32;
        local_194 = v12;
        local_22c = v12;
        v13 = a1->f0x140_32;
        local_190 = v13;
        local_228 = v13;
        v14 = a1->f0x128_32;
        a1->f0x120_32 = v10 ^ 0x80000000;
        a1->f0x128_32 = v14 ^ 0x80000000;
        a1->f0x124_32 = v11 ^ 0x80000000;
        v15 = a1->f0x13c_32;
        v16 = a1->f0x140_32;
        a1->f0x138_32 = a1->f0x138_32 ^ 0x80000000;
        a1->f0x13c_32 = v15 ^ 0x80000000;
        a1->f0x140_32 = v16 ^ 0x80000000;
        local_220 = 1;
        local_1d8 = 96;
        v17 = 192;
    } else {
        v18 = a1->f0x13c_32;
        v19 = a1->f0x140_32;
        v20 = a1->f0x138_32 ^ 0x80000000;
        local_198 = v20;
        v21 = v18 ^ 0x80000000;
        local_194 = v21;
        v22 = v19 ^ 0x80000000;
        local_190 = v22;
        local_230 = v20;
        local_22c = v21;
        local_228 = v22;
        *(uint32_u *)local_248 = as_u32(v6) ^ 0x80000000;
        *(uint32_u *)&local_248[4] = as_u32(v7) ^ 0x80000000;
        *(uint32_u *)&local_248[8] = as_u32(v8) ^ 0x80000000;
        local_220 = 0;
        local_1d8 = 192;
        v17 = 96;
    }
    sub_1409c4930(local_160, local_248);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_130 = 0x3f800000;
    local_120 = 0x3f800000;
    sub_14176caa0((void *)a1 + 312, &local_f8, &local_208);
    v23 = local_204;
    v24 = local_208;
    local_1b8 = local_200 ^ 0x80000000;
    v25 = local_f0;
    local_1c4 = v23 ^ 0x80000000;
    v26 = local_f4;
    local_1b4 = v25 ^ 0x80000000;
    local_1c8 = a1->f0x138_32;
    local_1b0 = a1->f0x140_32;
    v27 = a1->f0x12c_32;
    local_1c0 = v26 ^ 0x80000000;
    v28 = a1->f0x13c_32;
    local_1d0 = v24 ^ 0x80000000;
    v29 = local_f8;
    local_1ac = v27;
    v30 = a1->f0x134_32;
    local_1bc = v28;
    v31 = a1->f0x130_32;
    local_1a4 = v30;
    local_1cc = v29 ^ 0x80000000;
    local_1a8 = v31;
    sub_1417bd8c0(&local_1d0, &local_130);
    v32 = (void *)a1 + v17;
    if (*(uint32_u *)(v32 + 68) == 0) {
        v33 = (uint128_t)as_u32(v1);
    } else {
        v34 = local_1d8;
        v35 = (void *)a1 + v34;
        v36 = *(ptr_u *)(v35 + 16);
        v37 = (uint64_t)v36 < *(uint64_u *)(v35 + 24) ? v36 : NULL;
        *(ptr_u *)(v35 + 72) = (void *)v36 + 28;
        v33 = (uint128_t)as_u32(v1);
        while (v37 != NULL) {
            v38 = *(ptr_u *)((void *)a1 + v34 + 32);
            v39 = v37->f0x10_32;
            v40 = v37->f0x14_32;
            v41 = v37->f0x18_32;
            v42 = local_1d8;
            local_180 = (uint64_t)v37;
            v43 = (uint64_t)(v39 & 0x7fffffff) * 48 + (uint64_t)v38;
            *(uint32_u *)local_1e8 = 0xff7fffff;
            *(uint64_u *)local_1f8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1f8[8] = 0xff7fffff7f7fffff;
            *(uint32_u *)&local_1e8[4] = 0xff7fffff;
            v44 = (uint64_t)(v40 & 0x7fffffff) * 48 + (uint64_t)v38;
            local_178 = v43 + 8;
            v45 = (uint64_t)(v41 & 0x7fffffff) * 48 + (uint64_t)v38;
            local_170 = v44 + 8;
            local_168 = v45 + 8;
            local_f8 = *(uint32_u *)(v43 + ((uint64_t)v39 >> 31 << 2));
            local_f4 = *(uint32_u *)(v44 + ((uint64_t)v40 >> 31 << 2));
            local_f0 = *(uint32_u *)(v45 + ((uint64_t)v41 >> 31 << 2));
            v46 = (uint64_t)&local_f8;
            v47 = 3;
            do {
                sub_1418b7720(((uint64_t)*(uint32_u *)v46 << 4) + *(uint64_u *)((void *)a1 + v42 + 48), local_160, &local_230, (void *)a1 + 300, local_1f8, (uint32_t)v33) /* likely */;
                v46 = v46 + 4;
                v47 = v47 - 1;
            } while (v47 != 0);
            v48 = *(ptr_u *)(v32 + 48);
            v2 = (struct s_1418b1620_32 *)local_138;
            a4 = (struct s_1418b1620_3 *)local_188;
            a3 = (void *)local_1e0;
            v49 = v32 + 88;
            *(ptr_u *)v49 = (void *)v48 + 16;
            v50 = v32 + 56;
            v51 = (uint64_t)v48 < *(uint64_u *)v50 ? v48 : NULL;
            if (v51 == NULL) goto continue_b26;
            v52 = *(float_u *)&local_1e8[4];
            v53 = *(float_u *)local_1e8;
            v54 = *(float_u *)&local_1f8[8];
            v55 = *(float_u *)&local_1f8[4];
            do {
                if (v51->f0xc_32 == 0) goto continue_b25;
                v56 = v51->f0x4_f32;
                v57 = v51->f0x0_f32;
                v58 = v51->f0x8_f32;
                if (!(v57 * v37->f0x0_f32 + v56 * v37->f0x4_f32 + v58 * v37->f0x8_f32 + v37->f0xc_f32 >= 0.0f) || !(v57 >= *(float_u *)local_1f8) || v57 > *(float_u *)&local_1f8[12] || !(v56 >= v55) || v56 > v53 || !(v58 >= v54) || v58 > v52) goto continue_b25;
                v59 = sub_1418b5cd0(a1, &local_180, v51, &local_218, &local_1d0, &local_130);
                if (!(as_f32((uint32_t)v59) >= 0.0f) || as_f32((uint32_t)v59) >= 1.0f || as_f32((uint32_t)v59) >= *(float_u *)a3) goto continue_b25;
                *(uint32_u *)a3 = v59;
                v60 = (as_f32((uint32_t)v59) + 0.01f) * a1->f0x144_f32;
                v61 = insert128(v59, as_u32(v60 * 0.5f), 0, 32);
                *(uint32_u *)&local_248[12] = (uint32_t)cosf(v61) /* likely */;
                v62 = as_f32((uint32_t)sinf(v61) /* likely */);
                v63 = as_f32(local_194) * v62;
                *(float_u *)local_248 = as_f32(local_198) * v62;
                v64 = as_f32(local_190) * v62;
                *(float_u *)&local_248[4] = v63;
                *(float_u *)&local_248[8] = v64;
                sub_1409c4930(local_160, local_248);
                v65 = local_214;
                v66 = local_220;
                a4->f0x0_32 = local_218;
                a4->f0x8_32 = local_210;
                a4->f0x4_32 = v65;
                v67 = v37->f0x0_32;
                v68 = v37->f0x4_32;
                if (v66 == 0) {
                    local_258 = v67;
                    local_250 = v37->f0x8_32;
                    local_254 = v68;
                    v69 = (uint64_t)&local_258;
                } else {
                    local_208 = v67 ^ 0x80000000;
                    v70 = (uint128_t)v37->f0x8_32 ^ 0x80000000;
                    local_204 = (uint128_t)v68 ^ 0x80000000;
                    local_200 = v70;
                    v69 = (uint64_t)&local_208;
                }
                v2->f0x0_32 = *(uint32_u *)v69;
                v2->f0x4_32 = *(uint32_u *)(v69 + 4);
                v2->f0x8_32 = *(uint32_u *)(v69 + 8);
                v33 = insert128(v59, as_u32(v60), 0, 32);
            continue_b25:
                v71 = *(ptr_u *)v49;
                *(ptr_u *)v49 = (void *)v71 + 16;
                v51 = (uint64_t)v71 < *(uint64_u *)v50 ? v71 : NULL;
            } while (v51 != NULL);
        continue_b26:
            v34 = local_1d8;
            v72 = (void *)a1 + v34;
            v73 = v72 + 72;
            v74 = *(ptr_u *)v73;
            *(ptr_u *)v73 = (void *)v74 + 28;
            v37 = (uint64_t)v74 < *(uint64_u *)(v72 + 24) ? v74 : NULL;
        }
    }
    v75 = v32 + 24;
    v76 = v32 + 16;
    v77 = *(uint64_u *)v75 - *(uint64_u *)v76;
    v78 = (int64_t)v77 / 28;
    if ((uint32_t)v78 == 0) {
        v79 = (void *)((uint64_t)((int64_t)mulhi_s64(v77, 0x4924924924924925) >> 3) >> 63);
    } else {
        v80 = a1->f0x124_32;
        v81 = a1->f0x128_32;
        a1->f0x120_32 = a1->f0x120_32 ^ 0x80000000;
        a1->f0x128_32 = v81 ^ 0x80000000;
        a1->f0x124_32 = v80 ^ 0x80000000;
        v82 = a1->f0x13c_32;
        v83 = (uint128_t)a1->f0x138_32 ^ 0x80000000;
        a1->f0x140_32 = a1->f0x140_32 ^ 0x80000000;
        a1->f0x138_32 = v83;
        a1->f0x13c_32 = v82 ^ 0x80000000;
        *(uint32_u *)&local_248[12] = (uint32_t)cosf(v77, v78, v83) /* likely */;
        v84 = as_f32((uint32_t)sinf(insert128(v33, as_u32(as_f32((uint32_t)v33) * 0.5f), 0, 32)) /* likely */);
        v85 = v84 * a1->f0x140_f32;
        v86 = v84 * a1->f0x13c_f32;
        *(float_u *)local_248 = v84 * a1->f0x138_f32;
        *(float_u *)&local_248[8] = v85;
        *(float_u *)&local_248[4] = v86;
        sub_1409c4930(local_160, local_248);
        sub_14176caa0((void *)a1 + 312, &local_f8, &local_258);
        v87 = local_250;
        v88 = local_258;
        local_1c4 = local_254 ^ 0x80000000;
        v89 = local_f4;
        local_1b8 = v87 ^ 0x80000000;
        v90 = local_f0;
        local_1c0 = v89 ^ 0x80000000;
        v91 = a1->f0x13c_32;
        local_1b4 = v90 ^ 0x80000000;
        local_1c8 = a1->f0x138_32;
        v92 = a1->f0x140_32;
        local_1bc = v91;
        v93 = a1->f0x12c_32;
        local_1d0 = v88 ^ 0x80000000;
        v94 = local_f8;
        local_1b0 = v92;
        v95 = a1->f0x130_32;
        local_1ac = v93;
        v96 = a1->f0x134_32;
        local_1a8 = v95;
        local_1a4 = v96;
        local_1cc = v94 ^ 0x80000000;
        sub_1417bd8c0(&local_1d0, &local_130);
        v78 = local_1d8;
        v97 = (void *)a1 + v78;
        v77 = *(uint64_u *)(v97 + 48);
        v98 = v77 < *(uint64_u *)(v97 + 56) ? v77 : 0;
        v79 = (void *)(v77 + 16);
        *(ptr_u *)(v97 + 88) = v79;
        while (v98 != 0) {
            *(uint32_u *)local_1e8 = 0xff7fffff;
            *(uint32_u *)&local_1e8[4] = 0xff7fffff;
            *(uint64_u *)local_1f8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1f8[8] = 0xff7fffff7f7fffff;
            sub_1418b7720(v98, local_160, (void *)a1 + 312, (void *)a1 + 300, local_1f8, (uint32_t)v33) /* likely */;
            v99 = *(ptr_u *)v76;
            v100 = *(float_u *)&local_1f8[12];
            v101 = *(float_u *)local_1e8;
            v102 = *(float_u *)&local_1e8[4];
            v103 = *(uint64_u *)v75;
            v104 = v100 + *(float_u *)local_1f8;
            v105 = v101 + *(float_u *)&local_1f8[4];
            v106 = v100 - *(float_u *)local_1f8;
            v107 = v101 - *(float_u *)&local_1f8[4];
            v108 = v32 + 72;
            *(ptr_u *)v108 = (void *)v99 + 28;
            v109 = (uint64_t)v99 < v103 ? v99 : NULL;
            v110 = (v102 + *(float_u *)&local_1f8[8]) * 0.5f;
            v111 = (v102 - *(float_u *)&local_1f8[8]) * 0.5f;
            local_f8 = as_u32(v104 * 0.5f);
            local_f4 = as_u32(v105 * 0.5f);
            local_f0 = as_u32(v110);
            local_258 = as_u32(v106 * 0.5f);
            local_254 = as_u32(v107 * 0.5f);
            local_250 = as_u32(v111);
            if (v109 == NULL) goto continue_b45;
            do {
                v112 = *(ptr_u *)(v32 + 32);
                v113 = v109->f0x10_32;
                v114 = v109->f0x14_32;
                v115 = v109->f0x0_f32 * *(float_u *)v98;
                v116 = v109->f0x18_32;
                v117 = *(float_u *)(v98 + 4) * v109->f0x4_f32;
                v118 = *(float_u *)(v98 + 8) * v109->f0x8_f32;
                v119 = (uint64_t)(v113 & 0x7fffffff) * 48 + (uint64_t)v112;
                local_180 = (uint64_t)v109;
                v120 = (uint64_t)(v114 & 0x7fffffff) * 48 + (uint64_t)v112;
                v121 = (uint64_t)(v116 & 0x7fffffff) * 48 + (uint64_t)v112;
                local_178 = v119 + 8;
                v122 = v115 + v117 + v118 + v109->f0xc_f32;
                local_170 = v120 + 8;
                local_168 = v121 + 8;
                if (v122 >= 0.0f) {
                    v123 = *(ptr_u *)(v32 + 48);
                    if ((uint8_t)sub_14176dfb0(v123 + ((uint64_t)*(uint32_u *)(v119 + ((uint64_t)v113 >> 31 << 2)) << 4), v123 + ((uint64_t)*(uint32_u *)(v120 + ((uint64_t)v114 >> 31 << 2)) << 4), v123 + ((uint64_t)*(uint32_u *)(v121 + ((uint64_t)v116 >> 31 << 2)) << 4), &local_f8, &local_258) != 0) {
                        v124 = sub_1418b5cd0(a1, &local_180, v98, &local_218, &local_1d0, &local_130);
                        a3 = (void *)local_1e0;
                        if (!(as_f32((uint32_t)v124) >= 0.0f) || as_f32((uint32_t)v124) >= 1.0f || as_f32((uint32_t)v124) >= *(float_u *)a3) goto continue_b44;
                        *(uint32_u *)a3 = v124;
                        v125 = (as_f32((uint32_t)v124) + 0.01f) * a1->f0x144_f32;
                        v126 = insert128(v124, as_u32(v125 * 0.5f), 0, 32);
                        *(uint32_u *)&local_248[12] = (uint32_t)cosf(v126) /* likely */;
                        v127 = sinf(v126) /* likely */;
                        v128 = local_220;
                        v129 = as_f32((uint32_t)v127) * a1->f0x140_f32;
                        v130 = as_f32((uint32_t)v127) * a1->f0x13c_f32;
                        *(float_u *)local_248 = as_f32((uint32_t)v127) * a1->f0x138_f32;
                        v131 = local_214;
                        *(float_u *)&local_248[8] = v129;
                        a4->f0x0_32 = local_218;
                        a4->f0x8_32 = local_210;
                        a4->f0x4_32 = v131;
                        v132 = v109->f0x0_32;
                        v133 = v109->f0x4_32;
                        *(float_u *)&local_248[4] = v130;
                        if (v128 == 0) {
                            local_230 = v132 ^ 0x80000000;
                            v134 = v109->f0x8_32;
                            local_22c = v133 ^ 0x80000000;
                            local_228 = v134 ^ 0x80000000;
                            v135 = (uint64_t)&local_230;
                        } else {
                            local_208 = v132;
                            local_200 = v109->f0x8_32;
                            local_204 = v133;
                            v135 = (uint64_t)&local_208;
                        }
                        v2->f0x0_32 = *(uint32_u *)v135;
                        v2->f0x4_32 = *(uint32_u *)(v135 + 4);
                        v2->f0x8_32 = *(uint32_u *)(v135 + 8);
                        v33 = insert128(v124, as_u32(v125), 0, 32);
                        goto continue_b44;
                    }
                }
                a3 = (void *)local_1e0;
            continue_b44:
                v136 = *(ptr_u *)v108;
                *(ptr_u *)v108 = (void *)v136 + 28;
                v109 = (uint64_t)v136 < *(uint64_u *)v75 ? v136 : NULL;
            } while (v109 != NULL);
        continue_b45:
            v78 = local_1d8;
            v137 = (void *)a1 + v78;
            v138 = v137 + 88;
            v77 = *(uint64_u *)v138;
            v79 = (void *)(v77 + 16);
            *(ptr_u *)v138 = v79;
            v98 = v77 < *(uint64_u *)(v137 + 56) ? v77 : 0;
        }
        v139 = a1->f0x124_32;
        v140 = a1->f0x128_32;
        a1->f0x120_32 = a1->f0x120_32 ^ 0x80000000;
        a1->f0x124_32 = v139 ^ 0x80000000;
        a1->f0x128_32 = v140 ^ 0x80000000;
        v141 = (uint128_t)a1->f0x13c_32 ^ 0x80000000;
        v142 = (uint128_t)a1->f0x140_32 ^ 0x80000000;
        a1->f0x138_32 = (uint128_t)a1->f0x138_32 ^ 0x80000000;
        a1->f0x13c_32 = v141;
        a1->f0x140_32 = v142;
    }
    if (local_220 != 0) {
        v143 = a1->f0x124_32;
        v144 = a1->f0x128_32;
        a1->f0x120_32 = a1->f0x120_32 ^ 0x80000000;
        a1->f0x124_32 = v143 ^ 0x80000000;
        a1->f0x128_32 = v144 ^ 0x80000000;
        v145 = (uint128_t)a1->f0x13c_32 ^ 0x80000000;
        v146 = (uint128_t)a1->f0x140_32 ^ 0x80000000;
        a1->f0x138_32 = (uint128_t)a1->f0x138_32 ^ 0x80000000;
        a1->f0x13c_32 = v145;
        a1->f0x140_32 = v146;
    }
    if (a1->f0x100_32 == 0 || a1->f0xa0_32 == 0) {
        return (uint64_t)v79;
    }
    v147 = a1->f0x13c_32;
    v148 = a1->f0x140_32;
    v149 = as_f32(a1->f0x138_32 ^ 0x80000000);
    local_230 = as_u32(v149);
    v150 = as_f32(v147 ^ 0x80000000);
    local_22c = as_u32(v150);
    v151 = as_f32(v148 ^ 0x80000000);
    local_228 = as_u32(v151);
    *(uint32_u *)&local_248[12] = (uint32_t)cosf(v77, v78) /* likely */;
    v152 = as_f32((uint32_t)sinf(insert128(v33, as_u32(as_f32((uint32_t)v33) * 0.5f), 0, 32)) /* likely */);
    *(float_u *)local_248 = v149 * v152;
    *(float_u *)&local_248[4] = v150 * v152;
    *(float_u *)&local_248[8] = v151 * v152;
    sub_1409c4930(local_160, local_248);
    sub_14176caa0((void *)a1 + 312, &local_f8, &local_258);
    v153 = local_250;
    v154 = local_258;
    local_1c4 = local_254 ^ 0x80000000;
    v155 = local_f4;
    local_1b8 = v153 ^ 0x80000000;
    v156 = local_f0;
    local_1c0 = v155 ^ 0x80000000;
    v157 = a1->f0x13c_32;
    local_1b4 = v156 ^ 0x80000000;
    local_1c8 = a1->f0x138_32;
    v158 = a1->f0x140_32;
    local_1bc = v157;
    v159 = a1->f0x12c_32;
    local_1d0 = v154 ^ 0x80000000;
    v160 = local_f8;
    local_1b0 = v158;
    v161 = a1->f0x130_32;
    local_1ac = v159;
    v162 = a1->f0x134_32;
    local_1a8 = v161;
    local_1a4 = v162;
    local_1cc = v160 ^ 0x80000000;
    sub_1417bd8c0(&local_1d0, &local_130);
    v163 = a1->f0xe0_64;
    v164 = v163 < a1->f0xe8_64 ? v163 : 0;
    v79 = (void *)(v163 + 48);
    a1->f0x110_64 = (uint64_t)v79;
    if (v164 == 0) {
        return (uint64_t)v79;
    }
    v165 = as_f32((uint32_t)v33);
    do {
        v166 = *(uint32_u *)v164;
        v167 = *(uint32_u *)(v164 + 4);
        v168 = (void *)a1->f0xf0_64;
        *(uint64_u *)local_1f8 = v164;
        v169 = v168 + (v166 << 4);
        v170 = v168 + (v167 << 4);
        *(ptr_u *)&local_1f8[8] = v169;
        local_188 = (uint64_t)v170;
        *(ptr_u *)local_1e8 = v170;
        *(uint64_u *)local_248 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_248[8] = 0xff7fffff7f7fffff;
        local_238 = 0xff7fffff;
        local_234 = 0xff7fffff;
        sub_1418b7720(v169, local_160, &local_230, (void *)a1 + 300, local_248, v165) /* likely */;
        sub_1418b7720(v170, local_160, &local_230, (void *)a1 + 300, local_248, v165) /* likely */;
        v171 = a1->f0x80_64;
        v172 = v171 < a1->f0x88_64 ? v171 : 0;
        a1->f0xb0_64 = v171 + 48;
        if (v172 == 0) goto continue_b65;
        do {
            v173 = (void *)a1->f0x90_64;
            v174 = v173 + ((uint64_t)*(uint32_u *)v172 << 4);
            v175 = v173 + ((uint64_t)*(uint32_u *)(v172 + 4) << 4);
            sub_1417f1ca0(v174, v175, local_248, &local_248[12], /*out rax*/ &v176);
            if ((uint8_t)v176 == 0) goto continue_b63;
            v177 = as_f32((uint32_t)sub_1418b6340(a1, local_1f8, v174, v175, &local_258, &local_218, &local_1d0, &local_130));
            if (!(v177 >= 0.0f) || v177 >= 1.0f || v177 >= *(float_u *)a3) goto continue_b63;
            *(float_u *)a3 = v177;
            v165 = (v177 + 0.01f) * a1->f0x144_f32;
            if ((uint32_t)((int64_t)(a1->f0x88_64 - a1->f0xb0_64) / 48) >= 11) {
                local_238 = 0xff7fffff;
                local_234 = 0xff7fffff;
                *(uint64_u *)local_248 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_248[8] = 0xff7fffff7f7fffff;
                sub_1418b7720(v169, local_160, &local_230, (void *)a1 + 300, local_248, v165) /* likely */;
                sub_1418b7720(local_188, local_160, &local_230, (void *)a1 + 300, local_248, v165) /* likely */;
            }
            v178 = local_214;
            a4->f0x0_32 = local_218;
            v179 = local_210;
            a4->f0x4_32 = v178;
            v180 = local_258;
            a4->f0x8_32 = v179;
            v181 = local_254;
            v2->f0x0_32 = v180;
            v2->f0x8_32 = local_250;
            v2->f0x4_32 = v181;
        continue_b63:
            v182 = a1->f0xb0_64;
            a1->f0xb0_64 = v182 + 48;
            v172 = v182 < a1->f0x88_64 ? v182 : 0;
        } while (v172 != 0);
    continue_b65:
        v183 = a1->f0x110_64;
        v79 = (void *)(v183 + 48);
        a1->f0x110_64 = (uint64_t)v79;
        v164 = v183 < a1->f0xe8_64 ? v183 : 0;
    } while (v164 != 0);
    return (uint64_t)v79;
}
