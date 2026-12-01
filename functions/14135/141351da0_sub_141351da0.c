/* sub_141351da0 @ 0x141351da0
 * 3816 bytes, 38 blocks, 753 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141352c3a __security_check_cookie
 * structure: 24 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141351da0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141351da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141351da0_33 * */
    uint64_t f0x18_64; /* struct s_141351da0_32 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351da0_0) == 64, "");

struct s_141351da0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351da0_32) == 24, "");

struct s_141351da0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351da0_33) == 24, "");

// 0x141351da0 sub_141351da0 (3816 bytes)
// likely: that there is no result (heuristic)
void sub_141351da0(struct s_141351da0_0 *a1)
{
    uint64_t v1, v2, v6, v17, v19, v27, v29, v31, v33, v34, v35, v37, v57, v71, v72, v85, v92, v93, v94,
        v95, v96, v97, v99, v118, v119, v158, v159, v170, v171;
    struct s_141351da0_32 *v3;
    void *v4, *v5, *v36, *v47, *v49, *v52, *v54, *v62, *v63, *v64, *v66, *v67, *v98, *v104, *v106, *v108,
        *v110, *v121, *v122, *v123, *v124, *v126, *v127, *v128, *v129, *v130, *v131, *v133, *v134, *v135,
        *v136, *v137, *v138, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v148, *v149, *v150, *v151,
        *v152;
    uint32_t v7, v16;
    struct s_141351da0_33 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v61, v89, v112, v113, v114, v115,
        v116, v117, v120, v125, v132, v139, v147, v164, v165, v166, v167, v168, v169, v172, v173, v174,
        v175, v176;
    int32_t v18;
    v256_t v25, v26, v28, v30, v32, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v51, v53, v55,
        v56, v58, v65, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86,
        v90, v100, v101, v102, v103, v105, v107, v109, v111, v153, v154, v155, v156, v157, v160, v161,
        v162, v163;
    uint128_t v59, v60, v87, v88, v91;
    uint8_t local_318[32];
    uint8_t local_2f8[592];

    v1 = (uint64_t)local_2f8 & 0xffffffffffffffe0;
    v2 = v1 + 576;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_318;
    v3 = (struct s_141351da0_32 *)a1->f0x18_64;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    v8 = (struct s_141351da0_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v9 = v3->f0x0_f32;
        v10 = v3->f0x4_f32;
        v11 = v3->f0x8_f32;
        v12 = v3->f0xc_f32;
        v13 = v3->f0x10_f32;
        v14 = v3->f0x14_f32;
        v15 = v8->f0x0_f32;
        v16 = 0;
        v17 = 0;
        do {
            v18 = v16 + 1;
            v19 = v1 + v17;
            *(float_u *)(v19 + 192) = v9 * 8.0f;
            v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v16));
            *(float_u *)(v19 + 196) = v10 * 8.0f;
            *(float_u *)(v19 + 200) = v11 * 8.0f;
            v21 = v10 * v20 + v8->f0x4_f32;
            *(float_u *)(v19 + 204) = v12 * 8.0f;
            *(float_u *)(v19 + 208) = v13 * 8.0f;
            *(float_u *)(v19 + 384) = v9 * v20 + v15;
            *(float_u *)(v19 + 388) = v21;
            v22 = v11 * v20 + v8->f0x8_f32;
            *(float_u *)(v19 + 212) = v14 * 8.0f;
            v23 = v12 * v20 + v8->f0xc_f32;
            *(float_u *)(v19 + 392) = v22;
            *(float_u *)(v19 + 396) = v23;
            v24 = v14 * v20 + v8->f0x14_f32;
            *(float_u *)(v19 + 400) = v13 * v20 + v8->f0x10_f32;
            *(float_u *)(v19 + 404) = v24;
            v16 = v18;
            v17 = v17 + 24;
        } while ((int32_t)v16 < 8);
        v25 = *(v256_t *)(v1 + 416);
        *(v256_t *)v1 = *(v256_t *)(v1 + 384);
        v26 = *(v256_t *)(v1 + 448);
        v27 = v1 + 32;
        *(v256_t *)v27 = v25;
        v28 = *(v256_t *)(v1 + 480);
        v29 = v1 + 64;
        *(v256_t *)v29 = v26;
        v30 = *(v256_t *)(v1 + 512);
        v31 = v1 + 96;
        *(v256_t *)v31 = v28;
        v32 = *(v256_t *)(v1 + 544);
        v33 = v1 + 128;
        *(v256_t *)v33 = v30;
        v34 = v1 + 160;
        *(v256_t *)v34 = v32;
        if (v7 != 0) {
            if (v6 >= 8) {
                v35 = v6 >> 3;
                v36 = v5 + 64;
                v37 = v35;
                do {
                    v38 = *(v256_t *)v4;
                    v39 = v_shuffle128x2(v38, v38, 1, 1);
                    v40 = v_shuffle128x2(v38, v38, 0, 0);
                    v4 = v4 + 32;
                    v41 = *(v256_t *)v1;
                    v42 = *(v256_t *)v31;
                    *(v256_t *)v1 = v_fadd32x8(v41, *(v256_t *)(v1 + 192));
                    v43 = *(v256_t *)v27;
                    v44 = *(v256_t *)v33;
                    *(v256_t *)v27 = v_fadd32x8(v43, *(v256_t *)(v1 + 224));
                    v45 = *(v256_t *)v29;
                    v46 = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v40, v40, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(trunc128_256(v38), trunc128_256(v38), 2, 2, 7, 7)), v45), *(v256_t *)v36);
                    *(v256_t *)v29 = v_fadd32x8(v45, *(v256_t *)(v1 + 256));
                    v47 = v36 + 32;
                    v48 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v39, v39, 0, 0, 8, 8, 4, 4, 12, 12))), v42), *(v256_t *)v47);
                    *(v256_t *)v31 = v_fadd32x8(v42, *(v256_t *)(v1 + 288));
                    v49 = v36 + 64;
                    v50 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v39, v39, 1, 1, 9, 9, 5, 5, 13, 13))), v44), *(v256_t *)v49);
                    v51 = *(v256_t *)v34;
                    *(v256_t *)v33 = v_fadd32x8(v44, *(v256_t *)(v1 + 320));
                    v52 = v36 - 32;
                    v53 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v38), trunc128_256(v38), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v40, v40, 1, 1, 9, 9, 5, 5, 13, 13))), v43), *(v256_t *)v52);
                    v54 = v36 + 96;
                    v55 = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v39, v39, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 2, 2, 7, 7)), v51), *(v256_t *)v54);
                    *(v256_t *)v34 = v_fadd32x8(v51, *(v256_t *)(v1 + 352));
                    *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v38), trunc128_256(v38), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v40, v40, 0, 0, 8, 8, 4, 4, 12, 12))), v41), *(v256_t *)v5);
                    *(v256_t *)v52 = v53;
                    *(v256_t *)v36 = v46;
                    *(v256_t *)v47 = v48;
                    *(v256_t *)v49 = v50;
                    v5 = v5 + 192;
                    *(v256_t *)v54 = v55;
                    v36 = v36 + 192;
                    v37 = v37 - 1;
                } while (v37 != 0);
                v6 = v6 + v35 * 0xfffffffffffffff8;
            }
            if (v6 == 0) {
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_318) /* likely */;
                return;
            }
            v56 = *(v256_t *)v1;
            v57 = v3->f0x10_64;
            *(uint128_u *)v34 = *(uint128_u *)v3;
            *(uint64_u *)(v1 + 184) = 0;
            *(uint64_u *)(v1 + 176) = v57;
            v58 = *(v256_t *)v34;
            v59 = trunc128_256(v56);
            v60 = extract128_256(v56, 128);
            for (;;) {
                v61 = *(float_u *)v4;
                *(float_u *)v5 = as_f32((uint32_t)v59) * v61 + *(float_u *)v5;
                v62 = v5 + 4;
                *(float_u *)v62 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5)) * v61 + *(float_u *)v62;
                v63 = v5 + 8;
                *(float_u *)v63 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 2, 6, 6)) * v61 + *(float_u *)v63;
                v64 = v5 + 12;
                *(float_u *)v64 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 3, 3, 7, 7)) * v61 + *(float_u *)v64;
                v65 = v_fadd32x8(v58, concat256_128(v60, v59));
                v66 = v5 + 16;
                *(float_u *)v66 = as_f32((uint32_t)v60) * v61 + *(float_u *)v66;
                v67 = v5 + 20;
                *(float_u *)v67 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 5, 5)) * v61 + *(float_u *)v67;
                if (v6 == 1) {
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_318) /* likely */;
                    return;
                }
                v4 = v4 + 4;
                v59 = trunc128_256(v65);
                v60 = extract128_256(v65, 128);
                v5 = v5 + 24;
                v6 = v6 - 1;
            }
        }
        if (v6 >= 8) {
            v68 = *(v256_t *)(v1 + 288);
            v69 = *(v256_t *)(v1 + 320);
            v70 = *(v256_t *)(v1 + 352);
            v71 = v6 >> 3;
            v72 = v71;
            do {
                v73 = *(v256_t *)v4;
                v74 = v_shuffle128x2(v73, v73, 1, 1);
                v75 = v_shuffle128x2(v73, v73, 0, 0);
                v4 = v4 + 32;
                v76 = *(v256_t *)v1;
                *(v256_t *)v1 = v_fadd32x8(v76, *(v256_t *)(v1 + 192));
                v77 = *(v256_t *)v27;
                v78 = v_fadd32x8(v77, *(v256_t *)(v1 + 224));
                v79 = v_fadd32x8(v69, *(v256_t *)v33);
                *(v256_t *)v5 = v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v73), trunc128_256(v73), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v75, v75, 0, 0, 8, 8, 4, 4, 12, 12))), v76);
                *(v256_t *)(v5 + 32) = v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v73), trunc128_256(v73), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v75, v75, 1, 1, 9, 9, 5, 5, 13, 13))), v77);
                *(v256_t *)v27 = v78;
                v80 = *(v256_t *)v29;
                v81 = v_fadd32x8(v80, *(v256_t *)(v1 + 256));
                v82 = v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v73, 128), extract128_256(v73, 128), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v74, v74, 0, 0, 8, 8, 4, 4, 12, 12))), *(v256_t *)v31);
                *(v256_t *)(v5 + 64) = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v75, v75, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(trunc128_256(v73), trunc128_256(v73), 2, 2, 7, 7)), v80);
                *(v256_t *)(v5 + 96) = v82;
                *(v256_t *)v29 = v81;
                *(v256_t *)v31 = v_fadd32x8(v68, *(v256_t *)v31);
                v83 = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v74, v74, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v73, 128), extract128_256(v73, 128), 2, 2, 7, 7)), *(v256_t *)v34);
                *(v256_t *)(v5 + 128) = v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v73, 128), extract128_256(v73, 128), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v74, v74, 1, 1, 9, 9, 5, 5, 13, 13))), *(v256_t *)v33);
                *(v256_t *)(v5 + 160) = v83;
                v5 = v5 + 192;
                *(v256_t *)v33 = v79;
                *(v256_t *)v34 = v_fadd32x8(v70, *(v256_t *)v34);
                v72 = v72 - 1;
            } while (v72 != 0);
            v6 = v6 + v71 * 0xfffffffffffffff8;
        }
        if (v6 == 0) {
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_318) /* likely */;
            return;
        }
        v84 = *(v256_t *)v1;
        v85 = v3->f0x10_64;
        *(uint128_u *)v34 = *(uint128_u *)v3;
        *(uint64_u *)(v1 + 184) = 0;
        *(uint64_u *)(v1 + 176) = v85;
        v86 = *(v256_t *)v34;
        v87 = trunc128_256(v84);
        v88 = extract128_256(v84, 128);
        do {
            v89 = *(float_u *)v4;
            *(float_u *)v5 = as_f32((uint32_t)v87) * v89;
            *(float_u *)(v5 + 4) = as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5)) * v89;
            *(float_u *)(v5 + 8) = as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6)) * v89;
            *(float_u *)(v5 + 12) = as_f32((uint32_t)v_shuffle32x4(v87, v87, 3, 3, 7, 7)) * v89;
            v90 = v_fadd32x8(v86, concat256_128(v88, v87));
            *(float_u *)(v5 + 16) = as_f32((uint32_t)v88) * v89;
            *(float_u *)(v5 + 20) = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 5, 5)) * v89;
            v4 = v4 + 4;
            v87 = trunc128_256(v90);
            v5 = v5 + 24;
            v88 = extract128_256(v90, 128);
            v6 = v6 - 1;
        } while (v6 != 0);
    } else {
        v91 = *(uint128_u *)v8;
        v92 = v8->f0x10_64;
        v93 = v1 + 192;
        *(uint128_u *)v93 = v91;
        *(uint128_u *)(v1 + 216) = v91;
        *(uint128_u *)(v1 + 240) = v91;
        *(uint128_u *)(v1 + 264) = v91;
        v94 = v1 + 288;
        *(uint128_u *)v94 = v91;
        *(uint128_u *)(v1 + 312) = v91;
        *(uint128_u *)(v1 + 336) = v91;
        *(uint128_u *)(v1 + 360) = v91;
        *(uint64_u *)(v1 + 208) = v92;
        *(uint64_u *)(v1 + 232) = v92;
        v95 = v1 + 256;
        *(uint64_u *)v95 = v92;
        *(uint64_u *)(v1 + 280) = v92;
        *(uint64_u *)(v1 + 304) = v92;
        *(uint64_u *)(v1 + 328) = v92;
        v96 = v1 + 352;
        *(uint64_u *)v96 = v92;
        *(uint64_u *)(v1 + 376) = v92;
        if (v7 != 0) {
            *(v256_t *)v1 = *(v256_t *)v93;
            if (v6 >= 8) {
                v97 = v6 >> 3;
                v98 = v5 + 64;
                v99 = v97;
                do {
                    v100 = *(v256_t *)v4;
                    v101 = v_shuffle128x2(v100, v100, 1, 1);
                    v102 = v_shuffle128x2(v100, v100, 0, 0);
                    v4 = v4 + 32;
                    v103 = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v102, v102, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(trunc128_256(v100), trunc128_256(v100), 2, 2, 7, 7)), *(v256_t *)v95), *(v256_t *)v98);
                    v104 = v98 - 32;
                    v105 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v100), trunc128_256(v100), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v102, v102, 1, 1, 9, 9, 5, 5, 13, 13))), *(v256_t *)(v1 + 224)), *(v256_t *)v104);
                    v106 = v98 + 32;
                    v107 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v100, 128), extract128_256(v100, 128), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v101, v101, 0, 0, 8, 8, 4, 4, 12, 12))), *(v256_t *)v94), *(v256_t *)v106);
                    v108 = v98 + 64;
                    v109 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v100, 128), extract128_256(v100, 128), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v101, v101, 1, 1, 9, 9, 5, 5, 13, 13))), *(v256_t *)(v1 + 320)), *(v256_t *)v108);
                    v110 = v98 + 96;
                    v111 = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v101, v101, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v100, 128), extract128_256(v100, 128), 2, 2, 7, 7)), *(v256_t *)v96), *(v256_t *)v110);
                    *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v100), trunc128_256(v100), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v102, v102, 0, 0, 8, 8, 4, 4, 12, 12))), *(v256_t *)v93), *(v256_t *)v5);
                    *(v256_t *)v104 = v105;
                    *(v256_t *)v98 = v103;
                    *(v256_t *)v106 = v107;
                    *(v256_t *)v108 = v109;
                    v5 = v5 + 192;
                    *(v256_t *)v110 = v111;
                    v98 = v98 + 192;
                    v99 = v99 - 1;
                } while (v99 != 0);
                v6 = v6 + v97 * 0xfffffffffffffff8;
            }
            v112 = *(float_u *)(v1 + 20);
            v113 = *(float_u *)(v1 + 16);
            v114 = *(float_u *)(v1 + 12);
            v115 = *(float_u *)(v1 + 8);
            v116 = *(float_u *)(v1 + 4);
            v117 = *(float_u *)v1;
            if (v6 >= 4) {
                v118 = ((v6 - 4) >> 2) + 1;
                v119 = v118;
                do {
                    v120 = *(float_u *)v4;
                    *(float_u *)v5 = v117 * v120 + *(float_u *)v5;
                    v121 = v5 + 4;
                    *(float_u *)v121 = v116 * v120 + *(float_u *)v121;
                    v122 = v5 + 8;
                    *(float_u *)v122 = v115 * v120 + *(float_u *)v122;
                    v123 = v5 + 12;
                    *(float_u *)v123 = v114 * v120 + *(float_u *)v123;
                    v124 = v5 + 16;
                    v125 = *(float_u *)(v4 + 4);
                    *(float_u *)v124 = v113 * v120 + *(float_u *)v124;
                    v126 = v5 + 20;
                    *(float_u *)v126 = v112 * v120 + *(float_u *)v126;
                    v127 = v5 + 24;
                    *(float_u *)v127 = v117 * v125 + *(float_u *)v127;
                    v128 = v5 + 28;
                    *(float_u *)v128 = v116 * v125 + *(float_u *)v128;
                    v129 = v5 + 32;
                    *(float_u *)v129 = v115 * v125 + *(float_u *)v129;
                    v130 = v5 + 36;
                    *(float_u *)v130 = v114 * v125 + *(float_u *)v130;
                    v131 = v5 + 40;
                    v132 = *(float_u *)(v4 + 8);
                    *(float_u *)v131 = v113 * v125 + *(float_u *)v131;
                    v133 = v5 + 44;
                    *(float_u *)v133 = v112 * v125 + *(float_u *)v133;
                    v134 = v5 + 48;
                    *(float_u *)v134 = v117 * v132 + *(float_u *)v134;
                    v135 = v5 + 52;
                    *(float_u *)v135 = v116 * v132 + *(float_u *)v135;
                    v136 = v5 + 56;
                    *(float_u *)v136 = v115 * v132 + *(float_u *)v136;
                    v137 = v5 + 60;
                    *(float_u *)v137 = v114 * v132 + *(float_u *)v137;
                    v138 = v5 + 64;
                    v139 = *(float_u *)(v4 + 12);
                    *(float_u *)v138 = v113 * v132 + *(float_u *)v138;
                    v140 = v5 + 68;
                    *(float_u *)v140 = v112 * v132 + *(float_u *)v140;
                    v141 = v5 + 72;
                    *(float_u *)v141 = v117 * v139 + *(float_u *)v141;
                    v4 = v4 + 16;
                    v142 = v5 + 76;
                    *(float_u *)v142 = v116 * v139 + *(float_u *)v142;
                    v143 = v5 + 80;
                    *(float_u *)v143 = v115 * v139 + *(float_u *)v143;
                    v144 = v5 + 84;
                    *(float_u *)v144 = v114 * v139 + *(float_u *)v144;
                    v145 = v5 + 88;
                    *(float_u *)v145 = v113 * v139 + *(float_u *)v145;
                    v146 = v5 + 92;
                    *(float_u *)v146 = v112 * v139 + *(float_u *)v146;
                    v5 = v5 + 96;
                    v119 = v119 - 1;
                } while (v119 != 0);
                v6 = v6 + v118 * 0xfffffffffffffffc;
            }
            while (v6 != 0) {
                v147 = *(float_u *)v4;
                *(float_u *)v5 = v117 * v147 + *(float_u *)v5;
                v148 = v5 + 4;
                *(float_u *)v148 = v116 * v147 + *(float_u *)v148;
                v149 = v5 + 8;
                *(float_u *)v149 = v115 * v147 + *(float_u *)v149;
                v150 = v5 + 12;
                *(float_u *)v150 = v114 * v147 + *(float_u *)v150;
                v151 = v5 + 16;
                *(float_u *)v151 = v113 * v147 + *(float_u *)v151;
                v152 = v5 + 20;
                *(float_u *)v152 = v112 * v147 + *(float_u *)v152;
                v4 = v4 + 4;
                v5 = v5 + 24;
                v6 = v6 - 1;
            }
        } else {
            v153 = *(v256_t *)v93;
            *(v256_t *)v1 = v153;
            if (v6 >= 8) {
                v154 = *(v256_t *)(v1 + 224);
                v155 = *(v256_t *)v95;
                v156 = *(v256_t *)v94;
                v157 = *(v256_t *)(v1 + 320);
                v158 = v6 >> 3;
                v159 = v158;
                do {
                    v160 = *(v256_t *)v4;
                    v161 = v_shuffle128x2(v160, v160, 1, 1);
                    v162 = v_shuffle128x2(v160, v160, 0, 0);
                    v4 = v4 + 32;
                    v163 = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v161, v161, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v160, 128), extract128_256(v160, 128), 2, 2, 7, 7)), *(v256_t *)v96);
                    *(v256_t *)v5 = v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v160), trunc128_256(v160), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v162, v162, 0, 0, 8, 8, 4, 4, 12, 12))), v153);
                    *(v256_t *)(v5 + 32) = v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v160), trunc128_256(v160), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v162, v162, 1, 1, 9, 9, 5, 5, 13, 13))), v154);
                    *(v256_t *)(v5 + 64) = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v162, v162, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(trunc128_256(v160), trunc128_256(v160), 2, 2, 7, 7)), v155);
                    *(v256_t *)(v5 + 96) = v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v160, 128), extract128_256(v160, 128), 0, 0, 5, 5), trunc128_256(v_shuffle32x8(v161, v161, 0, 0, 8, 8, 4, 4, 12, 12))), v156);
                    *(v256_t *)(v5 + 128) = v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v160, 128), extract128_256(v160, 128), 2, 2, 6, 6), trunc128_256(v_shuffle32x8(v161, v161, 1, 1, 9, 9, 5, 5, 13, 13))), v157);
                    *(v256_t *)(v5 + 160) = v163;
                    v5 = v5 + 192;
                    v159 = v159 - 1;
                } while (v159 != 0);
                v6 = v6 + v158 * 0xfffffffffffffff8;
            }
            v164 = *(float_u *)(v1 + 20);
            v165 = *(float_u *)(v1 + 16);
            v166 = *(float_u *)(v1 + 12);
            v167 = *(float_u *)(v1 + 8);
            v168 = *(float_u *)(v1 + 4);
            v169 = *(float_u *)v1;
            if (v6 >= 4) {
                v170 = ((v6 - 4) >> 2) + 1;
                v171 = v170;
                do {
                    v172 = *(float_u *)v4;
                    *(float_u *)v5 = v169 * v172;
                    *(float_u *)(v5 + 4) = v168 * v172;
                    *(float_u *)(v5 + 8) = v167 * v172;
                    *(float_u *)(v5 + 12) = v166 * v172;
                    v173 = *(float_u *)(v4 + 4);
                    *(float_u *)(v5 + 16) = v165 * v172;
                    *(float_u *)(v5 + 20) = v164 * v172;
                    *(float_u *)(v5 + 24) = v169 * v173;
                    *(float_u *)(v5 + 28) = v168 * v173;
                    *(float_u *)(v5 + 32) = v167 * v173;
                    *(float_u *)(v5 + 36) = v166 * v173;
                    v174 = *(float_u *)(v4 + 8);
                    *(float_u *)(v5 + 40) = v165 * v173;
                    *(float_u *)(v5 + 44) = v164 * v173;
                    *(float_u *)(v5 + 48) = v169 * v174;
                    *(float_u *)(v5 + 52) = v168 * v174;
                    *(float_u *)(v5 + 56) = v167 * v174;
                    *(float_u *)(v5 + 60) = v166 * v174;
                    v175 = *(float_u *)(v4 + 12);
                    v4 = v4 + 16;
                    *(float_u *)(v5 + 64) = v165 * v174;
                    *(float_u *)(v5 + 68) = v164 * v174;
                    *(float_u *)(v5 + 72) = v169 * v175;
                    *(float_u *)(v5 + 76) = v168 * v175;
                    *(float_u *)(v5 + 80) = v167 * v175;
                    *(float_u *)(v5 + 84) = v166 * v175;
                    *(float_u *)(v5 + 88) = v165 * v175;
                    *(float_u *)(v5 + 92) = v164 * v175;
                    v5 = v5 + 96;
                    v171 = v171 - 1;
                } while (v171 != 0);
                v6 = v6 + v170 * 0xfffffffffffffffc;
            }
            while (v6 != 0) {
                v176 = *(float_u *)v4;
                *(float_u *)v5 = v169 * v176;
                *(float_u *)(v5 + 4) = v168 * v176;
                *(float_u *)(v5 + 8) = v167 * v176;
                *(float_u *)(v5 + 12) = v166 * v176;
                *(float_u *)(v5 + 16) = v165 * v176;
                *(float_u *)(v5 + 20) = v164 * v176;
                v4 = v4 + 4;
                v5 = v5 + 24;
                v6 = v6 - 1;
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_318) /* likely */;
    return;
}
