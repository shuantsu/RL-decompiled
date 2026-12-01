/* class_141cdcfd0::vf85 @ 0x1408b4d60
 * name: class_141cdcfd0::vf85 (vtable); C name class_141cdcfd0__vf85
 * 4404 bytes, 86 blocks, 992 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b4df2 sub_1402d5420
 *   0x1408b4e29 sub_1402d7bd0
 *   0x1408b4e44 sub_140324c10
 *   0x1408b4f0e sub_140324c10
 *   0x1408b4f39 sub_1402d7bd0
 *   0x1408b4f60 sub_140324c10
 *   0x1408b503d sub_140375a70
 *   0x1408b524f sub_14036c500
 *   0x1408b55c7 sub_140375a70
 *   0x1408b5907 sqrt (import)
 *   0x1408b5986 sqrt (import)
 *   0x1408b5d30 sub_140382150
 *   0x1408b5e2f sub_140324820
 *   0x1408b5e3c __security_check_cookie
 * structure: 38 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdcfd0 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 * interface:
 *   signature: void class_141cdcfd0__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b4d60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4d60_3) == 8, "");

struct s_1408b4d60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408b4d60_34 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1408b4d60_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4d60_2) == 816, "");

struct class_141cdcfd0; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x100_32, f0x104_8, f0x108_8, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x128_64, f0x130_32, f0x134_32 */

struct s_1408b4d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4d60_32) == 208, "");

struct s_1408b4d60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4d60_33) == 12, "");

struct s_1408b4d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b4d60_34) == 156, "");

struct s_1408b4d60_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408b4d60_35) == 44, "");

// 0x1408b4d60 class_141cdcfd0__vf85 (4404 bytes)
// likely: that there is no result (heuristic)
void class_141cdcfd0__vf85(struct class_141cdcfd0 *this, uint32_t a2, struct s_1408b4d60_2 *a3, struct s_1408b4d60_3 *a4)
{
    int32_t v1, v2, v6, v8, v9, v10, v12, v13, v17, v18, v23, v26, v92, v96, v194;
    bool v3, v15, v68;
    void *v4, *v28, *v29, *v30, *v31, *v33, *v35, *v37, *v94, *v95, *v97, *v112, *v115, *v117, *v137,
        *v140, *v155, *v161, *v167, *v168, *v195;
    uint64_t v5, v16, v19, v20, v21, v22, v25, v27, v69, v70, v71, v72, v73, v76, v91, v93, v98, v103,
        v104, v108, v110, v111, v113, v123, v135, v152, v153, v154, v160, v191, v196;
    uint32_t v7, v11, v57, v58, v59, v60, v162;
    float v14, v43, v44, v45, v46, v48, v50, v51, v54, v55, v56, v62, v63, v64, v65, v66, v67, v74, v75,
        v77, v78, v105, v106, v107, v116, v118, v119, v120, v121, v122, v125, v126, v127, v128, v129,
        v130, v131, v134, v136, v138, v139, v141, v142, v143, v144, v145, v148, v149, v150, v151, v164,
        v165, v166, v180, v181, v182, v185, v187, v188, v189, v190;
    uint128_t v24, v32, v34, v36, v38, v39, v40, v41, v42, v47, v49, v61, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v99, v101, v102, v114, v124, v146, v156, v157, v158, v159, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v183, v184, v186, v192, v193;
    struct s_1408b4d60_34 *v52;
    struct s_1408b4d60_35 *v53;
    struct s_1408b4d60_33 *v100, *v109;
    double v132, v133, v147;
    uint8_t v163;
    uint32_t local_228;
    uint8_t local_220[8];
    uint32_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_148;
    uint128_t local_108;
    uint8_t local_f8[16];

    local_1d8 = (uint64_t)a4;
    v1 = this->f0x100_32;
    if (v1 < 2) {
        return;
    }
    sub_1402d5420(a4, (uint32_t)v1);
    local_1d0 = 0;
    local_1c4 = 0;
    v2 = this->f0x100_32;
    local_1f4 = v2;
    local_1c8 = v2;
    local_210 = 4;
    v3 = v2 < 1;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v2, 0, 4);
        local_1c4 = v5;
        if ((int32_t)v5 < 1) {
            v4 = NULL;
        } else {
            v4 = (void *)sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            local_1d0 = (uint64_t)v4;
        }
    }
    *(uint32_u *)(v4 + ((int64_t)(int32_t)this->f0x100_32 << 2) - 4) = a2;
    local_228 = 1;
    v6 = this->f0x100_32;
    if (v6 < 2) {
        v7 = v6;
    } else {
        v8 = a2;
        v9 = v6;
        v10 = 1;
        do {
            v11 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)v8 * 80 + 64);
            *(uint32_u *)(v4 + ((int64_t)(v9 - v10) << 2) - 4) = v11;
            v12 = v10 + 1;
            v13 = this->f0x100_32;
            v8 = v11;
            v9 = v13;
            v10 = v12;
        } while (v10 < v9);
        v7 = v13;
    }
    v14 = this->f0x98_f32;
    v15 = v14 > 0.0f;
    local_1f8 = v15;
    if (this->f0x130_32 != v7 || (v14 > 0.0f && (this->f0x108_8 & 8) == 0)) {
        this->f0x130_32 = 0;
        if (this->f0x134_32 != 0) {
            this->f0x134_32 = 0;
            v16 = this->f0x128_64;
            if (v16 != 0) {
                this->f0x128_64 = sub_140324c10(v16, 0, 8) /* likely */;
            }
        }
        v17 = this->f0x130_32 + this->f0x100_32;
        this->f0x130_32 = v17;
        v18 = this->f0x134_32;
        if (v17 > v18) {
            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 12);
            this->f0x134_32 = v19;
            v20 = this->f0x128_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                this->f0x128_64 = sub_140324c10(v20, (uint32_t)(v19 * 3) << 2, 8) /* likely */;
            }
        }
        if (!v3) {
            v21 = 0;
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(uint128_u *)(((int64_t)*(int32_u *)(v4 + v21) << 5) + a3->f0x328_64 + 16);
                v25 = v22 + this->f0x128_64;
                *(uint32_u *)v25 = v24;
                *(uint32_u *)(v25 + 4) = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                *(uint32_u *)(v25 + 8) = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                v26 = v23 + 1;
                v21 = v21 + 4;
                v22 = v22 + 12;
                v23 = v26;
            } while (v23 < v2);
        }
        *(uint128_u *)((void *)this + 320) = *(uint128_u *)((void *)a3 + 208);
        *(uint128_u *)((void *)this + 336) = *(uint128_u *)((void *)a3 + 224);
        *(uint128_u *)((void *)this + 352) = *(uint128_u *)((void *)a3 + 240);
        *(uint128_u *)((void *)this + 368) = *(uint128_u *)((void *)a3 + 256);
        v27 = local_1f8;
    } else {
        v27 = v15;
    }
    this->f0x108_32 = this->f0x108_32 & 0xfffffff7;
    this->f0x108_32 = this->f0x108_32 | (uint32_t)(v27 << 3);
    v28 = (void *)a3 + 224;
    v29 = (void *)a3 + 240;
    v30 = (void *)a3 + 256;
    local_148 = sub_140375a70(0, *(uint128_u *)v28, *(uint128_u *)v29, *(uint128_u *)v30);
    v31 = (void *)this + 320;
    v32 = *(uint128_u *)v31;
    v33 = (void *)this + 336;
    v34 = *(uint128_u *)v33;
    v35 = (void *)this + 352;
    v36 = *(uint128_u *)v35;
    v37 = (void *)this + 368;
    v38 = *(uint128_u *)v37;
    local_1e8 = v38;
    v39 = *(uint128_u *)v31;
    v40 = local_148;
    *(uint128_u *)local_188 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), __clobbered_xmm3));
    *(uint128_u *)local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), __clobbered_xmm3));
    *(uint128_u *)local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), __clobbered_xmm3));
    v41 = local_1e8;
    v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), __clobbered_xmm3));
    local_1e8 = v42;
    v43 = this->f0x114_f32;
    if (!f32_unordered(v43, 0.0f) && !f32_lessgreater(v43, 0.0f)) {
        v44 = this->f0x118_f32;
        if (!f32_unordered(v44, 0.0f) && !f32_lessgreater(v44, 0.0f)) {
            v45 = this->f0x11c_f32;
            if (!f32_unordered(v45, 0.0f) && !f32_lessgreater(v45, 0.0f)) goto L_b46;
        }
    }
    v46 = this->f0x120_f32;
    v47 = (uint128_t)as_u32(v43) ^ 0x80000000;
    v48 = as_f32((uint32_t)v47) * v46;
    v49 = insert128(v47, as_u32(v48), 0, 32);
    v50 = as_f32(this->f0x118_32 ^ 0x80000000) * v46;
    v51 = as_f32(this->f0x11c_32 ^ 0x80000000) * v46;
    if ((this->f0x108_8 & 4) != 0) {
        v52 = (struct s_1408b4d60_34 *)a3->f0x90_64;
        if (v52 != NULL) {
            *(uint32_u *)local_208 = v52->f0x90_32;
            *(uint32_u *)&local_208[4] = v52->f0x94_32;
            *(uint32_u *)&local_208[8] = v52->f0x98_32;
            *(uint32_u *)&local_208[12] = 0x3f800000;
            v53 = (struct s_1408b4d60_35 *)sub_14036c500(&local_148, (void *)v52 + 156);
            v54 = v53->f0x8_f32;
            v55 = v53->f0x4_f32;
            v56 = v53->f0x0_f32;
            if (0.0001f > as_f32(as_u32(v56) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v55) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v54) & 0x7fffffff)) {
                v57 = v53->f0x18_32;
                v58 = v53->f0x14_32;
                if (0.0001f > as_f32(v53->f0x10_32 & 0x7fffffff) && 0.0001f > as_f32(v58 & 0x7fffffff) && 0.0001f > as_f32(v57 & 0x7fffffff)) {
                    v59 = v53->f0x28_32;
                    v60 = v53->f0x24_32;
                    if (0.0001f > as_f32(v53->f0x20_32 & 0x7fffffff) && 0.0001f > as_f32(v60 & 0x7fffffff) && 0.0001f > as_f32(v59 & 0x7fffffff)) {
                        v61 = *(uint32_u *)&g_1422b4be0;
                        v62 = *(float_u *)&g_1422b4be4;
                        v63 = *(float_u *)&g_1422b4be8;
                        v64 = *(float_u *)&g_1422b4bec;
                        goto L_b41;
                    }
                }
            }
            v65 = v53->f0x14_f32;
            v66 = v53->f0x28_f32;
            v67 = v65 + v56 + v66;
            if (!(v67 > 0.0f)) {
                v68 = v65 > v56;
                v69 = v66 > *(float_u *)((void *)v53 + (uint64_t)v68 * 20) ? 2 : (uint32_t)v68;
                v70 = v69 << 2;
                v71 = *(int32_u *)(g_141b62688 + v70);
                v72 = v71 << 2;
                v73 = *(int32_u *)(g_141b62688 + v72);
                v74 = 1.0f / f32_sqrt(*(float_u *)((void *)v53 + v69 * 20) - *(float_u *)((void *)v53 + v71 * 20) - *(float_u *)((void *)v53 + v73 * 20) + 1.0f);
                *(float_u *)((void *)&local_148 + v70 + 80) = 0.5f / v74;
                v75 = v74 * 0.5f;
                v76 = v73 << 2;
                *(float_u *)&local_f8[12] = (*(float_u *)((void *)v53 + ((v73 + v72) << 2)) - *(float_u *)((void *)v53 + ((v71 + v76) << 2))) * v75;
                *(float_u *)((void *)&local_148 + v72 + 80) = (*(float_u *)((void *)v53 + ((v69 + v72) << 2)) + *(float_u *)((void *)v53 + ((v71 + v70) << 2))) * v75;
                *(float_u *)((void *)&local_148 + v76 + 80) = (*(float_u *)((void *)v53 + ((v69 + v76) << 2)) + *(float_u *)((void *)v53 + ((v73 + v70) << 2))) * v75;
                v61 = *(uint32_u *)local_f8;
                v62 = *(float_u *)&local_f8[4];
                v63 = *(float_u *)&local_f8[8];
                v64 = *(float_u *)&local_f8[12];
            } else {
                v77 = 1.0f / f32_sqrt(v67 + 1.0f);
                v78 = v77 * 0.5f;
                v61 = (uint128_t)as_u32((v53->f0x18_f32 - v53->f0x24_f32) * v78);
                v62 = (v53->f0x20_f32 - v54) * v78;
                v63 = (v55 - v53->f0x10_f32) * v78;
                v64 = 0.5f / v77;
            }
        L_b41:
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v79 = insert128(v_shuffle32x4(v61, v61, 1, 0, 6, 7), as_u32(v62), 0, 32);
            v80 = insert128(v_shuffle32x4(v79, v79, 2, 1, 4, 7), as_u32(v63), 0, 32);
            v81 = insert128(v_shuffle32x4(v80, v80, 3, 1, 6, 4), as_u32(v64), 0, 32);
            v82 = v_shuffle32x4(v81, v81, 1, 2, 7, 4);
            local_148 = v82;
            v83 = v_fmul32x4(v82, *(uint128_u *)&g_1424ff740);
            v84 = *(uint128_u *)local_208;
            v85 = insert128(*(uint128_u *)local_f8, as_u32(v48), 0, 32);
            v86 = insert128(v_shuffle32x4(v85, v85, 1, 0, 6, 7), as_u32(v50), 0, 32);
            v87 = insert128(v_shuffle32x4(v86, v86, 2, 1, 4, 7), as_u32(v51), 0, 32);
            v88 = v_fmul32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7) & *(uint128_u *)&g_1424ff6d0);
            v89 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v88, v_shuffle32x4(v82, v82, 3, 3, 7, 7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 3, 2, 5, 4), v_shuffle32x4(v82, v82, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 2, 3, 4, 5), v_shuffle32x4(v82, v82, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 1, 0, 7, 6), v_shuffle32x4(v82, v82, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
            v49 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 3, 3, 7, 7), v83), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 4, 4), v_shuffle32x4(v83, v83, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_shuffle32x4(v83, v83, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
            v50 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 5, 5));
            v51 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 2, 2, 6, 6));
        }
    }
    v90 = sub_140375a70(0, *(uint128_u *)v28, *(uint128_u *)v29, *(uint128_u *)v30);
    if ((int32_t)this->f0x130_32 < 2) {
        v42 = local_1e8;
    } else {
        v91 = 12;
        v92 = 1;
        do {
            v93 = v91 + this->f0x128_64;
            *(float_u *)v93 = v50 * as_f32((uint32_t)__clobbered_xmm1) + as_f32((uint32_t)v49) * as_f32((uint32_t)v90) + v51 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f + *(float_u *)v93;
            v94 = (void *)(v93 + 4);
            *(float_u *)v94 = v50 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + as_f32((uint32_t)v49) * as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 5, 5)) + v51 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f + *(float_u *)v94;
            v95 = (void *)(v93 + 8);
            *(float_u *)v95 = v50 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + as_f32((uint32_t)v49) * as_f32((uint32_t)v_shuffle32x4(v90, v90, 2, 2, 6, 6)) + v51 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f + *(float_u *)v95;
            v96 = v92 + 1;
            v91 = v91 + 12;
            v92 = v96;
        } while (v92 < (int32_t)this->f0x130_32);
        v42 = local_1e8;
    }
L_b46:
    v97 = (void *)a4->f0x0_64;
    v98 = ((int64_t)*(int32_u *)v4 << 5) + a3->f0x328_64;
    *(uint128_u *)v97 = *(uint128_u *)v98;
    *(uint128_u *)(v97 + 16) = *(uint128_u *)(v98 + 16);
    v99 = *(uint128_u *)(a4->f0x0_64 + 16);
    v100 = (struct s_1408b4d60_33 *)this->f0x128_64;
    v100->f0x0_32 = v99;
    v100->f0x4_32 = v_shuffle32x4(v99, v99, 1, 1, 5, 5);
    v100->f0x8_32 = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
    if (v2 >= 2) {
        v101 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
        local_198 = v101;
        v102 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
        local_148 = v102;
        *(uint32_u *)&local_208[12] = 0x3f800000;
        *(uint32_u *)&local_1b8[12] = 0x3f800000;
        v103 = 12;
        v104 = 4;
        v105 = as_f32((uint32_t)v42);
        v106 = as_f32((uint32_t)v101);
        v107 = as_f32((uint32_t)v102);
        v108 = 32;
        do {
            v109 = (struct s_1408b4d60_33 *)this->f0x128_64;
            v110 = v103 + (uint64_t)v109;
            v111 = *(uint64_u *)(v110 - 12);
            v112 = (void *)a3->f0x328_64;
            v113 = v104 + (uint64_t)v4;
            v114 = *(uint128_u *)(v112 + ((int64_t)*(int32_u *)(v113 - 4) << 5) + 16);
            v115 = (void *)(v110 + 8);
            v116 = *(float_u *)v115;
            v117 = (void *)(v110 + 4);
            v118 = *(float_u *)v117;
            v119 = *(float_u *)v110;
            v120 = v119 * *(float_u *)local_188 + v118 * *(float_u *)local_178 + v116 * *(float_u *)local_168 + v105;
            v121 = v119 * *(float_u *)&local_188[4] + v118 * *(float_u *)&local_178[4] + v116 * *(float_u *)&local_168[4] + v106;
            v122 = v119 * *(float_u *)&local_188[8] + v118 * *(float_u *)&local_178[8] + v116 * *(float_u *)&local_168[8] + v107;
            v123 = (int64_t)*(int32_u *)v113 << 5;
            v124 = *(uint128_u *)(v112 + v123 + 16);
            v125 = as_f32((uint32_t)v_shuffle32x4(v124, v124, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v114, v114, 2, 2, 6, 6));
            v126 = as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v114, v114, 1, 1, 5, 5));
            v127 = as_f32((uint32_t)v124) - as_f32((uint32_t)v114);
            v128 = *(float_u *)(v110 - 4) + v125;
            v129 = this->f0x120_f32 * this->f0x10c_f32;
            if (!(0.0f > v129)) {
                v130 = f32_min_x86(v129, 1.0f);
            } else {
                v130 = 0.0f;
            }
            *(float_u *)v110 = (as_f32((uint32_t)v111) + v127 - v120) * v130 + v120;
            *(float_u *)v117 = (as_f32((uint32_t)(v111 >> 32)) + v126 - v121) * v130 + v121;
            *(float_u *)v115 = (v128 - v122) * v130 + v122;
            if ((this->f0x108_8 & 2) != 0) {
                v131 = v127 * v127;
                v132 = (double)(v126 * v126 + v131 + v125 * v125);
                if (0.0 > v132) {
                    v133 = as_f64((uint64_t)sqrt(v112, v109, v132, insert128(v124, as_u32(v131), 0, 32)) /* likely */);
                } else {
                    v133 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v132)));
                }
                v134 = (float)v133;
                v135 = v103 + this->f0x128_64;
                v136 = *(float_u *)(v135 - 4);
                v137 = (void *)(v135 + 8);
                v138 = *(float_u *)v137 - v136;
                v139 = *(float_u *)(v135 - 8);
                v140 = (void *)(v135 + 4);
                v141 = *(float_u *)v140 - v139;
                v142 = *(float_u *)(v135 - 12);
                v143 = *(float_u *)v135 - v142;
                v144 = v138 * v138;
                v145 = v143 * v143 + v141 * v141 + v144;
                v146 = v_fconvert32to64x2((uint64_t)as_u32(v145));
                if (0.0 > as_f64((uint64_t)v146)) {
                    v147 = as_f64((uint64_t)sqrt(v146, v144, v145) /* likely */);
                } else {
                    v147 = as_f64((uint64_t)v_fsqrt64x2(v146));
                }
                v148 = (float)v147;
                v149 = this->f0x110_f32;
                if (v148 - v134 > v149 && v148 > 1e-8f) {
                    v150 = 1.0f / v148;
                    v151 = v134 + v149;
                    *(float_u *)v135 = v143 * v150 * v151 + v142;
                    *(float_u *)v140 = v141 * v150 * v151 + v139;
                    *(float_u *)v137 = v138 * v150 * v151 + v136;
                }
                v104 = local_210;
                v106 = as_f32((uint32_t)local_198);
                v107 = as_f32((uint32_t)local_148);
            }
            v152 = a3->f0x328_64 + v123;
            v153 = v108 + *(uint64_u *)local_1d8;
            *(uint128_u *)v153 = *(uint128_u *)v152;
            *(uint128_u *)(v153 + 16) = *(uint128_u *)(v152 + 16);
            v154 = v103 + this->f0x128_64;
            a4 = (struct s_1408b4d60_3 *)local_1d8;
            v155 = (void *)a4->f0x0_64;
            v156 = insert128(*(uint128_u *)local_208, *(uint32_u *)v154, 0, 32);
            v157 = insert128(v_shuffle32x4(v156, v156, 1, 0, 6, 7), *(uint32_u *)(v154 + 4), 0, 32);
            v158 = insert128(v_shuffle32x4(v157, v157, 2, 1, 4, 7), *(uint32_u *)(v154 + 8), 0, 32);
            v159 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
            *(uint128_u *)local_208 = v159;
            v160 = v108 + (uint64_t)v155 + 16;
            *(uint128_u *)v160 = ((v159 ^ *(uint128_u *)v160) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v160;
            v161 = (void *)a4->f0x0_64;
            v162 = this->f0x108_32 & 1;
            v163 = this->f0x104_8;
            if (v163 != 1) {
                if (v163 != 2) {
                    v164 = 0.0f;
                    v165 = 1.0f;
                    v166 = 0.0f;
                } else {
                    v164 = 0.0f;
                    v166 = 1.0f;
                    v165 = 0.0f;
                }
            } else {
                v164 = 1.0f;
                v165 = 0.0f;
                v166 = 0.0f;
            }
            if (v162 != 0) {
                v164 = v164 * -1.0f;
                v166 = v166 * -1.0f;
                v165 = v165 * -1.0f;
            }
            v167 = v161 + v108;
            v168 = v167 - 16;
            v169 = *(uint128_u *)v168;
            v170 = *(uint128_u *)(v167 - 32);
            v171 = v_fmul32x4(v170, *(uint128_u *)&g_1424ff740);
            v172 = insert128(*(uint128_u *)local_1b8, as_u32(v164), 0, 32);
            v173 = insert128(v_shuffle32x4(v172, v172, 1, 0, 6, 7), as_u32(v166), 0, 32);
            v174 = insert128(v_shuffle32x4(v173, v173, 2, 1, 4, 7), as_u32(v165), 0, 32);
            v175 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
            *(uint128_u *)local_1b8 = v175;
            v176 = v_fmul32x4(v_shuffle32x4(v169, v169, 3, 3, 7, 7), v175 & *(uint128_u *)&g_1424ff6d0);
            v177 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 3, 3, 7, 7), v176), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 4, 4), v_shuffle32x4(v176, v176, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_shuffle32x4(v176, v176, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_shuffle32x4(v176, v176, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
            v178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 4, 4), v_shuffle32x4(v171, v171, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v171, v_shuffle32x4(v177, v177, 3, 3, 7, 7))), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_shuffle32x4(v171, v171, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_shuffle32x4(v171, v171, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
            v179 = v_shuffle32x4(v178, v178, 1, 1, 5, 5);
            v180 = as_f32((uint32_t)v_shuffle32x4(v178, v178, 2, 2, 6, 6));
            v181 = as_f32((uint32_t)v179) * as_f32((uint32_t)v179) + as_f32((uint32_t)v178) * as_f32((uint32_t)v178) + v180 * v180;
            if (f32_unordered(v181, 1.0f) || f32_lessgreater(v181, 1.0f)) {
                if (!(1e-8f > v181)) {
                    v182 = 1.0f / f32_sqrt(v181);
                    v178 = insert128(0x3f800000, as_u32(v182 * as_f32((uint32_t)v178)), 0, 32);
                    v179 = insert128(0x3f800000, as_u32(v182 * as_f32((uint32_t)v179)), 0, 32);
                    v180 = v182 * v180;
                } else {
                    v178 = 0;
                    v179 = 0;
                    v180 = 0.0f;
                }
            }
            local_1a8 = v_shuffle32x4(v178, v179, 0, 4, 1, 5);
            local_1a0 = as_u32(v180);
            v183 = *(uint128_u *)(v167 + 16);
            v184 = *(uint128_u *)v168;
            v185 = as_f32((uint32_t)v183) - as_f32((uint32_t)v184);
            v186 = v_shuffle32x4(v183, v183, 1, 1, 5, 5);
            v187 = as_f32((uint32_t)v186) - as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 5, 5));
            v188 = as_f32((uint32_t)v_shuffle32x4(v183, v183, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v184, v184, 2, 2, 6, 6));
            v189 = v187 * v187 + v185 * v185 + v188 * v188;
            if (f32_unordered(v189, 1.0f) || f32_lessgreater(v189, 1.0f)) {
                if (1e-8f > v189) {
                    *(uint64_u *)local_220 = 0;
                    local_218 = 0;
                    goto continue_1408b5d23;
                }
                v190 = 1.0f / f32_sqrt(v189);
                *(float_u *)local_220 = v185 * v190;
                *(float_u *)&local_220[4] = v187 * v190;
                v188 = v188 * v190;
            } else {
                *(uint64_u *)local_220 = v_shuffle32x4(insert128(v183, as_u32(v185), 0, 32), insert128(v186, as_u32(v187), 0, 32), 0, 4, 1, 5);
            }
            local_218 = as_u32(v188);
        continue_1408b5d23:
            sub_140382150(&local_108, &local_1a8, local_220);
            v191 = v108 + a4->f0x0_64 - 32;
            v192 = *(uint128_u *)v191;
            v193 = local_108;
            *(uint128_u *)v191 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 3, 3, 7, 7), v192), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 4, 4), v_shuffle32x4(v192, v192, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_shuffle32x4(v192, v192, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_shuffle32x4(v192, v192, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
            v194 = local_228 + 1;
            local_228 = v194;
            v104 = v104 + 4;
            local_210 = v104;
            v103 = v103 + 12;
            v105 = as_f32((uint32_t)local_1e8);
            v108 = v108 + 32;
        } while (v194 < (int32_t)local_1f4);
    }
    v195 = (void *)a4->f0x0_64;
    v196 = (int32_t)this->f0x100_32;
    *(uint128_u *)(v195 + (v196 << 5) - 32) = *(uint128_u *)(v195 + ((v196 - 2) << 5));
    *(uint128_u *)v31 = *(uint128_u *)((void *)a3 + 208);
    *(uint128_u *)v33 = *(uint128_u *)v28;
    *(uint128_u *)v35 = *(uint128_u *)v29;
    *(uint128_u *)v37 = *(uint128_u *)v30;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
