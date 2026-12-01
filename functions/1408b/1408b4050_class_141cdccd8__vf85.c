/* class_141cdccd8::vf85 @ 0x1408b4050
 * name: class_141cdccd8::vf85 (vtable); C name class_141cdccd8__vf85
 * 3332 bytes, 51 blocks, 747 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b4456 sub_1402d7bd0
 *   0x1408b4477 sub_140324c10
 *   0x1408b4a01 sub_140382150
 *   0x1408b4c18 sub_14038b0e0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 24 loads from read-only memory folded
 * globals:
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdccd8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdccd8 vtable_141cdccd8 [code]
 * interface:
 *   signature: void class_141cdccd8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b4050_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4050_3) == 16, "");

struct class_141cdccd8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_8, f0x105_8, f0x108_32, f0x10c_32, f0x110_32 */

struct s_1408b4050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408b4050_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4050_2) == 816, "");

struct s_1408b4050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4050_32) == 208, "");

// 0x1408b4050 class_141cdccd8__vf85 (3332 bytes)
// likely: that there is no result (heuristic)
void class_141cdccd8__vf85(struct class_141cdccd8 *this, int32_t a2, struct s_1408b4050_2 *a3, struct s_1408b4050_3 *a4)
{
    uint64_t v1, v3, v9, v29, v53, v54, v55, v80, v81, v82, v102, v108, v125, v126, v130, v132, v136,
        v148;
    int32_t v2, v4, v5, v40, v41, v52, v56, v57, v58, v59, v60, v146, v152;
    void *v6, *v10, *v30, *v79, *v101, *v137, *v140;
    uint8_t v7, v61, v100;
    uint32_t v8, v103;
    uint128_t v11, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v39, v42, v43,
        v44, v45, v46, v47, v48, v50, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v124,
        v127, v128, v129, v131, v133, v134, v135, v138, v139, v141, v142, v143, v144, v145, v147, v149,
        v150, v151;
    bool v12, v16;
    float v13, v14, v15, v21, v34, v35, v36, v37, v38, v49, v51, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v104, v105, v106, v107, v119, v120, v121, v122, v123;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2;
    v2 = this->f0x100_32;
    if (v2 < 2) {
        return;
    }
    v3 = (uint32_t)a2;
    v4 = 0;
    do {
        if ((uint32_t)v3 == 0) {
            return;
        }
        v5 = v4 + 1;
        v3 = *(int32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)(int32_t)v3 * 80 + 64);
        v4 = v5;
    } while (v4 < v2);
    v6 = (void *)a3->f0x328_64;
    v7 = this->f0x104_8;
    v8 = this->f0x108_32 & 1;
    v9 = v3 << 5;
    v10 = v6 + v9;
    v11 = *(uint128_u *)(v10 + 16);
    local_168 = v9;
    *(uint128_u *)local_1a8 = v11;
    v12 = v7 != 1;
    if (v12) {
        if (v7 != 2) {
            v13 = 0.0f;
            v14 = 1.0f;
            v15 = 0.0f;
        } else {
            v13 = 0.0f;
            v15 = 1.0f;
            v14 = 0.0f;
        }
    } else {
        v13 = 1.0f;
        v14 = 0.0f;
        v15 = 0.0f;
    }
    v16 = v8 == 0;
    if (!v16) {
        v13 = v13 * -1.0f;
        v15 = v15 * -1.0f;
        v14 = v14 * -1.0f;
    }
    v17 = *(uint128_u *)v10;
    v18 = *(uint128_u *)&g_1424ff730;
    v19 = *(uint128_u *)&g_1424ff720;
    v20 = *(uint128_u *)&g_1424ff710;
    v21 = this->f0x110_f32;
    v22 = *(uint128_u *)&g_1424ff740;
    v23 = v_fmul32x4(v17, v22);
    *(uint32_u *)&local_1b8[12] = 0x3f800000;
    v24 = insert128(*(uint128_u *)local_1b8, as_u32(v13), 0, 32);
    v25 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v15), 0, 32);
    v26 = insert128(v_shuffle32x4(v25, v25, 2, 1, 4, 7), as_u32(v14), 0, 32);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    *(uint128_u *)local_1b8 = v27;
    v28 = v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v27 & *(uint128_u *)&g_1424ff6d0);
    v29 = v1 << 5;
    local_138 = v29;
    v30 = v6 + v29;
    v31 = *(uint128_u *)(v30 + 16);
    *(uint128_u *)local_1b8 = v31;
    v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v_shuffle32x4(v28, v28, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v28)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 2, 3, 4, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v28, v28, 1, 0, 7, 6)), v20));
    v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v_shuffle32x4(v23, v23, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 2, 3, 4, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6)), v20));
    v34 = v21 * as_f32((uint32_t)v33);
    v35 = v21 * as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6));
    local_1cc = as_u32(v35);
    local_1c4 = as_u32(v34);
    local_1d4 = as_u32(v21 * as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5)));
    if (v12) {
        if (v7 != 2) {
            v36 = 0.0f;
            v37 = 1.0f;
            v38 = 0.0f;
        } else {
            v36 = 0.0f;
            v38 = 1.0f;
            v37 = 0.0f;
        }
    } else {
        v36 = 1.0f;
        v37 = 0.0f;
        v38 = 0.0f;
    }
    if (!v16) {
        v36 = v36 * -1.0f;
        v38 = v38 * -1.0f;
        v37 = v37 * -1.0f;
    }
    v39 = *(uint128_u *)v30;
    v40 = a4->f0xc_32;
    v41 = a4->f0x8_32 + v2;
    v42 = v_fmul32x4(v39, v22);
    *(uint32_u *)&local_188[12] = 0x3f800000;
    v43 = insert128(*(uint128_u *)local_188, as_u32(v36), 0, 32);
    v44 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v38), 0, 32);
    v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), as_u32(v37), 0, 32);
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    *(uint128_u *)local_188 = v46;
    v47 = v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v46 & *(uint128_u *)&g_1424ff6d0);
    v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_shuffle32x4(v39, v39, 0, 0, 4, 4)), v18), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v47)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 2, 3, 4, 5), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_shuffle32x4(v39, v39, 2, 2, 6, 6)), v20));
    v49 = this->f0x10c_f32;
    a4->f0x8_32 = v41;
    v50 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v_shuffle32x4(v42, v42, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v42)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v42, v42, 2, 3, 4, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 1, 0, 7, 6)), v20));
    v51 = v49 * as_f32((uint32_t)v50);
    local_1c8 = as_u32(v51);
    local_1d0 = as_u32(v49 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 2, 2, 6, 6)));
    local_1d8 = as_u32(v49 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 5, 5)));
    if (v41 > v40) {
        v52 = (uint32_t)sub_1402d7bd0((uint32_t)v41, (uint32_t)v40, 32);
        a4->f0xc_32 = v52;
        v53 = a4->f0x0_64;
        if (v53 != 0 || v52 >= 1) {
            a4->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 << 5), 8) /* likely */;
        }
        v9 = local_168;
    }
    v54 = v29 + a3->f0x328_64;
    v55 = ((int64_t)(int32_t)this->f0x100_32 << 5) + a4->f0x0_64;
    *(uint128_u *)(v55 - 32) = *(uint128_u *)v54;
    *(uint128_u *)(v55 - 16) = *(uint128_u *)(v54 + 16);
    v56 = this->f0x100_32;
    v57 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + v1 * 80 + 64);
    if (v56 < 2) {
        return;
    }
    *(uint32_u *)&local_148[12] = 0x3f800000;
    v58 = v56;
    v59 = 1;
    do {
        v60 = v58 - v59;
        v61 = this->f0x105_8;
        v62 = 1.0f - (float)v59 / (float)v58;
        v63 = v62 * v62;
        v64 = v63 * v62;
        v65 = v63 * 3.0f;
        v66 = v64 + v64;
        v67 = v64 - v63;
        v68 = v65 - v66;
        v69 = v64 - (v63 + v63) + v62;
        v70 = as_f32(local_1d8) * v67;
        v71 = v66 - v65 + 1.0f;
        v72 = v34 * v69 + v71 * *(float_u *)local_1a8 + v51 * v67 + v68 * *(float_u *)local_1b8;
        v73 = v71 * *(float_u *)&local_1a8[8];
        v74 = as_f32(local_1d4) * v69 + v71 * *(float_u *)&local_1a8[4];
        local_178 = as_u32(v72);
        v75 = v74 + v70 + v68 * *(float_u *)&local_1b8[4];
        v76 = v35 * v69 + v73 + as_f32(local_1d0) * v67;
        local_174 = as_u32(v75);
        v77 = *(float_u *)&local_1b8[8];
        v78 = v76 + v77 * v68;
        local_170 = as_u32(v78);
        if (v61 != 1) {
            v79 = (void *)a3->f0x328_64;
            local_108 = *(uint128_u *)(v79 + v9);
            local_118 = *(uint128_u *)(v79 + v29);
            sub_14038b0e0(&local_f8, &local_108, &local_118, insert128(0x3f800000, as_u32(v62), 0, 32));
            v80 = ((int64_t)v60 << 5) + a4->f0x0_64;
            *(uint128_u *)(v80 - 32) = local_f8;
            *(uint64_u *)(v80 - 16) = 0;
            *(uint64_u *)((void *)(v80 - 16) + 8) = 0x3f80000000000000;
            v81 = v57;
            v82 = v60;
        } else {
            v83 = as_f32(local_1c4);
            v84 = *(float_u *)&local_1b8[4] * 6.0f;
            v85 = *(float_u *)local_1b8 * 6.0f;
            v86 = v77 * 6.0f;
            v87 = as_f32(local_1c8);
            v88 = as_f32(local_1d4);
            v89 = (*(float_u *)local_1a8 * -6.0f - v83 * 4.0f - (v87 + v87) + v85) * v62 + (v83 * 3.0f + *(float_u *)local_1a8 * 6.0f + as_f32(local_1c8) * 3.0f - v85) * v63 + as_f32(local_1c4);
            v90 = *(float_u *)&local_1a8[4] * -6.0f - v88 * 4.0f;
            v91 = as_f32(local_1d8);
            v92 = *(float_u *)&local_1a8[4] * 6.0f;
            local_198 = as_u32(v89);
            v93 = as_f32(local_1cc);
            v94 = (v90 - (v91 + v91) + v84) * v62 + (v88 * 3.0f + v92 + as_f32(local_1d8) * 3.0f - v84) * v63 + as_f32(local_1d4);
            v95 = *(float_u *)&local_1a8[8] * -6.0f - v93 * 4.0f;
            v96 = as_f32(local_1d0);
            v97 = *(float_u *)&local_1a8[8] * 6.0f;
            local_194 = as_u32(v94);
            v98 = (v95 - (v96 + v96) + v86) * v62 + (v93 * 3.0f + v97 + as_f32(local_1d0) * 3.0f - v86) * v63 + as_f32(local_1cc);
            local_190 = as_u32(v98);
            v81 = v57;
            v99 = v94 * v94 + v89 * v89 + v98 * v98;
            if (!(v99 > 1e-8f)) {
                v82 = v60;
            } else {
                v100 = this->f0x104_8;
                v101 = (void *)a3->f0x328_64;
                v102 = v81 << 5;
                v103 = this->f0x108_32 & 1;
                v104 = 1.0f / f32_sqrt(v99);
                local_198 = as_u32(v104 * v89);
                local_194 = as_u32(v104 * v94);
                local_190 = as_u32(v104 * v98);
                if (v100 != 1) {
                    if (v100 != 2) {
                        v105 = 0.0f;
                        v106 = 1.0f;
                        v107 = 0.0f;
                    } else {
                        v105 = 0.0f;
                        v107 = 1.0f;
                        v106 = 0.0f;
                    }
                } else {
                    v105 = 1.0f;
                    v106 = 0.0f;
                    v107 = 0.0f;
                }
                if (v103 != 0) {
                    v105 = v105 * -1.0f;
                    v107 = v107 * -1.0f;
                    v106 = v106 * -1.0f;
                }
                v108 = v102 + (uint64_t)v101;
                v109 = *(uint128_u *)v108;
                v110 = *(uint128_u *)(v108 + 16);
                v111 = v_fmul32x4(v109, *(uint128_u *)&g_1424ff740);
                *(uint32_u *)&local_158[12] = 0x3f800000;
                v112 = insert128(*(uint128_u *)local_158, as_u32(v105), 0, 32);
                v113 = insert128(v_shuffle32x4(v112, v112, 1, 0, 6, 7), as_u32(v107), 0, 32);
                v114 = insert128(v_shuffle32x4(v113, v113, 2, 1, 4, 7), as_u32(v106), 0, 32);
                v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
                *(uint128_u *)local_158 = v115;
                v116 = v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v115 & *(uint128_u *)&g_1424ff6d0);
                v117 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 3, 2, 5, 4), v_shuffle32x4(v109, v109, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v116)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 2, 3, 4, 5), v_shuffle32x4(v109, v109, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_shuffle32x4(v109, v109, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
                v118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 4, 4), v_shuffle32x4(v111, v111, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v111)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v111, v111, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_shuffle32x4(v117, v117, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
                v119 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 5, 5));
                v120 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 2, 2, 6, 6));
                v121 = v119 * v119 + as_f32((uint32_t)v118) * as_f32((uint32_t)v118) + v120 * v120;
                if (f32_unordered(v121, 1.0f) || f32_lessgreater(v121, 1.0f)) {
                    if (!(1e-8f > v121)) {
                        v122 = 1.0f / f32_sqrt(v121);
                        v123 = v122 * as_f32((uint32_t)v118);
                        v119 = v122 * v119;
                        v120 = v122 * v120;
                    } else {
                        v123 = 0.0f;
                        v119 = 0.0f;
                        v120 = 0.0f;
                    }
                } else {
                    v123 = as_f32((uint32_t)v118);
                }
                *(float_u *)local_188 = v123;
                *(float_u *)&local_188[4] = v119;
                *(float_u *)&local_188[8] = v120;
                sub_140382150(&local_128, local_188, &local_198);
                v124 = local_128;
                v125 = v102 + a3->f0x328_64;
                v126 = (int64_t)v60 << 5;
                v127 = v_shuffle32x4(v124, v124, 2, 2, 6, 6);
                v128 = v_shuffle32x4(v124, v124, 1, 1, 5, 5);
                v129 = v_shuffle32x4(v124, v124, 3, 3, 7, 7);
                v130 = v126 + a4->f0x0_64;
                *(uint128_u *)(v130 - 32) = *(uint128_u *)v125;
                *(uint128_u *)(v130 - 16) = *(uint128_u *)(v125 + 16);
                v131 = v_shuffle32x4(v124, v124, 0, 0, 4, 4);
                v132 = v126 + a4->f0x0_64 - 16;
                *(uint128_u *)v132 = ((*(uint128_u *)v132 ^ u128(0x3f80000000000000, 0x0)) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v132;
                v133 = v_fmul32x4(v124, *(uint128_u *)&g_1424ff740);
                v134 = *(uint128_u *)&g_1424ff730;
                v135 = *(uint128_u *)&g_1424ff720;
                v136 = v126 + a4->f0x0_64;
                v137 = (void *)(v136 - 16);
                v138 = v_fmul32x4(*(uint128_u *)&g_1424ff6d0 & u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v137);
                v139 = *(uint128_u *)&g_1424ff710;
                v140 = (void *)(v136 - 32);
                v141 = *(uint128_u *)v140;
                v142 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 3, 2, 5, 4), v131), v134), v_fmul32x4(v129, v138)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 2, 3, 4, 5), v128), v135)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 1, 0, 7, 6), v127), v139));
                v143 = v_fmul32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)v137);
                v29 = local_138;
                v78 = as_f32(local_170);
                v144 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v133, v133, 3, 2, 5, 4), v_shuffle32x4(v142, v142, 0, 0, 4, 4)), v134), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v133)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v133, v133, 2, 3, 4, 5), v_shuffle32x4(v142, v142, 1, 1, 5, 5)), v135)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v133, v133, 1, 0, 7, 6), v_shuffle32x4(v142, v142, 2, 2, 6, 6)), v139)), u128(0x3f80000000000000, 0x0)) ^ v143) & *(uint128_u *)&g_1424ff6d0) ^ v143;
                v75 = as_f32(local_174);
                v72 = as_f32(local_178);
                *(uint128_u *)v140 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 3, 2, 5, 4), v131), v134), v_fmul32x4(v129, v141)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 2, 3, 4, 5), v128), v135)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 1, 0, 7, 6), v127), v139));
                *(uint128_u *)v137 = v144;
                v82 = v60;
            }
        }
        v145 = insert128(*(uint128_u *)local_148, as_u32(v72), 0, 32);
        v34 = as_f32(local_1c4);
        v146 = v59 + 1;
        v147 = insert128(v_shuffle32x4(v145, v145, 1, 0, 6, 7), as_u32(v75), 0, 32);
        v51 = as_f32(local_1c8);
        v148 = (v82 << 5) + a4->f0x0_64 - 16;
        v149 = insert128(v_shuffle32x4(v147, v147, 2, 1, 4, 7), as_u32(v78), 0, 32);
        v35 = as_f32(local_1cc);
        v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
        v151 = *(uint128_u *)v148 ^ v150;
        *(uint128_u *)local_148 = v150;
        *(uint128_u *)v148 = (v151 & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v148;
        v152 = this->f0x100_32;
        v58 = v152;
        v59 = v146;
        v57 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + v81 * 80 + 64);
        v9 = local_168;
    } while (v59 < v58);
    return;
}
