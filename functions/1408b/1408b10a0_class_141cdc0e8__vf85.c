/* class_141cdc0e8::vf85 @ 0x1408b10a0
 * name: class_141cdc0e8::vf85 (vtable); C name class_141cdc0e8__vf85
 * 5035 bytes, 89 blocks, 1182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b136e sub_14094d1d0
 *   0x1408b139d sub_1408d6e20
 *   0x1408b16b6 (indirect)
 *   0x1408b16c2 (indirect)
 *   0x1408b16fa sub_140382150
 *   0x1408b18d4 sub_1403c4d50
 *   0x1408b18fa sub_1403963c0
 *   0x1408b190f sub_140324820
 *   0x1408b196f sub_140375a70
 *   0x1408b1aa3 sub_140372d00
 *   0x1408b1b85 sub_1408ad010
 *   0x1408b1e2d sub_1408d6e20
 *   0x1408b209e sub_14036c3a0
 *   0x1408b20aa sub_1403886e0
 *   0x1408b21b3 sub_140386ae0
 *   0x1408b23b0 sub_1402d7bd0
 *   0x1408b23cf sub_140324c10
 *   0x1408b23f3 __security_check_cookie
 * structure: 32 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 17 loads from read-only memory folded
 * strings:
 *   0x141cd5c50 u"USkelControlLookAt (%s): UpAxis and LookAtAxis cannot be the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 *   (1 more)
 * class: class_141cdc0e8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: void class_141cdc0e8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b10a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b10a0_3) == 16, "");

struct s_1408b10a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b10a0_2) == 816, "");

struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x10d_8, f0x10e_8, f0x10f_8, f0x110_64, f0x118_8, f0x118_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, … (23 in all) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408b10a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b10a0_32) == 1364, "");

struct s_1408b10a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b10a0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408b10a0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408b10a0_34) == 44, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408b10a0 class_141cdc0e8__vf85 (5035 bytes)
// likely: that there is no result (heuristic)
void class_141cdc0e8__vf85(struct class_141cdc0e8 *this, int32_t a2, struct s_1408b10a0_2 *a3, struct s_1408b10a0_3 *a4)
{
    uint64_t v1, v2, v57, v58, v89, v90, v91, v92, v93, v96, v199, v200;
    uint128_t v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v59, v97, v100,
        v101, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v176, v177, v178, v179, v180, v181, v182, v183,
        v192, v193, v194;
    uint32_t v5, v36, v37, v38, v55, v102, v103, v104, v124, v125, v126, v167, v171, v175, v189, v190,
        v191;
    uint8_t v6;
    float v7, v8, v9, v19, v20, v21, v48, v50, v51, v52, v53, v54, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v94, v95, v98, v99, v184, v185, v186, v187, v188;
    int64_t v23;
    struct s_1408b10a0_33 *v56;
    struct s_1408b10a0_34 *v81;
    bool v88;
    uint16_t v163;
    int32_t v164, v165, v166, v168, v169, v170, v172, v173, v174, v195, v196, v197, v198;
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = (int64_t)a2 << 5;
    v2 = a3->f0x328_64 + v1;
    v3 = *(uint128_u *)v2;
    local_1b8 = v3;
    v4 = *(uint128_u *)(v2 + 16);
    *(uint128_u *)local_108 = v4;
    v5 = this->f0x118_32 & 1;
    v6 = this->f0x10d_8;
    if (v6 != 1) {
        if (v6 != 2) {
            v7 = 0.0f;
            v8 = 1.0f;
            v9 = 0.0f;
        } else {
            v7 = 0.0f;
            v9 = 1.0f;
            v8 = 0.0f;
        }
    } else {
        v7 = 1.0f;
        v8 = 0.0f;
        v9 = 0.0f;
    }
    if (v5 != 0) {
        v7 = v7 * -1.0f;
        v9 = v9 * -1.0f;
        v8 = v8 * -1.0f;
    }
    *(uint32_u *)&local_1d8[12] = 0x3f800000;
    v10 = v_fmul32x4(v3, *(uint128_u *)&g_1424ff740);
    v11 = insert128(*(uint128_u *)local_1d8, as_u32(v7), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v9), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v8), 0, 32);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    *(uint128_u *)local_1d8 = v14;
    v15 = v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v14 & *(uint128_u *)&g_1424ff6d0);
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v15), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v_shuffle32x4(v15, v15, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_shuffle32x4(v15, v15, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v10), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v_shuffle32x4(v10, v10, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v10, v10, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v10, v10, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v18 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v19 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
    v20 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18) + as_f32((uint32_t)v17) * as_f32((uint32_t)v17) + v19 * v19;
    if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
        if (!(1e-8f > v20)) {
            v21 = 1.0f / f32_sqrt(v20);
            v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) * v21), 0, 32);
            v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v21), 0, 32);
            v19 = v19 * v21;
        } else {
            v17 = 0;
            v18 = 0;
            v19 = 0.0f;
        }
    }
    this->f0x17c_64 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    this->f0x184_f32 = v19;
    v22 = *(uint128_u *)(a3->f0x328_64 + v1 + 16);
    this->f0x188_32 = v22;
    this->f0x18c_32 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
    this->f0x190_32 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    this->f0x194_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
    v23 = (uint32_t)a2;
    sub_1408d6e20(a3, &local_128, v23, this->f0x10c_8, this->f0x110_64);
    v24 = local_118;
    v25 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
    v26 = v_fcmp_olt32x4(0, v25 & *(uint128_u *)&g_1424ff750);
    v27 = *(uint128_u *)&g_1424ff730;
    v28 = *(uint128_u *)&g_1424ff720;
    if ((((uint8_t)((int128_t)v26 < 0) << 3) | (((uint8_t)((v26 >> 95) & 1) << 2) | (((uint8_t)((v26 >> 63) & 1) << 1) | ((v26 >> 31) & 1)))) == 0) {
        v29 = *(uint128_u *)&g_1424fa1f0;
        v30 = *(uint128_u *)&g_1424fa200;
        v31 = *(uint128_u *)&g_1424ff710;
    } else {
        v32 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v25);
        v33 = local_128;
        v29 = v_fmul32x4(v33, *(uint128_u *)&g_1424ff740);
        v34 = v_fmul32x4(v24 & *(uint128_u *)&g_1424ff6d0, v32);
        v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v34), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v_shuffle32x4(v34, v34, 3, 2, 5, 4)), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
        v31 = *(uint128_u *)&g_1424ff710;
        v30 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_shuffle32x4(v35, v35, 0, 0, 4, 4)), v27), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 3, 3, 7, 7))), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_shuffle32x4(v35, v35, 2, 2, 6, 6)), v31))) ^ v32) & *(uint128_u *)&g_1424ff6d0) ^ v32;
        v28 = *(uint128_u *)&g_1424ff720;
    }
    v36 = this->f0x100_32;
    v37 = this->f0x104_32;
    v38 = this->f0x108_32;
    *(uint32_u *)&local_1d8[12] = 0x3f800000;
    v39 = v_fmul32x4(v29, *(uint128_u *)&g_1424ff740);
    v40 = insert128(*(uint128_u *)local_1d8, v36, 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), v37, 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), v38, 0, 32);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_u *)local_1d8 = v43;
    v44 = v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v43 & *(uint128_u *)&g_1424ff6d0);
    v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v44), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v_shuffle32x4(v44, v44, 3, 2, 5, 4)), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 2, 3, 4, 5)), v28)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6)), v31));
    v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v39), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), v_shuffle32x4(v39, v39, 3, 2, 5, 4)), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v39, v39, 2, 3, 4, 5)), v28)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6)), v31)), v30);
    v47 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
    v48 = as_f32((uint32_t)v47) - this->f0x190_f32;
    v49 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
    v50 = as_f32((uint32_t)v49) - this->f0x18c_f32;
    v51 = as_f32((uint32_t)v46) - this->f0x188_f32;
    v52 = v51 * v51 + v50 * v50 + v48 * v48;
    if (f32_unordered(v52, 1.0f) || f32_lessgreater(v52, 1.0f)) {
        if (!(1e-8f > v52)) {
            v53 = 1.0f / f32_sqrt(v52);
            *(float_u *)local_1c8 = v51 * v53;
            *(float_u *)&local_1c8[4] = v50 * v53;
            v54 = v48 * v53;
            local_1c0 = as_u32(v54);
        } else {
            *(uint64_u *)local_1c8 = 0;
            local_1c0 = 0;
        }
    } else {
        *(uint64_u *)local_1c8 = v_shuffle32x4(insert128(v46, as_u32(v51), 0, 32), insert128(v49, as_u32(v50), 0, 32), 0, 4, 1, 5);
        v55 = as_u32(v48);
        local_1c0 = v55;
    }
    this->vt->vf96(this, local_1c8, (void *)this + 380, v23, a3) /* likely */;
    if (1e-5f > as_f32((uint32_t)this->vt->vf93(this) /* likely */)) {
        return;
    }
    if ((this->f0x118_8 & 2) != 0) {
        if (this->f0x10e_8 == this->f0x10d_8) {
            v56 = (struct s_1408b10a0_33 *)sub_1403c4d50((void *)this + 144, local_1d8);
            if (v56->f0x8_32 == 0) {
                v57 = (uint64_t)&g_141a682c0;
            } else {
                v57 = v56->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt (%s): UpAxis and LookAtAxis cannot be the same.", v57) /* likely */;
            *(uint64_u *)&local_1d8[8] = 0;
            v58 = *(uint64_u *)local_1d8;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
            }
        }
        if ((this->f0x118_8 & 1) != 0) {
            *(float_u *)local_1c8 = *(float_u *)local_1c8 * -1.0f;
            *(float_u *)&local_1c8[4] = *(float_u *)&local_1c8[4] * -1.0f;
            local_1c0 = as_u32(as_f32(local_1c0) * -1.0f);
        }
        v59 = sub_140375a70(0, *(uint128_u *)((void *)a3 + 224), *(uint128_u *)((void *)a3 + 240), *(uint128_u *)((void *)a3 + 256));
        v60 = as_f32((uint32_t)v59) * 0.0f + as_f32((uint32_t)__clobbered_xmm1) * 0.0f + as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
        v61 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
        v62 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
        v63 = *(float_u *)&local_1c8[4];
        v64 = as_f32(local_1c0);
        v65 = v63 * v62 - v64 * v61;
        *(float_u *)local_108 = v65;
        v66 = *(float_u *)local_1c8;
        v67 = v64 * v60 - v66 * v62;
        *(float_u *)&local_108[4] = v67;
        v68 = v66 * v61 - v63 * v60;
        *(float_u *)&local_108[8] = v68;
        if (!(0.0001f > as_f32(as_u32(v65) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v67) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v68) & 0x7fffffff))) {
            sub_140372d00(local_108, 1e-8f);
            v69 = *(float_u *)&local_108[4];
            v70 = *(float_u *)&local_108[8];
            v71 = *(float_u *)local_108;
        } else {
            v69 = 1.0f;
            v70 = 0.0f;
            v71 = 0.0f;
        }
        v72 = v69 * v64 - v70 * v63;
        *(float_u *)local_108 = v72;
        v73 = v70 * v66 - v71 * v64;
        *(float_u *)&local_108[4] = v73;
        v74 = v71 * v63 - v69 * v66;
        *(float_u *)&local_108[8] = v74;
        if ((this->f0x118_8 & 4) == 0) {
            v75 = v72;
            v76 = v73;
            v77 = v74;
        } else {
            v78 = v72 * -1.0f;
            *(float_u *)local_108 = v78;
            v79 = v73 * -1.0f;
            *(float_u *)&local_108[4] = v79;
            v80 = v74 * -1.0f;
            *(float_u *)&local_108[8] = v80;
            v75 = v78;
            v76 = v79;
            v77 = v80;
        }
        if (!f32_unordered(v66, v75) && !f32_lessgreater(v66, v75)) {
            if (!f32_unordered(v63, v76) && !f32_lessgreater(v63, v76)) {
                if (!f32_unordered(v64, v77) && !f32_lessgreater(v64, v77)) goto L_b63;
            }
        }
        if (0.1f > v76 * v63 + v75 * v66 + v77 * v64) {
            v81 = (struct s_1408b10a0_34 *)sub_1408ad010(&local_168, this->f0x10d_8, local_1c8, this->f0x10e_8, local_108);
            v82 = v81->f0x0_f32;
            v83 = v81->f0x4_f32;
            v84 = v81->f0x8_f32;
            if (!(0.0001f > as_f32(as_u32(v82) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v83) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v84) & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x10_32 & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x14_32 & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x18_32 & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x20_32 & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x24_32 & 0x7fffffff)) || !(0.0001f > as_f32(v81->f0x28_32 & 0x7fffffff))) {
                v85 = v81->f0x14_f32;
                v86 = v81->f0x28_f32;
                v87 = v85 + v82 + v86;
                if (!(v87 > 0.0f)) {
                    v88 = v85 > v82;
                    v89 = v86 > *(float_u *)((void *)v81 + (uint64_t)v88 * 20) ? 2 : (uint32_t)v88;
                    v90 = v89 << 2;
                    v91 = *(int32_u *)(g_141b62688 + v90);
                    v92 = v91 << 2;
                    v93 = *(int32_u *)(g_141b62688 + v92);
                    v94 = 1.0f / f32_sqrt(*(float_u *)((void *)v81 + v89 * 20) - *(float_u *)((void *)v81 + v91 * 20) - *(float_u *)((void *)v81 + v93 * 20) + 1.0f);
                    *(float_u *)(local_108 + v90) = 0.5f / v94;
                    v95 = v94 * 0.5f;
                    v96 = v93 << 2;
                    *(float_u *)&local_108[12] = (*(float_u *)((void *)v81 + ((v93 + v92) << 2)) - *(float_u *)((void *)v81 + ((v91 + v96) << 2))) * v95;
                    *(float_u *)(local_108 + v92) = (*(float_u *)((void *)v81 + ((v89 + v92) << 2)) + *(float_u *)((void *)v81 + ((v91 + v90) << 2))) * v95;
                    *(float_u *)(local_108 + v96) = (*(float_u *)((void *)v81 + ((v89 + v96) << 2)) + *(float_u *)((void *)v81 + ((v93 + v90) << 2))) * v95;
                    v97 = *(uint128_u *)local_108;
                    *(uint128_u *)local_1d8 = v97;
                } else {
                    v98 = 1.0f / f32_sqrt(v87 + 1.0f);
                    *(float_u *)&local_1d8[12] = 0.5f / v98;
                    v99 = v98 * 0.5f;
                    *(float_u *)local_1d8 = (v81->f0x18_f32 - v81->f0x24_f32) * v99;
                    *(float_u *)&local_1d8[4] = (v81->f0x20_f32 - v84) * v99;
                    *(float_u *)&local_1d8[8] = (v83 - v81->f0x10_f32) * v99;
                }
            } else {
                v100 = *(uint128_u *)&g_1422b4be0;
                *(uint128_u *)local_1d8 = v100;
            }
            v101 = ((*(uint128_u *)((void *)v81 + 48) ^ *(uint128_u *)&g_1424ff6c0) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)&g_1424ff6c0;
            v102 = this->f0x188_32;
            v103 = this->f0x18c_32;
            v104 = this->f0x190_32;
            *(uint32_u *)&local_108[12] = 0x3f800000;
            v105 = insert128(*(uint128_u *)local_108, v102, 0, 32);
            v106 = insert128(v_shuffle32x4(v105, v105, 1, 0, 6, 7), v103, 0, 32);
            v107 = insert128(v_shuffle32x4(v106, v106, 2, 1, 4, 7), v104, 0, 32);
            v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
            *(uint128_u *)local_108 = v108;
            v3 = *(uint128_u *)local_1d8;
            v4 = ((v101 ^ v108) & *(uint128_u *)&g_1424ff6d0) ^ v101;
        }
    } else {
        sub_140382150(local_1d8, (void *)this + 380, local_1c8);
        v109 = *(uint128_u *)&g_1424ff6d0;
        v110 = ((v4 ^ u128(0x3f80000000000000, 0x0)) & v109) ^ *(uint128_u *)local_108;
        v111 = *(uint128_u *)local_1d8;
        v112 = v_fmul32x4(v111, *(uint128_u *)&g_1424ff740);
        v113 = v_fmul32x4(v109 & u128(0x3f8000003f800000, 0x3f8000003f800000), v110);
        v114 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
        v115 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
        v116 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
        v117 = v_shuffle32x4(v111, v111, 0, 0, 4, 4);
        v118 = *(uint128_u *)&g_1424ff730;
        v119 = *(uint128_u *)&g_1424ff720;
        v120 = *(uint128_u *)&g_1424ff710;
        v121 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 3, 2, 5, 4), v117), v118), v_fmul32x4(v116, v113)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 2, 3, 4, 5), v115), v119)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 1, 0, 7, 6), v114), v120));
        v122 = v_fmul32x4(v110, u128(0x3f80000000000000, 0x0));
        v123 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 4, 4), v_shuffle32x4(v112, v112, 3, 2, 5, 4)), v118), v_fmul32x4(v_shuffle32x4(v121, v121, 3, 3, 7, 7), v112)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 2, 3, 4, 5)), v119)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v112, v112, 1, 0, 7, 6)), v120)), u128(0x3f80000000000000, 0x0)) ^ v122) & v109) ^ v122;
        v124 = this->f0x188_32;
        v125 = this->f0x18c_32;
        v126 = this->f0x190_32;
        *(uint32_u *)&local_1d8[12] = 0x3f800000;
        v127 = insert128(*(uint128_u *)local_1d8, v124, 0, 32);
        v128 = insert128(v_shuffle32x4(v127, v127, 1, 0, 6, 7), v125, 0, 32);
        v129 = insert128(v_shuffle32x4(v128, v128, 2, 1, 4, 7), v126, 0, 32);
        v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v130;
        v131 = local_1b8;
        v3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v131, v131, 3, 2, 5, 4), v117), v118), v_fmul32x4(v131, v116)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v131, v131, 2, 3, 4, 5), v115), v119)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v131, v131, 1, 0, 7, 6), v114), v120));
        v4 = ((v123 ^ v130) & v109) ^ v123;
    }
L_b63:
    if ((this->f0x118_32 & 0x708) != 1792) {
        sub_1408d6e20(a3, &local_168, v23, this->f0x10f_8, this->f0x15c_64);
        v132 = local_158;
        v133 = *(uint128_u *)&g_1424ff6c0;
        local_158 = v_shuffle32x4(v132, insert128(v133, (uint64_t)(v132 >> 64), 0, 64), 0, 1, 4, 7);
        v134 = local_168;
        v135 = v_fmul32x4(v134, v134);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 3, 4, 5), v135);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 1, 2, 7, 4), v136);
        v138 = v_fdiv32x4(v133, v_fsqrt32x4(v137));
        v139 = *(uint128_u *)&g_1424ff6f0;
        v140 = *(uint128_u *)&g_1424ff6e0;
        v141 = *(uint128_u *)&g_1424ff700;
        v142 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v139, v_fmul32x4(v_fmul32x4(v137, v139), v_fmul32x4(v138, v138))), v138), v138), v134) ^ v140) & v_fcmp_ole32x4(v141, v137)) ^ v140;
        local_168 = v142;
        v143 = *(uint128_u *)(v1 + a3->f0x328_64);
        v144 = v_fmul32x4(v143, v143);
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 2, 3, 4, 5), v144);
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 1, 2, 7, 4), v145);
        v147 = v_fdiv32x4(v133, v_fsqrt32x4(v146));
        v148 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v139, v_fmul32x4(v_fmul32x4(v146, v139), v_fmul32x4(v147, v147))), v147), v147), v143) ^ v140) & v_fcmp_ole32x4(v141, v146)) ^ v140;
        v149 = v_shuffle32x4(v142, v142, 2, 2, 6, 6);
        v150 = v_shuffle32x4(v142, v142, 1, 1, 5, 5);
        v151 = v_shuffle32x4(v142, v142, 3, 3, 7, 7);
        v152 = v_shuffle32x4(v142, v142, 0, 0, 4, 4);
        v153 = *(uint128_u *)&g_1424ff730;
        v154 = *(uint128_u *)&g_1424ff720;
        v155 = *(uint128_u *)&g_1424ff710;
        v156 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 3, 2, 5, 4), v152), v153), v_fmul32x4(v151, v148)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 2, 3, 4, 5), v150), v154)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 1, 0, 7, 6), v149), v155));
        v157 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 2, 5, 4), v152), v153), v_fmul32x4(v3, v151)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 3, 4, 5), v150), v154)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 7, 6), v149), v155));
        v158 = v156 ^ 0x80000000;
        v159 = insert128(v_shuffle32x4(v158, v158, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v156, v156, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
        v160 = insert128(v_shuffle32x4(v159, v159, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v156, v156, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
        v161 = insert128(v_shuffle32x4(v160, v160, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v156, v156, 3, 3, 7, 7), 0, 32);
        v162 = v_shuffle32x4(v161, v161, 1, 2, 7, 4);
        *(uint128_u *)local_1d8 = v162;
        local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 3, 2, 5, 4), v_shuffle32x4(v157, v157, 0, 0, 4, 4)), v153), v_fmul32x4(v_shuffle32x4(v157, v157, 3, 3, 7, 7), v162)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 2, 3, 4, 5), v_shuffle32x4(v157, v157, 1, 1, 5, 5)), v154)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 1, 0, 7, 6), v_shuffle32x4(v157, v157, 2, 2, 6, 6)), v155));
        *(uint64_u *)local_1d8 = 0;
        *(uint32_u *)&local_1d8[8] = 0;
        sub_1403886e0(sub_14036c3a0(local_1a8, &local_1b8, local_1d8), local_108);
        v163 = this->f0x118_32;
        if ((v163 >> 8) & 1) {
            v164 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x148_32)) / 360.0 * 65536.0);
            v165 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x144_32)) / 360.0 * 65536.0);
            v166 = *(uint32_u *)&local_108[8];
            if (v166 < v165) {
                v167 = v165;
            } else {
                v167 = v166 < v164 ? v166 : v164;
            }
            *(uint32_u *)&local_108[8] = v167;
        } else {
            *(uint32_u *)&local_108[8] = 0;
        }
        if ((v163 >> 9) & 1) {
            v168 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x150_32)) / 360.0 * 65536.0);
            v169 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x14c_32)) / 360.0 * 65536.0);
            v170 = *(uint32_u *)local_108;
            if (v170 < v169) {
                v171 = v169;
            } else {
                v171 = v170 < v168 ? v170 : v168;
            }
            *(uint32_u *)local_108 = v171;
        } else {
            *(uint32_u *)local_108 = 0;
        }
        if ((v163 >> 10) & 1) {
            v172 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x158_32)) / 360.0 * 65536.0);
            v173 = f64_to_i32_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x154_32)) / 360.0 * 65536.0);
            v174 = *(uint32_u *)&local_108[4];
            if (v174 < v173) {
                v175 = v173;
            } else {
                v175 = v174 < v172 ? v174 : v172;
            }
            *(uint32_u *)&local_108[4] = v175;
        } else {
            *(uint32_u *)&local_108[4] = 0;
        }
        v176 = *(uint128_u *)sub_140386ae0(local_108, &local_1b8);
        v177 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 3, 2, 5, 4), v_shuffle32x4(v176, v176, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), v156)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 2, 3, 4, 5), v_shuffle32x4(v176, v176, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 1, 0, 7, 6), v_shuffle32x4(v176, v176, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
        v178 = v142 ^ 0x80000000;
        v179 = insert128(v_shuffle32x4(v178, v178, 1, 0, 6, 7), (uint32_t)v150 ^ 0x80000000, 0, 32);
        v180 = insert128(v_shuffle32x4(v179, v179, 2, 1, 4, 7), (uint32_t)v149 ^ 0x80000000, 0, 32);
        v181 = insert128(v_shuffle32x4(v180, v180, 3, 1, 6, 4), (uint32_t)v151, 0, 32);
        v182 = v_shuffle32x4(v181, v181, 1, 2, 7, 4);
        *(uint128_u *)local_1d8 = v182;
        v183 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 4, 4), v_shuffle32x4(v177, v177, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v182, v182, 3, 3, 7, 7), v177)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle32x4(v177, v177, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_shuffle32x4(v177, v177, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
        *(uint128_u *)local_1d8 = v183;
        v184 = as_f32((uint32_t)v_shuffle32x4(v183, v183, 1, 1, 5, 5));
        v185 = as_f32((uint32_t)v_shuffle32x4(v183, v183, 2, 2, 6, 6));
        v186 = as_f32((uint32_t)v_shuffle32x4(v183, v183, 3, 3, 7, 7));
        v187 = v184 * v184 + as_f32((uint32_t)v183) * as_f32((uint32_t)v183) + v185 * v185 + v186 * v186;
        if (!(v187 > 1e-8f)) {
            *(uint128_u *)local_1d8 = *(uint128_u *)&g_1422b4be0;
        } else {
            v188 = 1.0f / f32_sqrt(v187);
            *(float_u *)local_1d8 = as_f32((uint32_t)v183) * v188;
            *(float_u *)&local_1d8[4] = v184 * v188;
            *(float_u *)&local_1d8[8] = v185 * v188;
            *(float_u *)&local_1d8[12] = v186 * v188;
        }
        v189 = this->f0x188_32;
        v190 = this->f0x18c_32;
        v191 = this->f0x190_32;
        *(uint32_u *)&local_108[12] = 0x3f800000;
        v192 = insert128(*(uint128_u *)local_108, v189, 0, 32);
        v193 = insert128(v_shuffle32x4(v192, v192, 1, 0, 6, 7), v190, 0, 32);
        v194 = insert128(v_shuffle32x4(v193, v193, 2, 1, 4, 7), v191, 0, 32);
        v3 = *(uint128_u *)local_1d8;
        v4 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
    }
    v195 = a4->f0x8_32;
    v196 = v195 + 1;
    a4->f0x8_32 = v196;
    v197 = a4->f0xc_32;
    if (v196 > v197) {
        v198 = (uint32_t)sub_1402d7bd0((uint32_t)v196, (uint32_t)v197, 32);
        a4->f0xc_32 = v198;
        v199 = a4->f0x0_64;
        if (v199 != 0 || v198 >= 1) {
            a4->f0x0_64 = sub_140324c10(v199, (uint32_t)(v198 << 5), 8) /* likely */;
        }
    }
    v200 = ((int64_t)v195 << 5) + a4->f0x0_64;
    *(uint128_u *)v200 = v3;
    *(uint128_u *)(v200 + 16) = v4;
    return;
}
